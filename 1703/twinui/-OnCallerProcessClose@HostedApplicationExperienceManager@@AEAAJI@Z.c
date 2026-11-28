/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801A3D58
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_114dad444adc193c7aade9f9770ff531___::operator() @ 0x1801A38D0 (CCrashDetector--CLambdaHandler__lambda_114dad444adc193c7aade9f9770ff531___--operator().c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x1800120F8 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbx
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *p_m_activationContexts; // r15
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // rdi
  int **v7; // rax
  int v8; // ebp
  std::_Ref_count_base *v9; // rcx
  __int64 *v10; // rax
  std::_Ref_count_base *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // edi
  std::shared_ptr<MenuSection> v16; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+80h] [rbp+8h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > result; // [rsp+90h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock, &exclusiveLock);
  Mylast = this->m_activationContexts._Mylast;
  p_m_activationContexts = &this->m_activationContexts;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v16, (const std::shared_ptr<MenuSection> *)i);
    v8 = **v7;
    v9 = (std::_Ref_count_base *)v7[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 == activationContextId )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v11 = 0LL;
  }
  else
  {
    std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v16, (const std::shared_ptr<MenuSection> *)i);
    v11 = (std::_Ref_count_base *)v10[1];
    v10[1] = 0LL;
    v12 = *v10;
    *v10 = 0LL;
    if ( v16._Rep )
      std::_Ref_count_base::_Decref(v16._Rep);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      p_m_activationContexts,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)i);
    if ( v12 )
    {
      if ( exclusiveLock.m_ptr )
        ReleaseSRWLockExclusive(exclusiveLock.m_ptr);
      v13 = *(_QWORD *)(v12 + 40);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 336LL))(v13, 0LL);
      v14 = 0;
      goto LABEL_19;
    }
  }
  v14 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1BBu,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147023728);
  if ( exclusiveLock.m_ptr )
    ReleaseSRWLockExclusive(exclusiveLock.m_ptr);
LABEL_19:
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v14;
}
