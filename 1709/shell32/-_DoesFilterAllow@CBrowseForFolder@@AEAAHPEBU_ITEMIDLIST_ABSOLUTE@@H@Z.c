/*
 * XREFs of ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802476EC
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x18024849C (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x180248E14 (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     PathIsRestricted @ 0x1804804C8 (PathIsRestricted.c)
 */

__int64 __fastcall CBrowseForFolder::_DoesFilterAllow(CBrowseForFolder *this, const ITEMIDLIST *a2, int a3)
{
  unsigned int v5; // ebx
  HRESULT ShouldShow; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  struct IShellFolder *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  ShouldShow = SHBindToFolderIDListParentEx(
                 0LL,
                 a2,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&ppv,
                 &ppidlLast);
  if ( ShouldShow >= 0 )
  {
    ShouldShow = DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)ppidlLast,
                   0x8000LL,
                   pszPath,
                   0x104u);
    if ( ShouldShow >= 0 )
    {
      if ( (unsigned int)PathIsRestricted(pszPath) )
        ShouldShow = -2147467259;
      else
        ShouldShow = CBrowseForFolder::_ShouldShow(this, ppv, 0LL, (const struct _ITEMID_CHILD *)ppidlLast, a3);
    }
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  LOBYTE(v5) = ShouldShow == 0;
  return v5;
}
