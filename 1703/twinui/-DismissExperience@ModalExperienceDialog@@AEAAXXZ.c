/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___::_ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___ @ 0x180301058 (wil--details--ScopeExitFn__lambda_5f7447b8b013ee74be403d17837e2a6f___--_ScopeExitFn__lambda_5f74.c)
 *     _lambda_d44d12f854edefc08847aa02847f99a0_::operator() @ 0x180301C88 (_lambda_d44d12f854edefc08847aa02847f99a0_--operator().c)
 *     _lambda_dc95fb1458020b0fa316c01dfe6c8c73_::operator() @ 0x180301EE8 (_lambda_dc95fb1458020b0fa316c01dfe6c8c73_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$5 @ 0x1803047B0 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$5.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180305C54 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1803031F0 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180308AEC (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  __int128 v2; // rdi
  CSRWLock *psrwLock; // rcx
  ModalExperienceManagerTelemetry *v4; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v5; // rcx
  ModalExperienceManagerTelemetry *v6; // rcx
  CAutoSRWExclusiveLock lock; // [rsp+50h] [rbp+8h] BYREF

  ObjectWithSrwLock::LockExclusive((ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)], &lock);
  if ( *(_QWORD *)&this->gap68[8] )
  {
    *((_QWORD *)&v2 + 1) = *(_QWORD *)this->m_viewInfo;
    *(_QWORD *)this->m_viewInfo = 0LL;
    *(_QWORD *)&v2 = *(_QWORD *)&this->gap68[8];
    *(_QWORD *)&this->gap68[8] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  psrwLock = lock._psrwLock;
  if ( lock._psrwLock )
    ReleaseSRWLockExclusive(&lock._psrwLock->m_SRWLock);
  if ( (_QWORD)v2 )
  {
    v4 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
           (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)psrwLock,
           lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v5,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, L"DismissExperience", *(_QWORD *)(v2 + 32));
    }
    ModalWindowExperienceManager::Dismiss(
      (ModalWindowExperienceManager *)(*(_QWORD *)this->gap68 + 96LL),
      *(EventRegistrationToken *)(v2 + 32));
  }
  if ( *((_QWORD *)&v2 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v2 + 1));
}
