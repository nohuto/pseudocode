/*
 * XREFs of sub_1803D4AA4 @ 0x1803D4AA4
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 *     sub_1803D50EC @ 0x1803D50EC (sub_1803D50EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1803D4AA4(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 *v6; // r8

  *a1 = *a2;
  sub_180101BCC(a1);
  sub_180234148(a1 + 1, v6);
  sub_1803D50EC(a1 + 3, a4);
  return a1;
}
