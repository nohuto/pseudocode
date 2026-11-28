/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x180447EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     RemoveDescriptionFromDataObject @ 0x1804F7614 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = (unsigned __int16)g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((_QWORD *)this + 6), v1);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  result = 0LL;
  *((_BYTE *)this + 128) = 0;
  return result;
}
