/*
 * XREFs of ?EndThreadsAndTimers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800036F8
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003540 (--1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::EndThreadsAndTimers(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 7), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
  }
}
