/*
 * XREFs of sub_180519EFC @ 0x180519EFC
 * Callers:
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 * Callees:
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_180571BF8 @ 0x180571BF8 (sub_180571BF8.c)
 */

__int64 __fastcall sub_180519EFC(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1;
  sub_180571BF8(
    a1,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    (unsigned int)L"AvailabilityToastCount",
    0,
    (__int64)&v2);
  return sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum");
}
