/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800BCB78
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18002FF10 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180498E3C (--1CSFToolbar@@MEAA@XZ.c)
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x1804BD9E0 (--_GCDelegateDropTarget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 2);
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
}
