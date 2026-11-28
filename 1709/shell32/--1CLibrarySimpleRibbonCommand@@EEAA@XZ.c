/*
 * XREFs of ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x18000CEF0
 * Callers:
 *     ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x18000CE20 (--_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(CLibrarySimpleRibbonCommand *this)
{
  *(_QWORD *)this = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItemArray>((char *)this + 40);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
