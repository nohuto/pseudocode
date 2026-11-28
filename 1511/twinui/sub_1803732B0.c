/*
 * XREFs of sub_1803732B0 @ 0x1803732B0
 * Callers:
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 *     sub_180373324 @ 0x180373324 (sub_180373324.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803732B0(char a1)
{
  _TP_TIMER *v1; // rbx

  v1 = qword_180761D48;
  if ( qword_180761D48
    && v1 == (_TP_TIMER *)_InterlockedCompareExchange64(
                            (volatile signed __int64 *)&qword_180761D48,
                            0LL,
                            (signed __int64)qword_180761D48) )
  {
    SetThreadpoolTimer(v1, 0LL, 0, 0);
    if ( a1 )
      WaitForThreadpoolTimerCallbacks(v1, 1);
    CloseThreadpoolTimer(v1);
  }
}
