/*
 * XREFs of PsmEqualPackage @ 0x1800CBD90
 * Callers:
 *     <none>
 * Callees:
 *     PsmGetPackageFullNameFromKey @ 0x18005D650 (PsmGetPackageFullNameFromKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _wcsicmp_0 @ 0x180083EB6 (_wcsicmp_0.c)
 */

bool __fastcall PsmEqualPackage(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v4[4]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t String2[128]; // [rsp+30h] [rbp-218h] BYREF
  wchar_t String1[128]; // [rsp+130h] [rbp-118h] BYREF

  v4[0] = 256;
  PsmGetPackageFullNameFromKey(a1, (__int64)String1, v4);
  v4[0] = 256;
  PsmGetPackageFullNameFromKey(a2, (__int64)String2, v4);
  return wcsicmp_0(String1, String2) == 0;
}
