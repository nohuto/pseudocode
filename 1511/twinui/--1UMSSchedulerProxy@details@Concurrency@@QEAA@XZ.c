/*
 * XREFs of ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ @ 0x180292810
 * Callers:
 *     sub_180292940 @ 0x180292940 (sub_180292940.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1802934F4 @ 0x1802934F4 (sub_1802934F4.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::details::UMSSchedulerProxy::~UMSSchedulerProxy(
        Concurrency::details::UMSSchedulerProxy *this)
{
  __int64 v2; // rax
  _TP_TIMER *v3; // rcx

  *(_QWORD *)this = &off_18066AFF0;
  *((_QWORD *)this + 1) = off_18066B040;
  *((_QWORD *)this + 2) = off_18066B060;
  *((_QWORD *)this + 3) = off_18066AF08;
  *((_QWORD *)this + 4) = off_18066AF30;
  *((_QWORD *)this + 7) = off_18066AF68;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    *(_QWORD *)(v2 + 352) = 0LL;
  sub_1802934F4(this);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  sub_180008184((__int64 *)this + 12);
  sub_1800B27BC((volatile signed __int32 **)this + 11);
  sub_1800CA7D0((__int64 *)this + 9);
  sub_180008184((__int64 *)this + 8);
  sub_1802927E4((__int64)this);
}
