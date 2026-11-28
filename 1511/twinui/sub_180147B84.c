/*
 * XREFs of sub_180147B84 @ 0x180147B84
 * Callers:
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180147B84(_TP_TIMER *a1)
{
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  pftDueTime = (_FILETIME)-600000000LL;
  SetThreadpoolTimer(a1, &pftDueTime, 0, 0);
}
