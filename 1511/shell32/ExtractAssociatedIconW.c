/*
 * XREFs of ExtractAssociatedIconW @ 0x180222B20
 * Callers:
 *     ExtractAssociatedIconA @ 0x180222720 (ExtractAssociatedIconA.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ExtractIconW @ 0x180222CE0 (ExtractIconW.c)
 */

HICON __stdcall ExtractAssociatedIconW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIcon)
{
  HICON result; // rax
  UINT v6; // r9d
  HMODULE v7; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  result = ExtractIconW(hInst, pszIconPath, *piIcon);
  if ( !result )
  {
    psfi.hIcon = 0LL;
    memset_0(&psfi.iIcon, 0, 0x2B0uLL);
    SHGetFileInfoW_0(pszIconPath, 0, &psfi, v6, 0x100u);
    result = psfi.hIcon;
    if ( !psfi.hIcon )
    {
      v7 = g_hinst;
      *piIcon = 1;
      GetModuleFileNameW(v7, pszIconPath, 0x80u);
      return LoadIconW(g_hinst, (LPCWSTR)*piIcon);
    }
  }
  return result;
}
