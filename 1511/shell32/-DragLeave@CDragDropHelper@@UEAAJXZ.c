/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x180267A00
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180267C30 (-Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragLeave @ 0x18026AA00 (DAD_DragLeave.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180269470 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::DragLeave(CIDLDataObj **this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)(this - 1));
  SafeRelease<IDataObject>(this + 19);
  return 0LL;
}
