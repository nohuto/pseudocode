/*
 * XREFs of sub_180540A90 @ 0x180540A90
 * Callers:
 *     sub_18053F890 @ 0x18053F890 (sub_18053F890.c)
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

void __fastcall sub_180540A90(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x25u, (__int64)&stru_1806D6008);
  }
  v2 = *(_TP_TIMER **)(a1 + 80);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 80), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 80), 1);
    }
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
