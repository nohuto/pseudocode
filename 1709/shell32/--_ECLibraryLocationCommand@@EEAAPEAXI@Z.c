/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x180457850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x18000CDDC (--1CLibraryBaseRibbonCommand@@MEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
