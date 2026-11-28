/*
 * XREFs of ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000182C
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001854 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  Microsoft::Diagnostics::CTriggerListener::~CTriggerListener(this);
  operator delete(this);
  return this;
}
