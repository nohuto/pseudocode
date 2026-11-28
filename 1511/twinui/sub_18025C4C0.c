/*
 * XREFs of sub_18025C4C0 @ 0x18025C4C0
 * Callers:
 *     sub_180245080 @ 0x180245080 (sub_180245080.c)
 *     sub_180245110 @ 0x180245110 (sub_180245110.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18025C4C0(__int64 a1, _BYTE *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 72), &v5);
  *a2 = *(_BYTE *)(a1 + 100);
  sub_180141DD8(&v5);
  return 0LL;
}
