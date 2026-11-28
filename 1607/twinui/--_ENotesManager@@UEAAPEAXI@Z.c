/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x180441238
 * Callers:
 *     ??_ENotesManager@@WDI@EAAPEAXI@Z @ 0x1801E6BA0 (--_ENotesManager@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UEAA@XZ @ 0x180440580 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
