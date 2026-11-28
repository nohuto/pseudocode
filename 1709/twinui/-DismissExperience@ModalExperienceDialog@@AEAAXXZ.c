/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___::_ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___ @ 0x1802D5454 (wil--details--ScopeExitFn__lambda_cc4ff17b97e89df62f95fb8e44151901___--_ScopeExitFn__lambda_cc4f.c)
 *     _lambda_2c5270caf2b13082ebd4f76027b05427_::operator() @ 0x1802D5BA0 (_lambda_2c5270caf2b13082ebd4f76027b05427_--operator().c)
 *     _lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator() @ 0x1802D6110 (_lambda_da18d0180434a35009e4aa6a53ebf4a8_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D86E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$12 @ 0x1802D8CD8 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$12.c)
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802D9AA0 (-OnDismiss@ModalExperienceDialog@@UEAAJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802DA064 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802D7620 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802DD0D8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  _RTL_SRWLOCK *v2; // rbp
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v3; // rcx
  std::_Ref_count_base *v4; // rdi
  EventRegistrationToken *v5; // rbx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx

  v2 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v2);
  if ( *(_QWORD *)&this->gap88[8] )
  {
    v4 = *(std::_Ref_count_base **)this->m_viewInfo;
    *(_QWORD *)this->m_viewInfo = 0LL;
    v5 = *(EventRegistrationToken **)&this->gap88[8];
    *(_QWORD *)&this->gap88[8] = 0LL;
  }
  else
  {
    v4 = 0LL;
    v5 = 0LL;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v5 )
  {
    m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                       v3,
                                                                                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        m_providerHandle,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v7, L"DismissExperience", v5[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*(_QWORD *)this->gap88 + 120LL), v5[4]);
  }
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
