/*
 * XREFs of ??_GCEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F6C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F35A8 (--1CEventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CEventMonitorManager *__fastcall Microsoft::Diagnostics::CEventMonitorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEventMonitorManager *this)
{
  Microsoft::Diagnostics::CEventMonitorManager::~CEventMonitorManager(this);
  operator delete(this);
  return this;
}
