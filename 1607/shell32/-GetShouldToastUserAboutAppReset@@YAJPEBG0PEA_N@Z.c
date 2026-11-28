/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x1802EFA64
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2, bool *a3)
{
  int DWORD; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a3 = 1;
  DWORD = StringCchPrintfW(v9, 260LL, L"%s_%s", a2, a1);
  v5 = DWORD;
  if ( DWORD < 0 )
  {
    v6 = 417LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)DWORD);
    return v5;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
            v9,
            v8);
  v5 = DWORD;
  if ( DWORD < 0 )
  {
    v6 = 421LL;
    goto LABEL_3;
  }
  result = 0LL;
  *a3 = v8[0] != 1;
  return result;
}
