/*
 * XREFs of sub_180552520 @ 0x180552520
 * Callers:
 *     sub_18012A6E0 @ 0x18012A6E0 (sub_18012A6E0.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

signed int __fastcall sub_180552520(__int64 a1, __int64 a2, HKEY *a3)
{
  signed int result; // eax
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = sub_18005C208(
             (wchar_t *)SubKey,
             260LL,
             L"%s\\%s\\%s\\%s",
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
             a1,
             L"AnyoneRead",
             L"ScaleFactors");
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
