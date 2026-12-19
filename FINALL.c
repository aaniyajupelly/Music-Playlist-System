#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#define MAX 100
#define MAX_RESULTS 100

/* ==========================================
   MUSIC PLAYLIST MANAGEMENT SYSTEM
   Advanced Data Structures PBL - C
   ========================================== */

/* ---------- SONG STRUCTURE ---------- */

typedef struct
{
    int id;
    char name[MAX];
    char artist[MAX];
    char album[MAX];
    char genre[MAX];
    char language[MAX];
    int duration;
    int year;
} Song;


/* ---------- PREDEFINED SONG LIBRARY ---------- */

Song library[] =
{
    {101, "Naatu Naatu", "Rahul Sipligunj",
    "RRR", "Folk", "Telugu", 218, 2022},

    {102, "Samajavaragamana", "Sid Sriram",
    "Ala Vaikunthapurramuloo", "Melody",
    "Telugu", 215, 2020},

    {103, "Butta Bomma", "Armaan Malik",
    "Ala Vaikunthapurramuloo", "Pop",
    "Telugu", 204, 2020},

    {104, "Inkem Inkem Inkem Kaavaale", "Sid Sriram",
    "Geetha Govindam", "Melody",
    "Telugu", 268, 2018},

    {105, "Chuttamalle", "Shilpa Rao",
    "Devara", "Romantic", "Telugu", 213, 2024},

    {106, "Kesariya", "Arijit Singh",
    "Brahmastra", "Romantic", "Hindi", 268, 2022},

    {107, "Perfect", "Ed Sheeran",
    "Divide", "Pop", "English", 263, 2017},

    {108, "Shape of You", "Ed Sheeran",
    "Divide", "Pop", "English", 233, 2017},

    {109, "Tum Hi Ho", "Arijit Singh",
    "Aashiqui 2", "Romantic", "Hindi", 262, 2013},

    {110, "Heeriye", "Jasleen Royal",
    "Heeriye", "Pop", "Hindi", 194, 2023},

    {111, "Vachindamma", "Sid Sriram",
    "Geetha Govindam", "Melody",
    "Telugu", 265, 2018},

    {112, "Inthandham", "SPB Charan",
    "Sita Ramam", "Melody",
    "Telugu", 222, 2022},

    {113, "Arabic Kuthu", "Anirudh Ravichander",
    "Beast", "Dance", "Tamil", 270, 2022},

    {114, "Why This Kolaveri Di", "Dhanush",
    "3", "Pop", "Tamil", 248, 2011},

    {115, "Believer", "Imagine Dragons",
    "Evolve", "Rock", "English", 204, 2017},

    {116, "Ramuloo Ramulaa", "Anurag Kulkarni",
    "Ala Vaikunthapurramuloo", "Folk",
    "Telugu", 214, 2020},

    {117, "Saranga Dariya", "Mangli",
    "Love Story", "Folk", "Telugu", 238, 2021},

    {118, "Jinthaak", "Bheems Ceciroleo",
    "Dhamaka", "Folk", "Telugu", 226, 2022},

    {119, "Oo Antava", "Indravathi Chauhan",
    "Pushpa", "Dance", "Telugu", 207, 2021},

    {120, "Srivalli", "Sid Sriram",
    "Pushpa", "Melody", "Telugu", 224, 2021},

    {121, "Priyathama Priyathama", "Chinmayi",
    "Majili", "Melody", "Telugu", 251, 2019},

    {122, "Vellipomaakey", "Sid Sriram",
    "Saahasam Swaasaga Saagipo",
    "Melody", "Telugu", 234, 2016},

    {123, "Mounamelanoyi", "SP Balasubrahmanyam",
    "Sagara Sangamam", "Melody",
    "Telugu", 268, 1983},

    {124, "Jagada Jagada", "SP Balasubrahmanyam",
    "Geethanjali", "Melody",
    "Telugu", 246, 1989},

    {125, "Aaku Chaatu Pinde", "SP Balasubrahmanyam",
    "Vetagadu", "Old", "Telugu", 228, 1979},

    {126, "Nagu Momu", "SP Balasubrahmanyam",
    "Alludu Garu", "Melody",
    "Telugu", 242, 1990},

    {127, "Tujh Mein Rab Dikhta Hai", "Roop Kumar Rathod",
    "Rab Ne Bana Di Jodi", "Romantic",
    "Hindi", 278, 2008},

    {128, "Lag Ja Gale", "Lata Mangeshkar",
    "Woh Kaun Thi", "Old", "Hindi", 260, 1964},

    {129, "Mere Sapno Ki Rani", "Kishore Kumar",
    "Aradhana", "Old", "Hindi", 292, 1969},

    {130, "Pal Pal Dil Ke Paas", "Kishore Kumar",
    "Blackmail", "Romantic", "Hindi", 307, 1973},

    {131, "Chura Liya Hai Tumne", "Asha Bhosle",
    "Yaadon Ki Baaraat", "Old", "Hindi", 270, 1973},

    {132, "Yeh Dosti", "Kishore Kumar",
    "Sholay", "Old", "Hindi", 305, 1975},

    {133, "Raataan Lambiyan", "Jubin Nautiyal",
    "Shershaah", "Romantic", "Hindi", 230, 2021},

    {134, "Apna Bana Le", "Arijit Singh",
    "Bhediya", "Romantic", "Hindi", 261, 2022},

    {135, "Chaleya", "Arijit Singh",
    "Jawan", "Romantic", "Hindi", 200, 2023},

    {136, "Ghungroo", "Arijit Singh",
    "War", "Dance", "Hindi", 300, 2019},

    {137, "Badtameez Dil", "Benny Dayal",
    "Yeh Jawaani Hai Deewani", "Dance",
    "Hindi", 236, 2013},

    {138, "Agar Tum Saath Ho", "Arijit Singh",
    "Tamasha", "Melody", "Hindi", 341, 2015},

    {139, "Photograph", "Ed Sheeran",
    "Multiply", "Romantic", "English", 258, 2014},

    {140, "Love Story", "Taylor Swift",
    "Fearless", "Romantic", "English", 235, 2008},

    {141, "Someone Like You", "Adele",
    "21", "Melody", "English", 285, 2011},

    {142, "My Heart Will Go On", "Celine Dion",
    "Let's Talk About Love", "Romantic",
    "English", 280, 1997},

    {143, "Yesterday", "The Beatles",
    "Help!", "Old", "English", 125, 1965},

    {144, "Careless Whisper", "George Michael",
    "Make It Big", "Melody", "English", 300, 1984},

    {145, "Counting Stars", "OneRepublic",
    "Native", "Pop", "English", 257, 2013},

    {146, "Memories", "Maroon 5",
    "Jordi", "Melody", "English", 189, 2019},

    {147, "Faded", "Alan Walker",
    "Different World", "Electronic",
    "English", 212, 2015},

    {148, "Dholida", "Udit Narayan",
    "Loveyatri", "Folk", "Hindi", 190, 2018},

    {149, "Ghoomar", "Shreya Ghoshal",
    "Padmaavat", "Folk", "Hindi", 285, 2018},

    {150, "Navrai Majhi", "Sunidhi Chauhan",
    "English Vinglish", "Folk", "Hindi", 250, 2012},

    {151, "Zingaat", "Ajay Gogavale",
    "Dhadak", "Folk", "Hindi", 215, 2018},

    {152, "Mauja Hi Mauja", "Mika Singh",
    "Jab We Met", "Dance", "Hindi", 235, 2007},

    {153, "Hukum", "Anirudh Ravichander",
    "Jailer", "Dance", "Tamil", 190, 2023},

    {154, "Vaathi Coming", "Anirudh Ravichander",
    "Master", "Dance", "Tamil", 190, 2020}
};

int librarySize = sizeof(library) / sizeof(library[0]);


/* ---------- DOUBLY LINKED LIST ---------- */

typedef struct SongNode
{
    Song song;

    struct SongNode *prev;
    struct SongNode *next;

} SongNode;


/* ---------- PLAYLIST STRUCTURE ---------- */

typedef struct Playlist
{
    char title[MAX];

    SongNode *head;
    SongNode *tail;

    int count;

    struct Playlist *next;

} Playlist;


/* ---------- BINARY SEARCH TREE ---------- */

typedef struct BSTNode
{
    Song song;

    struct BSTNode *left;
    struct BSTNode *right;

} BSTNode;


/* ---------- STACK ---------- */

typedef struct StackNode
{
    Song song;

    struct StackNode *next;

} StackNode;


/* ---------- QUEUE ---------- */

typedef struct QueueNode
{
    Song song;

    struct QueueNode *next;

} QueueNode;


/* ---------- GLOBAL VARIABLES ---------- */

Playlist *playlistHead = NULL;
Playlist *activePlaylist = NULL;

BSTNode *root = NULL;

StackNode *stackTop = NULL;

QueueNode *front = NULL;
QueueNode *rear = NULL;

int currentSongID = -1;


/* ==========================================
   INPUT FUNCTIONS
   ========================================== */

int readInt(char message[])
{
    char input[100];

    printf("%s", message);

    if (fgets(input, sizeof(input), stdin) == NULL)
        return 0;

    return atoi(input);
}


void readString(char message[], char value[])
{
    printf("%s", message);

    if (fgets(value, MAX, stdin) != NULL)
    {
        value[strcspn(value, "\n")] = '\0';
    }
}


/* ==========================================
   STRING SEARCH FUNCTION
   Case-insensitive substring search
   ========================================== */

int containsIgnoreCase(char text[], char key[])
{
    int i, j;

    if (key[0] == '\0')
        return 1;

    for (i = 0; text[i] != '\0'; i++)
    {
        j = 0;

        while (text[i + j] != '\0' &&
               key[j] != '\0' &&
               tolower((unsigned char)text[i + j]) ==
               tolower((unsigned char)key[j]))
        {
            j++;
        }

        if (key[j] == '\0')
            return 1;
    }

    return 0;
}


/* ==========================================
   DISPLAY SONG DETAILS
   ========================================== */

void displaySong(Song s)
{
    printf("\nSong ID     : %d", s.id);
    printf("\nSong Name   : %s", s.name);
    printf("\nArtist      : %s", s.artist);
    printf("\nAlbum       : %s", s.album);
    printf("\nGenre       : %s", s.genre);
    printf("\nLanguage    : %s", s.language);

    printf("\nDuration    : %d min %d sec",
           s.duration / 60,
           s.duration % 60);

    printf("\nRelease Year: %d\n", s.year);
}


/* ==========================================
   BINARY SEARCH TREE FUNCTIONS
   ========================================== */

BSTNode *createBSTNode(Song s)
{
    BSTNode *newNode;

    newNode = (BSTNode *)malloc(sizeof(BSTNode));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->song = s;

    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}


/* Insert song into BST */

BSTNode *insertBST(BSTNode *node, Song s)
{
    if (node == NULL)
        return createBSTNode(s);

    if (s.id < node->song.id)
        node->left = insertBST(node->left, s);

    else if (s.id > node->song.id)
        node->right = insertBST(node->right, s);

    return node;
}


/* Search song by ID */

BSTNode *searchBST(BSTNode *node, int id)
{
    if (node == NULL || node->song.id == id)
        return node;

    if (id < node->song.id)
        return searchBST(node->left, id);

    return searchBST(node->right, id);
}


/* Inorder traversal */

void inorderBST(BSTNode *node)
{
    if (node != NULL)
    {
        inorderBST(node->left);

        printf("\n%d - %s - %s",
               node->song.id,
               node->song.name,
               node->song.artist);

        inorderBST(node->right);
    }
}


/* Free BST memory */

void freeBST(BSTNode *node)
{
    if (node != NULL)
    {
        freeBST(node->left);
        freeBST(node->right);

        free(node);
    }
}


/* ==========================================
   PLAYLIST FUNCTIONS
   ========================================== */

/* Create a playlist */

Playlist *createPlaylist(char title[])
{
    Playlist *p;

    p = (Playlist *)malloc(sizeof(Playlist));

    if (p == NULL)
    {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    strcpy(p->title, title);

    p->head = NULL;
    p->tail = NULL;

    p->count = 0;
    p->next = NULL;

    if (playlistHead == NULL)
    {
        playlistHead = p;
    }
    else
    {
        Playlist *temp = playlistHead;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = p;
    }

    printf("\nPlaylist '%s' created successfully!\n", title);

    return p;
}


/* Display all playlists */

void displayAllPlaylists()
{
    Playlist *temp = playlistHead;

    int number = 1;

    if (playlistHead == NULL)
    {
        printf("\nNo playlists created yet!\n");
        return;
    }

    printf("\n========== YOUR PLAYLISTS ==========\n");

    while (temp != NULL)
    {
        printf("%d. %s (%d songs)\n",
               number,
               temp->title,
               temp->count);

        temp = temp->next;

        number++;
    }
}


/* Select playlist */

Playlist *selectPlaylist()
{
    Playlist *temp = playlistHead;

    int choice;
    int number = 1;

    if (playlistHead == NULL)
    {
        printf("\nNo playlists available!\n");
        return NULL;
    }

    displayAllPlaylists();

    choice = readInt("\nSelect playlist number: ");

    while (temp != NULL)
    {
        if (number == choice)
            return temp;

        temp = temp->next;

        number++;
    }

    printf("\nInvalid playlist selection!\n");

    return NULL;
}


/* Find song in playlist */

SongNode *findSongInPlaylist(Playlist *p, int id)
{
    SongNode *temp;

    if (p == NULL)
        return NULL;

    temp = p->head;

    while (temp != NULL)
    {
        if (temp->song.id == id)
            return temp;

        temp = temp->next;
    }

    return NULL;
}


/* Add song to playlist */

void addSongToPlaylist(Playlist *p, Song s)
{
    SongNode *newNode;

    if (p == NULL)
        return;

    /* Avoid duplicate songs */

    if (findSongInPlaylist(p, s.id) != NULL)
    {
        printf("\nSong already exists in this playlist!\n");
        return;
    }

    newNode = (SongNode *)malloc(sizeof(SongNode));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->song = s;

    newNode->next = NULL;
    newNode->prev = p->tail;

    if (p->head == NULL)
    {
        p->head = p->tail = newNode;
    }
    else
    {
        p->tail->next = newNode;

        p->tail = newNode;
    }

    p->count++;

    printf("\n'%s' added to playlist '%s'!\n",
           s.name,
           p->title);
}


/* Remove song from playlist */

void removeSongFromPlaylist(Playlist *p, int id)
{
    SongNode *temp;

    if (p == NULL)
        return;

    temp = findSongInPlaylist(p, id);

    if (temp == NULL)
    {
        printf("\nSong not found in playlist!\n");
        return;
    }

    if (temp == p->head)
        p->head = temp->next;

    if (temp == p->tail)
        p->tail = temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    if (currentSongID == id)
        currentSongID = -1;

    free(temp);

    p->count--;

    printf("\nSong removed successfully!\n");
}


/* Display playlist songs */

void displayPlaylist(Playlist *p)
{
    SongNode *temp;

    if (p == NULL)
        return;

    printf("\n================================");
    printf("\nPLAYLIST: %s", p->title);
    printf("\nTotal Songs: %d", p->count);
    printf("\n================================\n");

    if (p->head == NULL)
    {
        printf("\nPlaylist is empty!\n");
        return;
    }

    temp = p->head;

    while (temp != NULL)
    {
        printf("\n%d. %s - %s",
               temp->song.id,
               temp->song.name,
               temp->song.artist);

        temp = temp->next;
    }

    printf("\n");
}


/* Free playlist songs */

void freePlaylistSongs(Playlist *p)
{
    SongNode *temp;

    while (p->head != NULL)
    {
        temp = p->head;

        p->head = p->head->next;

        free(temp);
    }

    p->tail = NULL;
    p->count = 0;
}


/* ==========================================
   DELETE PLAYLIST
   ========================================== */

void deletePlaylist()
{
    Playlist *temp = playlistHead;

    Playlist *previous = NULL;

    int choice;
    int number = 1;

    if (playlistHead == NULL)
    {
        printf("\nNo playlists available to delete!\n");
        return;
    }

    /* Display all playlists */

    displayAllPlaylists();

    choice = readInt(
        "\nSelect playlist number to delete (0 to cancel): ");

    if (choice == 0)
    {
        printf("\nPlaylist deletion cancelled!\n");
        return;
    }

    /* Find selected playlist */

    while (temp != NULL && number < choice)
    {
        previous = temp;

        temp = temp->next;

        number++;
    }

    /* Validate selection */

    if (temp == NULL)
    {
        printf("\nInvalid playlist selection!\n");
        return;
    }

    /* Reset current song if it belongs to this playlist */

    if (findSongInPlaylist(temp, currentSongID) != NULL)
    {
        currentSongID = -1;
    }

    /* Reset active playlist if it is being deleted */

    if (activePlaylist == temp)
    {
        activePlaylist = NULL;
    }

    /* Remove playlist from linked list */

    if (previous == NULL)
    {
        playlistHead = temp->next;
    }
    else
    {
        previous->next = temp->next;
    }

    /* Free all songs in the playlist */

    freePlaylistSongs(temp);

    /* Free playlist memory */

    free(temp);

    printf("\nPlaylist deleted successfully!\n");
}


/* ==========================================
   SEARCH SONGS IN LIBRARY
   ========================================== */

void searchSongs(Playlist *p)
{
    char key[MAX];

    int i;

    int results[MAX_RESULTS];

    int count = 0;

    int titleMatches = 0;

    int titleResult = -1;

    int choice;

    readString("\nSearch song name or artist: ", key);

    if (key[0] == '\0')
    {
        printf("\nPlease enter a song name or artist!\n");
        return;
    }

    printf("\n========== SEARCH RESULTS ==========\n");

    for (i = 0; i < librarySize && count < MAX_RESULTS; i++)
    {
        int nameMatch =
            containsIgnoreCase(library[i].name, key);

        int artistMatch =
            containsIgnoreCase(library[i].artist, key);

        if (nameMatch || artistMatch)
        {
            printf("\n%d. %s - %s",
                   count + 1,
                   library[i].name,
                   library[i].artist);

            results[count] = i;

            count++;
        }

        if (nameMatch)
        {
            titleMatches++;

            titleResult = i;
        }
    }

    if (count == 0)
    {
        printf("\nNo matching songs found!\n");
        return;
    }

    /* Exact single song title: add automatically */

    if (titleMatches == 1)
    {
        addSongToPlaylist(p, library[titleResult]);

        return;
    }

    /* Artist search: ask which song to add */

    choice = readInt(
        "\nEnter result number to add (0 to cancel): ");

    if (choice == 0)
        return;

    if (choice < 1 || choice > count)
    {
        printf("\nInvalid selection!\n");
        return;
    }

    addSongToPlaylist(
        p,
        library[results[choice - 1]]);
}


/* ==========================================
   STACK - RECENTLY PLAYED
   ========================================== */

void pushStack(Song s)
{
    StackNode *newNode;

    newNode = (StackNode *)malloc(sizeof(StackNode));

    if (newNode == NULL)
        return;

    newNode->song = s;

    newNode->next = stackTop;

    stackTop = newNode;
}


/* Display recently played songs */

void displayRecentlyPlayed()
{
    StackNode *temp = stackTop;

    if (stackTop == NULL)
    {
        printf("\nNo recently played songs!\n");
        return;
    }

    printf("\n====== RECENTLY PLAYED ======\n");

    while (temp != NULL)
    {
        printf("\n%s - %s",
               temp->song.name,
               temp->song.artist);

        temp = temp->next;
    }

    printf("\n");
}


/* Free stack */

void clearStack()
{
    StackNode *temp;

    while (stackTop != NULL)
    {
        temp = stackTop;

        stackTop = stackTop->next;

        free(temp);
    }
}


/* ==========================================
   QUEUE - UPCOMING SONGS
   ========================================== */

void enqueue(Song s)
{
    QueueNode *newNode;

    newNode = (QueueNode *)malloc(sizeof(QueueNode));

    if (newNode == NULL)
        return;

    newNode->song = s;

    newNode->next = NULL;

    if (front == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;

        rear = newNode;
    }

    printf("\nSong added to queue!\n");
}


/* Remove song from queue */

Song dequeue()
{
    Song s;

    QueueNode *temp;

    memset(&s, 0, sizeof(Song));

    if (front == NULL)
        return s;

    temp = front;

    s = temp->song;

    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);

    return s;
}


/* Display queue */

void displayQueue()
{
    QueueNode *temp = front;

    if (front == NULL)
    {
        printf("\nQueue is empty!\n");
        return;
    }

    printf("\n====== UPCOMING SONGS ======\n");

    while (temp != NULL)
    {
        printf("\n%s - %s",
               temp->song.name,
               temp->song.artist);

        temp = temp->next;
    }

    printf("\n");
}


/* Play next queued song */

void playQueue()
{
    Song s;

    if (front == NULL)
    {
        printf("\nQueue is empty!\n");
        return;
    }

    s = dequeue();

    currentSongID = s.id;

    pushStack(s);

    printf("\nNow playing from queue:\n");

    displaySong(s);
}


/* ==========================================
   PLAYBACK FUNCTIONS
   ========================================== */

/* Play selected song */

void playSong(Playlist *p)
{
    int id;

    SongNode *temp;

    if (p == NULL || p->head == NULL)
    {
        printf("\nPlaylist is empty!\n");
        return;
    }

    displayPlaylist(p);

    id = readInt("\nEnter Song ID to play: ");

    temp = findSongInPlaylist(p, id);

    if (temp == NULL)
    {
        printf("\nSong not found in playlist!\n");
        return;
    }

    currentSongID = temp->song.id;

    pushStack(temp->song);

    printf("\nNow Playing:\n");

    displaySong(temp->song);
}


/* Play next song */

void playNext(Playlist *p)
{
    SongNode *temp;

    if (p == NULL || p->head == NULL)
    {
        printf("\nPlaylist is empty!\n");
        return;
    }

    if (currentSongID == -1)
    {
        temp = p->head;
    }
    else
    {
        temp = findSongInPlaylist(p, currentSongID);

        if (temp == NULL || temp->next == NULL)
            temp = p->head;
        else
            temp = temp->next;
    }

    currentSongID = temp->song.id;

    pushStack(temp->song);

    printf("\nNow Playing:\n");

    displaySong(temp->song);
}


/* Play previous song */

void playPrevious(Playlist *p)
{
    SongNode *temp;

    if (p == NULL || p->head == NULL)
    {
        printf("\nPlaylist is empty!\n");
        return;
    }

    if (currentSongID == -1)
    {
        temp = p->tail;
    }
    else
    {
        temp = findSongInPlaylist(p, currentSongID);

        if (temp == NULL || temp->prev == NULL)
            temp = p->tail;
        else
            temp = temp->prev;
    }

    currentSongID = temp->song.id;

    pushStack(temp->song);

    printf("\nNow Playing:\n");

    displaySong(temp->song);
}


/* Replay current song */

void replaySong(Playlist *p)
{
    SongNode *temp;

    if (p == NULL || currentSongID == -1)
    {
        printf("\nNo song is currently selected!\n");
        return;
    }

    temp = findSongInPlaylist(p, currentSongID);

    if (temp == NULL)
    {
        printf("\nCurrent song is not in this playlist!\n");
        return;
    }

    printf("\nReplaying:\n");

    displaySong(temp->song);
}


/* ==========================================
   SHUFFLE PLAYLIST
   ========================================== */

void shufflePlaylist(Playlist *p)
{
    SongNode *nodes[1000];

    Song tempSong;

    SongNode *temp;

    int count = 0;

    int i, j;

    if (p == NULL || p->count < 2)
    {
        printf("\nNot enough songs to shuffle!\n");
        return;
    }

    temp = p->head;

    while (temp != NULL && count < 1000)
    {
        nodes[count] = temp;

        count++;

        temp = temp->next;
    }

    srand((unsigned int)time(NULL));

    for (i = count - 1; i > 0; i--)
    {
        j = rand() % (i + 1);

        tempSong = nodes[i]->song;

        nodes[i]->song = nodes[j]->song;

        nodes[j]->song = tempSong;
    }

    printf("\nPlaylist shuffled successfully!\n");
}


/* ==========================================
   PLAYLIST MANAGEMENT MENU
   ========================================== */

void playlistMenu(Playlist *p)
{
    int choice;

    int id;

    BSTNode *found;

    if (p == NULL)
        return;

    activePlaylist = p;

    do
    {
        printf("\n====================================");
        printf("\nPLAYLIST: %s", p->title);
        printf("\n====================================");

        printf("\n1. Search and Add Song");
        printf("\n2. Remove Song");
        printf("\n3. Display Playlist");
        printf("\n4. Play Song");
        printf("\n5. Play Next Song");
        printf("\n6. Play Previous Song");
        printf("\n7. Replay Current Song");
        printf("\n8. Shuffle Playlist");
        printf("\n9. Recently Played");
        printf("\n10. Add Song to Queue");
        printf("\n11. Play from Queue");
        printf("\n12. Display Queue");
        printf("\n0. Back to Main Menu");

        choice = readInt("\nEnter your choice: ");

        switch (choice)
        {
            case 1:

                searchSongs(p);

                break;

            case 2:

                displayPlaylist(p);

                id = readInt("\nEnter Song ID to remove: ");

                removeSongFromPlaylist(p, id);

                break;

            case 3:

                displayPlaylist(p);

                break;

            case 4:

                playSong(p);

                break;

            case 5:

                playNext(p);

                break;

            case 6:

                playPrevious(p);

                break;

            case 7:

                replaySong(p);

                break;

            case 8:

                shufflePlaylist(p);

                break;

            case 9:

                displayRecentlyPlayed();

                break;

            case 10:

                id = readInt("\nEnter Song ID to queue: ");

                found = searchBST(root, id);

                if (found != NULL)
                    enqueue(found->song);
                else
                    printf("\nSong not found!\n");

                break;

            case 11:

                playQueue();

                break;

            case 12:

                displayQueue();

                break;

            case 0:

                printf("\nReturning to Main Menu...\n");

                break;

            default:

                printf("\nInvalid choice!\n");
        }

    } while (choice != 0);
}


/* ==========================================
   FREE ALL PLAYLISTS
   ========================================== */

void freeAllPlaylists()
{
    Playlist *temp;

    while (playlistHead != NULL)
    {
        temp = playlistHead;

        playlistHead = playlistHead->next;

        freePlaylistSongs(temp);

        free(temp);
    }

    activePlaylist = NULL;
}


/* ==========================================
   MAIN FUNCTION
   ========================================== */

int main()
{
    int choice;

    int i;

    char title[MAX];

    Playlist *p;

    /* Create BST from song library */

    for (i = 0; i < librarySize; i++)
    {
        root = insertBST(root, library[i]);
    }

    do
    {
        printf("\n====================================");
        printf("\n      MUSIC PLAYLIST SYSTEM");
        printf("\n====================================");

        printf("\n1. Create Playlist");
        printf("\n2. Open Playlist");
        printf("\n3. View All Playlists");
        printf("\n4. Display Library Songs by ID");
        printf("\n5. Delete Playlist");
        printf("\n0. Exit");

        choice = readInt("\nEnter your choice: ");

        switch (choice)
        {
            case 1:

                readString(
                    "\nEnter Playlist Title: ",
                    title);

                p = createPlaylist(title);

                if (p != NULL)
                {
                    activePlaylist = p;

                    printf("\nNow search and add your first song!\n");

                    searchSongs(p);

                    playlistMenu(p);
                }

                break;

            case 2:

                p = selectPlaylist();

                if (p != NULL)
                    playlistMenu(p);

                break;

            case 3:

                displayAllPlaylists();

                break;

            case 4:

                printf("\n====== MUSIC LIBRARY ======\n");

                inorderBST(root);

                printf("\n");

                break;

            case 5:

                deletePlaylist();

                break;

            case 0:

                freeAllPlaylists();

                freeBST(root);

                clearStack();

                printf("\nThank you for using Music Playlist System!\n");

                break;

            default:

                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 0);

    return 0;
}     
