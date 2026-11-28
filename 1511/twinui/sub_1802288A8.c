/*
 * XREFs of sub_1802288A8 @ 0x1802288A8
 * Callers:
 *     sub_1802266F4 @ 0x1802266F4 (sub_1802266F4.c)
 *     sub_180228B2C @ 0x180228B2C (sub_180228B2C.c)
 * Callees:
 *     sub_180228010 @ 0x180228010 (sub_180228010.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

void __fastcall sub_1802288A8(__int64 a1)
{
  sub_180228010((void **)(a1 + 216));
  if ( *(_QWORD *)(a1 + 168) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      sub_180229E90(*((_QWORD *)RequestContext + 22), 38LL, &MessageGuid, a1);
    }
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 168), 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
}
