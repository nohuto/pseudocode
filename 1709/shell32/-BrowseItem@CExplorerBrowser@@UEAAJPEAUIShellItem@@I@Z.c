/*
 * XREFs of ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x180239450
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800D8B00 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::BrowseItem(CExplorerBrowser *this, IUnknown *a2, unsigned int a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = CExplorerBrowser::BrowseObject(
           (CExplorerBrowser *)((char *)this - 8),
           (const struct _ITEMIDLIST_RELATIVE *)ppidl,
           a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
