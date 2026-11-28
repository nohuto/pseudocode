/*
 * XREFs of ??_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E426C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3864 (--1CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CUserManager *__fastcall Microsoft::Diagnostics::CUserManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CUserManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  Microsoft::Diagnostics::CUserManager::~CUserManager(this, a2);
  operator delete(this);
  return this;
}
