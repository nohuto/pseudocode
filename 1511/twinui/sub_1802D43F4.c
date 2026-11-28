/*
 * XREFs of sub_1802D43F4 @ 0x1802D43F4
 * Callers:
 *     sub_1802D4820 @ 0x1802D4820 (sub_1802D4820.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1802D49C8 @ 0x1802D49C8 (sub_1802D49C8.c)
 *     sub_1802D4D30 @ 0x1802D4D30 (sub_1802D4D30.c)
 *     sub_1802D4E9C @ 0x1802D4E9C (sub_1802D4E9C.c)
 */

int __fastcall sub_1802D43F4(HKEY a1)
{
  LPCWSTR szURL; // [rsp+30h] [rbp-20h] BYREF
  __int64 v3; // [rsp+38h] [rbp-18h]
  __int64 v4; // [rsp+40h] [rbp-10h]
  HKEY phkResult; // [rsp+60h] [rbp+10h] BYREF

  phkResult = a1;
  unknown_libname_1(&phkResult);
  if ( (int)sub_1802D4E9C(&phkResult) >= 0 )
  {
    szURL = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    sub_1802D49C8(&szURL);
    v3 = -1LL;
    v4 = -1LL;
    if ( (int)sub_1802D4D30(phkResult, 0LL, L"Link", &szURL) >= 0 && !IsValidURL(0LL, szURL, 0) )
      ShellExecuteW(0LL, L"open", szURL, 0LL, 0LL, 5);
    sub_1802D49C8(&szURL);
  }
  return sub_1800B1F58(&phkResult);
}
