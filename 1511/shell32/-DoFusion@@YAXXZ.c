/*
 * XREFs of ?DoFusion@@YAXXZ @ 0x18026BB98
 * Callers:
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     StringCchCatW @ 0x1802265D8 (StringCchCatW.c)
 *     SHSquirtManifest @ 0x180564430 (SHSquirtManifest.c)
 */

void DoFusion(void)
{
  wchar_t **v0; // rbx
  int v1; // edi
  int v2; // ecx
  int v3; // ecx
  bool v4; // zf
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  WCHAR pszPath[264]; // [rsp+28h] [rbp-E0h] BYREF

  v0 = &off_18067EF20;
  v1 = 0;
  do
  {
    v2 = *((_DWORD *)v0 + 2);
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( !v3 )
      {
        v4 = GetWindowsDirectoryW(pszPath, 0x104u) == 0;
        goto LABEL_7;
      }
      if ( v3 == 1 )
      {
        if ( !SHGetSpecialFolderPathW(0LL, pszPath, 38, 0) )
          goto LABEL_14;
        v4 = PathCombineW(pszPath, pszPath, *v0) == 0LL;
LABEL_7:
        if ( v4 )
          goto LABEL_14;
      }
    }
    else if ( !GetSystemDirectoryW(pszPath, 0x104u) )
    {
      goto LABEL_14;
    }
    if ( PathCombineW(pszPath, pszPath, *(v0 - 1)) && (int)StringCchCatW(pszPath, 260LL, (char *)L".manifest") >= 0 )
      SHSquirtManifest(v6, v5, pszPath);
LABEL_14:
    ++v1;
    v0 += 3;
  }
  while ( !v1 );
  if ( GetSystemWindowsDirectoryW(pszPath, 0x104u) - 1 > 0x102
    || StringCchCatW(pszPath, 0x104uLL, L"\\WindowsShell.Manifest") < 0 )
  {
    pszPath[0] = 0;
  }
  SHSquirtManifest(v8, v7, pszPath);
}
