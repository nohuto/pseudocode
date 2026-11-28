/*
 * XREFs of sub_1800DC870 @ 0x1800DC870
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC870(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 80) = 2 - (a2 != 0);
  return 0LL;
}
