/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x180318164
 * Callers:
 *     ??_ENotesManager@@WFA@EAAPEAXI@Z @ 0x180108400 (--_ENotesManager@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UEAA@XZ @ 0x180316CF0 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
