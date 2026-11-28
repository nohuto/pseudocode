/*
 * XREFs of AdvertisingIdHelpers::DeleteAdvertisingRegKeyForUser @ 0x1802848A0
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18028479C (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 AdvertisingIdHelpers::DeleteAdvertisingRegKeyForUser()
{
  LSTATUS v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo", 0x100u, 0);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  if ( (v1 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x303,
    (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
    (const char *)v1);
  return v1;
}
