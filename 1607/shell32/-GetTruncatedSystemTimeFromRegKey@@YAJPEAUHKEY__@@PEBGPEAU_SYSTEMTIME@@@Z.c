/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800A4988
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 *     ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38 (-SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetTruncatedSystemTimeFromRegKey(HKEY hKey, const unsigned __int16 *a2, struct _SYSTEMTIME *a3)
{
  HKEY *phkResult; // rax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  HKEY hKeya; // [rsp+60h] [rbp-28h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hKeya = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKeya);
  v6 = RegOpenKeyExW(hKey, L"UserChoice", 0, 0x20019u, phkResult);
  if ( v6 )
  {
    v9 = 684LL;
  }
  else
  {
    v6 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v6 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, a3);
      *(_DWORD *)&a3->wSecond = 0;
      v7 = 0;
      goto LABEL_4;
    }
    v9 = 687LL;
  }
  v7 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v9,
         (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
         (const char *)v6);
LABEL_4:
  if ( hKeya )
    RegCloseKey(hKeya);
  return v7;
}
