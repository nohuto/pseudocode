/*
 * XREFs of ??_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003518
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003540 (--1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CThrottleMonitor *__fastcall Microsoft::Diagnostics::CThrottleMonitor::`scalar deleting destructor'(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  Microsoft::Diagnostics::CThrottleMonitor::~CThrottleMonitor(this);
  operator delete(this);
  return this;
}
