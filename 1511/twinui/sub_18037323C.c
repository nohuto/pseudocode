/*
 * XREFs of sub_18037323C @ 0x18037323C
 * Callers:
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 *     sub_18036854C @ 0x18036854C (sub_18036854C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18037323C(char a1)
{
  _TP_TIMER *v1; // rbx

  v1 = pti;
  if ( pti
    && v1 == (_TP_TIMER *)_InterlockedCompareExchange64((volatile signed __int64 *)&pti, 0LL, (signed __int64)pti) )
  {
    SetThreadpoolTimer(v1, 0LL, 0, 0);
    if ( a1 )
      WaitForThreadpoolTimerCallbacks(v1, 1);
    CloseThreadpoolTimer(v1);
  }
}
