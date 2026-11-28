/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180383430
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x18017C5F0 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  CIDLDataObj **v1; // rbx

  v1 = (CIDLDataObj **)(this + 71);
  RemoveDescriptionFromDataObject(this[71], g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}
