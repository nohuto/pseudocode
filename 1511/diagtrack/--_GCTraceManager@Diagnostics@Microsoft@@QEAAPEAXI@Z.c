/*
 * XREFs of ??_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180070F54
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070E34 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTraceManager *this)
{
  Microsoft::Diagnostics::CTraceManager::~CTraceManager(this);
  operator delete(this);
  return this;
}
