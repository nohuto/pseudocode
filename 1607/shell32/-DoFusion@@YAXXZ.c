/*
 * XREFs of ?DoFusion@@YAXXZ @ 0x1802CA33C
 * Callers:
 *     DllInstall @ 0x1802CCA90 (DllInstall.c)
 * Callees:
 *     StringCchCatW @ 0x1800954F4 (StringCchCatW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHSquirtManifest @ 0x180530610 (SHSquirtManifest.c)
 */

void DoFusion(void)
{
  wchar_t **v0; // rbx
  int v1; // edi
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  UINT WindowsDirectoryW; // eax
  WCHAR pszPath[264]; // [rsp+28h] [rbp-E0h] BYREF

  v0 = &off_1805D6028;
  v1 = 0;
  do
  {
    v2 = *((_DWORD *)v0 + 2);
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == 1
          && (!SHGetSpecialFolderPathW(0LL, pszPath, 38, 0) || PathCchCombine(pszPath, 0x104uLL, pszPath, *v0) < 0) )
        {
          goto LABEL_10;
        }
        goto LABEL_7;
      }
      WindowsDirectoryW = GetWindowsDirectoryW(pszPath, 0x104u);
    }
    else
    {
      WindowsDirectoryW = GetSystemDirectoryW(pszPath, 0x104u);
    }
    if ( !WindowsDirectoryW )
      goto LABEL_10;
LABEL_7:
    if ( PathCchCombine(pszPath, 0x104uLL, pszPath, *(v0 - 1)) >= 0
      && (int)StringCchCatW(pszPath, 260LL, (char *)L".manifest") >= 0 )
    {
      SHSquirtManifest(v5, v4, pszPath);
    }
LABEL_10:
    ++v1;
    v0 += 3;
  }
  while ( !v1 );
  if ( GetSystemWindowsDirectoryW(pszPath, 0x104u) - 1 > 0x102
    || StringCchCatW(pszPath, 0x104uLL, L"\\WindowsShell.Manifest") < 0 )
  {
    pszPath[0] = 0;
  }
  SHSquirtManifest(v7, v6, pszPath);
}
