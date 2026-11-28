/*
 * XREFs of ??_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z @ 0x18045F870
 * Callers:
 *     ??_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z @ 0x18011DEF0 (--_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x18045F7B8 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 */

CLibraryPropSheetItemContextMenu *__fastcall CLibraryPropSheetItemContextMenu::`scalar deleting destructor'(
        CLibraryPropSheetItemContextMenu *this,
        char a2)
{
  CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
