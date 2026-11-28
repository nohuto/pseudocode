/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x1804D3814
 * Callers:
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804D3838 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1804D3880 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x1804D38E0 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
