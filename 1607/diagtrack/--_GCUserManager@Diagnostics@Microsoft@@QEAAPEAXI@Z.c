/*
 * XREFs of ??_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800947F4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094090 (--1CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CUserManager *__fastcall Microsoft::Diagnostics::CUserManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CUserManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  Microsoft::Diagnostics::CUserManager::~CUserManager(this, a2);
  operator delete(this);
  return this;
}
