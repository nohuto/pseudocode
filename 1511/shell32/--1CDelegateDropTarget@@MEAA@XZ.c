/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ @ 0x18011CD14
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18011FC48 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180546640 (--1CSFToolbar@@MEAA@XZ.c)
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x18057E010 (--_GCDelegateDropTarget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 2);
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
}
