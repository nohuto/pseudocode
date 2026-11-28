/*
 * XREFs of sub_18025C708 @ 0x18025C708
 * Callers:
 *     sub_18023F9B0 @ 0x18023F9B0 (sub_18023F9B0.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18025C708(__int64 a1, _BYTE *a2, _DWORD *a3)
{
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 40), &v7);
  *a2 = *(_BYTE *)(a1 + 90);
  *a3 = *(_BYTE *)(a1 + 103) == 0;
  sub_180141DD8(&v7);
  return 0LL;
}
