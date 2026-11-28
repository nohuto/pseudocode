/*
 * XREFs of sub_1804CE8D0 @ 0x1804CE8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_1804CE8D0(__int64 a1, _BYTE *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 32), &v5);
  *a2 = *(_BYTE *)(a1 + 64);
  sub_180141DD8(&v5);
  return 0LL;
}
