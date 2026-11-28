/*
 * XREFs of sub_18049356C @ 0x18049356C
 * Callers:
 *     sub_180493680 @ 0x180493680 (sub_180493680.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18049356C(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx

  *(_QWORD *)a1 = off_180607050;
  *(_QWORD *)(a1 + 32) = off_180604620;
  *(_QWORD *)(a1 + 40) = off_180607EA0;
  *(_QWORD *)(a1 + 80) = off_180603A88;
  *(_QWORD *)(a1 + 88) = off_180607E80;
  *(_QWORD *)(a1 + 96) = off_180605820;
  v2 = *(_TP_TIMER **)(a1 + 168);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 168));
  }
  v3 = *(_TP_TIMER **)(a1 + 176);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 176));
  }
  v4 = *(_TP_TIMER **)(a1 + 184);
  if ( v4 )
  {
    WaitForThreadpoolTimerCallbacks(v4, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 184));
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 192), 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 192));
  }
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
