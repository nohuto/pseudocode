/*
 * XREFs of SHGetItemFromDataObject @ 0x18002A7D0
 * Callers:
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18002A510 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     _lambda_c70623b6895ebf27d5009b1a210ce39b_::operator() @ 0x1801BDE20 (_lambda_c70623b6895ebf27d5009b1a210ce39b_--operator().c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801FEE90 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026F4B0 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x18030FDF4 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803BB5A0 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x18042A28C (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804593F0 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A874 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int IDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  IDList = DataObj_GetIDList(pdtobj, dwFlags, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return IDList;
}
