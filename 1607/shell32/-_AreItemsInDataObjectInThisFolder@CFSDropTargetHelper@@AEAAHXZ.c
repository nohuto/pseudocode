/*
 * XREFs of ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1801521F4
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B398 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ILIsParentByPath @ 0x180152554 (ILIsParentByPath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(struct IDataObject **this)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)DataObj_GetIDList(this[8], DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v2 = ILIsParentByPath(*this, pv, 1LL);
    CoTaskMemFree(pv);
  }
  return v2;
}
