/*
 * XREFs of ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800B8CA8
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800B89DC (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v6[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = StringCchPrintfW(v7, 260LL, L"%s_%s", a2, a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v6[0] = 1;
    v4 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
           v7,
           4u,
           (BYTE *)v6,
           4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( (v3 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)v3);
  }
  return v3;
}
