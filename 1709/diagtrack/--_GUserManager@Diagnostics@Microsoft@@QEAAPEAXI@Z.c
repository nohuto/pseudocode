/*
 * XREFs of ??_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800643BC
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063808 (--1UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::UserManager *__fastcall Microsoft::Diagnostics::UserManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UserManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  Microsoft::Diagnostics::UserManager::~UserManager(this, a2);
  operator delete(this);
  return this;
}
