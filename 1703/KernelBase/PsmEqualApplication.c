/*
 * XREFs of PsmEqualApplication @ 0x180005650
 * Callers:
 *     PsmIsChildKey @ 0x180005610 (PsmIsChildKey.c)
 * Callees:
 *     PsmGetApplicationNameFromKey @ 0x18005B410 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x18005B4C0 (PsmGetPackageFullNameFromKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _wcsicmp_0 @ 0x180086756 (_wcsicmp_0.c)
 */

bool __fastcall PsmEqualApplication(__int64 a1, __int64 a2)
{
  _DWORD v5[4]; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t v6[72]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v7[72]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t String2[128]; // [rsp+150h] [rbp+50h] BYREF
  wchar_t String1[128]; // [rsp+250h] [rbp+150h] BYREF

  v5[0] = 256;
  PsmGetPackageFullNameFromKey(a1, String1, v5);
  v5[0] = 256;
  PsmGetPackageFullNameFromKey(a2, String2, v5);
  if ( wcsicmp_0(String1, String2) )
    return 0;
  v5[0] = 130;
  PsmGetApplicationNameFromKey(a1, v7, v5);
  v5[0] = 130;
  PsmGetApplicationNameFromKey(a2, v6, v5);
  return wcsicmp_0(v7, v6) == 0;
}
