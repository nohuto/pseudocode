/*
 * XREFs of sub_18012E818 @ 0x18012E818
 * Callers:
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1803EF6F0 @ 0x1803EF6F0 (sub_1803EF6F0.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803EF9B0 @ 0x1803EF9B0 (sub_1803EF9B0.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_18012E818(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  sub_1800905C0((volatile signed __int32 **)(a1 + 40), a2, a3, a4);
  return sub_1800905C0((volatile signed __int32 **)(a1 + 32), v5, v6, v7);
}
