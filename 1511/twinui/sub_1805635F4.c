/*
 * XREFs of sub_1805635F4 @ 0x1805635F4
 * Callers:
 *     sub_180026F90 @ 0x180026F90 (sub_180026F90.c)
 *     sub_1802823B0 @ 0x1802823B0 (sub_1802823B0.c)
 *     sub_180282510 @ 0x180282510 (sub_180282510.c)
 *     sub_1805636B0 @ 0x1805636B0 (sub_1805636B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 sub_1805635F4()
{
  __int64 result; // rax

  if ( nIDEvent )
  {
    KillTimer(0LL, nIDEvent);
    nIDEvent = 0LL;
    return sub_180008184(&qword_180760E88);
  }
  return result;
}
