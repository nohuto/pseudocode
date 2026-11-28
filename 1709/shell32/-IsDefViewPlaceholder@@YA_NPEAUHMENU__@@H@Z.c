/*
 * XREFs of ?IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z @ 0x180479148
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180479530 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

bool __fastcall IsDefViewPlaceholder(HMENU hmenu, UINT item)
{
  char v2; // si
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-68h] BYREF

  v2 = 0;
  pszStr1[0] = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.cbSize = 80;
  mii.dwTypeData = pszStr1;
  mii.fMask = 64;
  mii.cch = 39;
  if ( GetMenuItemInfoW(hmenu, item, 1024, &mii) )
    return StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}") == 0;
  return v2;
}
