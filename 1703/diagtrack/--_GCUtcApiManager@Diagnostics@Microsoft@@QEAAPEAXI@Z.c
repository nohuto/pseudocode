/*
 * XREFs of ??_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4290
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3BA0 (--1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CUtcApiManager *__fastcall Microsoft::Diagnostics::CUtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CUtcApiManager *this,
        void *a2)
{
  Microsoft::Diagnostics::CUtcApiManager::~CUtcApiManager(this, a2);
  operator delete(this);
  return this;
}
