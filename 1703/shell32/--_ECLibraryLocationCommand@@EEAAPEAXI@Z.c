/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x180454DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x180454D28 (--1CLibraryBaseRibbonCommand@@MEAA@XZ.c)
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
