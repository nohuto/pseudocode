/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x1801A3508
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801A34E0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__ea_1801A34E0.c)
 * Callees:
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18000DA50 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x1801A3168 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 */

void __fastcall CHostedApplicationActivationManager::_OnConnectedStandbyChanged(
        CHostedApplicationActivationManager *this,
        bool isInConnectedStandby)
{
  _RTL_SRWLOCK *m_ptr; // rcx
  bool m_appLaunchStarted; // si
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(this, isInConnectedStandby);
  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->m_appLaunchStartedLock, &lock);
  m_ptr = lock.m_ptr;
  m_appLaunchStarted = this->m_appLaunchStarted;
  this->m_appLaunchStarted = 0;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  if ( this->m_isShellExperience && !isInConnectedStandby && m_appLaunchStarted && this->_spSplashScreenTimer.ptr_ )
  {
    ApplicationHostTelemetry::ResumingSplashScrenTimerDueToCSExit((wil::details::static_lazy<ApplicationHostLogging> *)m_ptr);
    v6 = this->_spSplashScreenTimer.ptr_->ApplaunchStarted(this->_spSplashScreenTimer.ptr_, SS_DEFAULT);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x244u, "shell\\twinui\\applicationhost\\applicationhost.cpp", v6);
  }
}
