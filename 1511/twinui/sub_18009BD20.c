/*
 * XREFs of sub_18009BD20 @ 0x18009BD20
 * Callers:
 *     sub_1800AF8D0 @ 0x1800AF8D0 (sub_1800AF8D0.c)
 * Callees:
 *     sub_18009BE24 @ 0x18009BE24 (sub_18009BE24.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 */

__int64 __fastcall sub_18009BD20(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  sub_180112500(a1 - 32, a2);
  LOBYTE(v3) = 1;
  sub_18009BE24(a1 - 40, v3);
  return 0LL;
}
