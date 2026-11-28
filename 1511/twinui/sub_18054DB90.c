/*
 * XREFs of sub_18054DB90 @ 0x18054DB90
 * Callers:
 *     sub_180251EEC @ 0x180251EEC (sub_180251EEC.c)
 *     sub_18025770C @ 0x18025770C (sub_18025770C.c)
 *     sub_1802578BC @ 0x1802578BC (sub_1802578BC.c)
 *     sub_18025799C @ 0x18025799C (sub_18025799C.c)
 *     sub_180257A78 @ 0x180257A78 (sub_180257A78.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18054DBF0 @ 0x18054DBF0 (sub_18054DBF0.c)
 */

HRESULT __fastcall sub_18054DB90(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = sub_18054DBF0(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
