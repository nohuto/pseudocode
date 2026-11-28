/*
 * XREFs of ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4048
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E32F8 (--1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CMatchEngine *__fastcall Microsoft::Diagnostics::CMatchEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  Microsoft::Diagnostics::CMatchEngine::~CMatchEngine(this);
  operator delete(this);
  return this;
}
