/*
 * XREFs of ExtractAssociatedIconExA @ 0x18019C150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ExtractAssociatedIconExW @ 0x18019C230 (ExtractAssociatedIconExW.c)
 */

HICON __stdcall ExtractAssociatedIconExA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  HICON AssociatedIcon; // rbx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-258h] BYREF
  WCHAR WideCharStr[264]; // [rsp+50h] [rbp-248h] BYREF

  AssociatedIcon = 0LL;
  if ( pszIconPath )
  {
    memset_0(WideCharStr, 0, 0x208uLL);
    MultiByteToWideChar(0, 0, pszIconPath, -1, WideCharStr, 260);
    AssociatedIcon = ExtractAssociatedIconExW(hInst, WideCharStr, piIconIndex, piIconId);
    WideCharToMultiByte(0, 0, WideCharStr, -1, pszIconPath, 128, 0LL, &UsedDefaultChar);
  }
  return AssociatedIcon;
}
