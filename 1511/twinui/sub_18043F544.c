/*
 * XREFs of sub_18043F544 @ 0x18043F544
 * Callers:
 *     sub_18042D718 @ 0x18042D718 (sub_18042D718.c)
 *     sub_18042D7E4 @ 0x18042D7E4 (sub_18042D7E4.c)
 *     sub_18042E528 @ 0x18042E528 (sub_18042E528.c)
 *     sub_18042E588 @ 0x18042E588 (sub_18042E588.c)
 *     sub_18043F270 @ 0x18043F270 (sub_18043F270.c)
 *     sub_18043F2C4 @ 0x18043F2C4 (sub_18043F2C4.c)
 *     sub_180440204 @ 0x180440204 (sub_180440204.c)
 *     sub_1804446C4 @ 0x1804446C4 (sub_1804446C4.c)
 *     sub_1804453F0 @ 0x1804453F0 (sub_1804453F0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 __fastcall sub_18043F544(__int64 a1, __int64 a2)
{
  sub_1800B7AE8((__int64 *)a1, (__int64 *)a2);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  return a1;
}
