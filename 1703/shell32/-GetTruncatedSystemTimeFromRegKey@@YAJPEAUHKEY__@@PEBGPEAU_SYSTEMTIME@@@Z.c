/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18001FFF0
 * Callers:
 *     SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x1800200E4 (SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetTruncatedSystemTimeFromRegKey(HKEY hKey, const unsigned __int16 *a2, struct _SYSTEMTIME *a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-68h]
  HKEY hKeya; // [rsp+60h] [rbp-28h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hKeya = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKeya,
    0LL);
  v5 = RegOpenKeyExW(hKey, L"UserChoice", 0, 0x20019u, &hKeya);
  if ( v5 )
  {
    v8 = 241LL;
  }
  else
  {
    v5 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v5 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, a3);
      *(_DWORD *)&a3->wSecond = 0;
      v6 = 0;
      goto LABEL_4;
    }
    v8 = 244LL;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v8,
         (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
         (const char *)v5,
         phkResult);
LABEL_4:
  if ( hKeya )
    RegCloseKey(hKeya);
  return v6;
}
