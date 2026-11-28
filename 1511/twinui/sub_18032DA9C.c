/*
 * XREFs of sub_18032DA9C @ 0x18032DA9C
 * Callers:
 *     sub_180330430 @ 0x180330430 (sub_180330430.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18032E4C8 @ 0x18032E4C8 (sub_18032E4C8.c)
 */

__int64 __fastcall sub_18032DA9C(__int64 a1, unsigned int *a2, __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  sub_180007414(&v6);
  return (unsigned __int8)sub_18032E4C8(a1, *a2, &v6);
}
