/*
 * XREFs of sub_1801FFC60 @ 0x1801FFC60
 * Callers:
 *     sub_1801FDF10 @ 0x1801FDF10 (sub_1801FDF10.c)
 *     sub_1801FDFD0 @ 0x1801FDFD0 (sub_1801FDFD0.c)
 *     sub_1801FE090 @ 0x1801FE090 (sub_1801FE090.c)
 *     sub_1803CDD70 @ 0x1803CDD70 (sub_1803CDD70.c)
 *     sub_1803D0C30 @ 0x1803D0C30 (sub_1803D0C30.c)
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 *     sub_18041C600 @ 0x18041C600 (sub_18041C600.c)
 *     sub_18041C6C0 @ 0x18041C6C0 (sub_18041C6C0.c)
 *     sub_18041C780 @ 0x18041C780 (sub_18041C780.c)
 *     sub_18041C840 @ 0x18041C840 (sub_18041C840.c)
 *     sub_180466340 @ 0x180466340 (sub_180466340.c)
 *     sub_1805015C0 @ 0x1805015C0 (sub_1805015C0.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 */

__int64 __fastcall sub_1801FFC60(int *a1, __int64 a2)
{
  DWORD CurrentThreadId; // eax

  a1[2] = GetCurrentThreadId();
  CurrentThreadId = GetCurrentThreadId();
  return sub_1800F16B0(*a1, a1[1], CurrentThreadId, 0, a2, 0LL);
}
