/*
 * XREFs of ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804D3838
 * Callers:
 *     ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x1804D3940 (--_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(CLibrarySimpleRibbonCommand *this)
{
  *(_QWORD *)this = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
