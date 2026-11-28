/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802EBC60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x18002A838 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C716C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  CIDLDataObj **v1; // rbx

  v1 = (CIDLDataObj **)(this + 71);
  RemoveDescriptionFromDataObject(this[71], g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}
