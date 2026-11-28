/*
 * XREFs of sub_180430004 @ 0x180430004
 * Callers:
 *     sub_18042EFF4 @ 0x18042EFF4 (sub_18042EFF4.c)
 *     sub_18042F2B1 @ 0x18042F2B1 (sub_18042F2B1.c)
 *     sub_180430720 @ 0x180430720 (sub_180430720.c)
 *     sub_180430780 @ 0x180430780 (sub_180430780.c)
 *     sub_1804307C0 @ 0x1804307C0 (sub_1804307C0.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_26 @ 0x180430831 (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_26.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 (__fastcall **__fastcall sub_180430004(__int64 a1))()
{
  _TP_WAIT *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)a1 = off_18068BAF0;
  *(_QWORD *)(a1 + 8) = off_18068B0A0;
  *(_QWORD *)(a1 + 16) = off_18068BAE8;
  v2 = *(_TP_WAIT **)(a1 + 160);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*(PTP_WAIT *)(a1 + 160), 0);
    CloseThreadpoolWait(*(PTP_WAIT *)(a1 + 160));
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  sub_1800D44E8((volatile signed __int32 **)(a1 + 136));
  return sub_18042F840(a1, v3);
}
