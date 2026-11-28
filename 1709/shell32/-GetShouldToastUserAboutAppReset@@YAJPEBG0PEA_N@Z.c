/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x1800B8C0C
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800B89DC (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2, bool *a3)
{
  int DWORD; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  unsigned int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 1;
  DWORD = StringCchPrintfW(v8, 260LL, L"%s_%s", a2, a1);
  if ( DWORD < 0 )
  {
    v6 = 406LL;
    goto LABEL_6;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
            v8,
            v7);
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD >= 0 )
    {
      *a3 = v7[0] != 1;
      return 0LL;
    }
    v6 = 412LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  return result;
}
