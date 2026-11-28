/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1803055FC
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180309C78 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180304AB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180306094 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  ModalExperienceManagerTelemetry *v2; // rax
  wil::ReportingKind v3; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  unsigned __int64 v5; // r8
  ModalExperienceManagerTelemetry *v6; // rcx
  CAutoSRWExclusiveLock lock; // [rsp+48h] [rbp+10h] BYREF

  v2 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v6, L"ModalExpereinceDialog OnDismissed");
  }
  LOBYTE(v3) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService((bool)v4, v3, v5);
  if ( this->m_popupClientEventToken.value )
  {
    ((void (__fastcall *)(Windows::Internal::Shell::Popups::IPopupClient *, __int64))this->m_popupClient.ptr_->remove_PropertyChanged)(
      this->m_popupClient.ptr_,
      this->m_popupClientEventToken.value);
    this->m_popupClientEventToken.value = 0LL;
  }
  ObjectWithSrwLock::LockExclusive((ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)], &lock);
  this->m_dialogSuppressionFlags |= 8u;
  if ( lock._psrwLock )
    ReleaseSRWLockExclusive(&lock._psrwLock->m_SRWLock);
  ModalExperienceDialog::RefreshModalState(this);
}
