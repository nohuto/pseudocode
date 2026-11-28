/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x180021564
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180021358 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2, bool *a3)
{
  int DWORD; // ebx
  __int64 v5; // rdx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-258h]
  unsigned int v8[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a3 = 1;
  v7 = (int)a1;
  DWORD = StringCchPrintfW(v9, 0x104uLL, L"%s_%s", a2);
  if ( DWORD < 0 )
  {
    v5 = 422LL;
    goto LABEL_4;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
            v9,
            v8);
  if ( DWORD < 0 )
  {
    v5 = 426LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)DWORD,
      v7);
    return (unsigned int)DWORD;
  }
  result = 0LL;
  *a3 = v8[0] != 1;
  return result;
}
