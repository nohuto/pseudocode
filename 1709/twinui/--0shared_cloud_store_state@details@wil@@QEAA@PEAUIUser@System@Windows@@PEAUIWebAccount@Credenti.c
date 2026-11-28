/*
 * XREFs of ??0shared_cloud_store_state@details@wil@@QEAA@PEAUIUser@System@Windows@@PEAUIWebAccount@Credentials@Security@5@@Z @ 0x1802996E0
 * Callers:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@$$QEA$$T0@Z @ 0x180298368 (--$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA-AV-$shared_ptr@Vshared_clou.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::shared_cloud_store_state::shared_cloud_store_state(
        wil::details::shared_cloud_store_state *this,
        Windows::System::IUser *user,
        Windows::Security::Credentials::IWebAccount *account)
{
  this->m_lock.m_lock.Value = 0LL;
  this->m_cloudStore.m_ptr = 0LL;
  this->m_user.m_ptr = user;
  if ( user )
    user->AddRef(user);
  this->m_account.m_ptr = account;
  if ( account )
    account->AddRef(account);
}
