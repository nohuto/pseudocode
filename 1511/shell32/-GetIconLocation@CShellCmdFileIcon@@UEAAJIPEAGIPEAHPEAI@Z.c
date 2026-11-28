/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803347F0
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x180334760 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetPrivateProfileString @ 0x1804EEA10 (SHGetPrivateProfileString.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  _WORD *v6; // rcx
  __int64 v7; // rsi
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+28h] [rbp-2F0h]
  WCHAR pszIconFile[344]; // [rsp+40h] [rbp-2D8h] BYREF

  v6 = (_WORD *)((char *)this + 20);
  v7 = a4;
  result = 2147500037LL;
  if ( *v6 )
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
      LODWORD(v10) = 340;
      result = SHGetPrivateProfileString(
                 (int)L"Shell",
                 (int)L"IconFile",
                 (int)&pvParam,
                 (BOOL)pszIconFile,
                 v10,
                 (__int64)v6);
      if ( (int)result >= 0 )
      {
        *a5 = PathParseIconLocationW(pszIconFile);
        return StringCchCopyW(a3, v7, (char *)pszIconFile);
      }
    }
  }
  return result;
}
