/*
 * XREFs of GetTruncatedSystemTimeFromRegKey @ 0x1800DF3A4
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800DF018 (QueryUserAssocAndVerifyHash.c)
 *     SetProgIdAndHash @ 0x18052B570 (SetProgIdAndHash.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B1404 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1803F6F14 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetTruncatedSystemTimeFromRegKey(HKEY hKey, LPCWSTR lpSubKey, LPSYSTEMTIME lpSystemTime)
{
  HKEY *v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-58h]
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  hKeya = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKeya);
  v7 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, v6);
  if ( v7 )
  {
    v10 = 614LL;
  }
  else
  {
    v7 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v7 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, lpSystemTime);
      *(_DWORD *)&lpSystemTime->wSecond = 0;
      v8 = 0;
      goto LABEL_4;
    }
    v10 = 617LL;
  }
  v8 = wil::details::in1diag3::Return_Win32PreRelease(
         retaddr,
         (void *)v10,
         (unsigned int)"shell\\lib\\userchoicehelpers\\userchoicehelpers.cpp",
         (const char *)v7,
         phkResult);
LABEL_4:
  if ( hKeya )
    RegCloseKey(hKeya);
  return v8;
}
