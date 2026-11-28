/*
 * XREFs of ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F48
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E31CC (--1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CEscalationEngine *__fastcall Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEscalationEngine *this)
{
  Microsoft::Diagnostics::CEscalationEngine::~CEscalationEngine(this);
  operator delete(this);
  return this;
}
