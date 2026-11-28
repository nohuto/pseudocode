/*
 * XREFs of ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800947C8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093F84 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  Microsoft::Diagnostics::CTriggerListener::~CTriggerListener(this);
  operator delete(this);
  return this;
}
