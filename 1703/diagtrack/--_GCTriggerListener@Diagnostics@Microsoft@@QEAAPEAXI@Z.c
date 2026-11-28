/*
 * XREFs of ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4248
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3674 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::CTriggerListener::~CTriggerListener(this, a2, a3, a4);
  operator delete(this);
  return this;
}
