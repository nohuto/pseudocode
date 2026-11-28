/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1803B4F20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C67E4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  CLIPFORMAT v1; // dx
  __int64 result; // rax

  v1 = g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  result = 0LL;
  *((_BYTE *)this + 128) = 0;
  return result;
}
