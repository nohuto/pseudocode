/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802EE940
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x1802EE8B0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1802EEBB0 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v6; // rsi
  __int64 result; // rax
  WCHAR pszIconFile[344]; // [rsp+40h] [rbp-2D8h] BYREF

  v6 = a4;
  result = 2147500037LL;
  if ( *((_WORD *)this + 10) )
  {
    *a6 = 2;
    *a5 = 0;
    *(_WORD *)a3 = 0;
    if ( (a2 & 0x20) != 0 )
    {
      return 2147483658LL;
    }
    else
    {
      result = SHGetPrivateProfileString(L"Shell", L"IconFile", &pszPath);
      if ( (int)result >= 0 )
      {
        *a5 = PathParseIconLocationW(pszIconFile);
        return StringCchCopyW(a3, v6, (char *)pszIconFile);
      }
    }
  }
  return result;
}
