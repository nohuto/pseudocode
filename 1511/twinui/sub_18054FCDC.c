/*
 * XREFs of sub_18054FCDC @ 0x18054FCDC
 * Callers:
 *     sub_18054F6D4 @ 0x18054F6D4 (sub_18054F6D4.c)
 * Callees:
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

LSTATUS __fastcall sub_18054FCDC(HKEY a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  LSTATUS result; // eax
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  hKey = a1;
  result = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 1u, 0x20006u, 0LL, &hKey, 0LL);
  if ( !result )
  {
    sub_180571F54(hKey, 0LL, L"PreviousFailure_SourceFile", a3);
    sub_18013FA7C((__int64)hKey, 0LL);
    sub_18013FA7C((__int64)hKey, 0LL);
    if ( a5 )
      sub_18013FA7C((__int64)hKey, 0LL);
    if ( a6 )
      sub_18013FA7C((__int64)hKey, 0LL);
    return RegCloseKey(hKey);
  }
  return result;
}
