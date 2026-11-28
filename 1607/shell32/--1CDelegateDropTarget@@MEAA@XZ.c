/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ @ 0x180053BFC
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180056E18 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180515C7C (--1CSFToolbar@@MEAA@XZ.c)
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x180556410 (--_GCDelegateDropTarget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 2);
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
}
