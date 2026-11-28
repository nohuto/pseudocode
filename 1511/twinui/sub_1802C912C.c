/*
 * XREFs of sub_1802C912C @ 0x1802C912C
 * Callers:
 *     sub_1802CA350 @ 0x1802CA350 (sub_1802CA350.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 */

__int64 __fastcall sub_1802C912C(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = sub_1802AD7D0(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
