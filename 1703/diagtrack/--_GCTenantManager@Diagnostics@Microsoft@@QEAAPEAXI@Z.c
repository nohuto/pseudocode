/*
 * XREFs of ??_GCTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41B4
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016098C (--1CTenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CTenantManager *__fastcall Microsoft::Diagnostics::CTenantManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTenantManager *this)
{
  Microsoft::Diagnostics::CTenantManager::~CTenantManager(this);
  operator delete(this);
  return this;
}
