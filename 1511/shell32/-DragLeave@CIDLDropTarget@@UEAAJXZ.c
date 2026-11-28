/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x180459F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDataObj **this)
{
  SafeRelease<IDataObject>(this + 7);
  return 0LL;
}
