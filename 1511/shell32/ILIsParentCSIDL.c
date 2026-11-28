/*
 * XREFs of ILIsParentCSIDL @ 0x180543490
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180540ED0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ILIsParentCSIDL(int csidl, LPCITEMIDLIST pidl2)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetSpecialFolderLocation(0LL, csidl, &ppidl) >= 0 )
  {
    v3 = ILIsParent(ppidl, pidl2, 0);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
