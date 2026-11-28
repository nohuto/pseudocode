/*
 * XREFs of ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804021EC
 * Callers:
 *     AddLinkPage @ 0x1804032D8 (AddLinkPage.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     PathIsLnk @ 0x1800760D0 (PathIsLnk.c)
 *     ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z @ 0x1800EA3CC (-GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShouldAddLinkPage(LPCITEMIDLIST pidl)
{
  unsigned int IsLnk; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-240h] BYREF
  unsigned int v5[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR v6[264]; // [rsp+50h] [rbp-228h] BYREF

  IsLnk = 0;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         pidl,
         0LL,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         (void **)&ppv,
         &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           0x8000LL,
           v6,
           0x104u) < 0
      || (IsLnk = PathIsLnk(v6)) == 0 )
    {
      v5[0] = 0;
      if ( (int)GetUInt32Property(ppv, (const struct _ITEMID_CHILD *)ppidlLast, &PKEY_FileReparsePointTag, v5) >= 0
        && v5[0] == -1610612724 )
      {
        IsLnk = 1;
      }
    }
    ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
  }
  return IsLnk;
}
