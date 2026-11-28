/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802E5EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     RemoveDescriptionFromDataObject @ 0x1804F7614 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(CExeDropTarget *this)
{
  CIDLDataObj **v1; // rbx

  v1 = (CIDLDataObj **)((char *)this + 568);
  RemoveDescriptionFromDataObject(*((_QWORD *)this + 71), (unsigned __int16)g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}
