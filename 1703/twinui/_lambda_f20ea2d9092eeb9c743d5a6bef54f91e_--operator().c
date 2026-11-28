/*
 * XREFs of _lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::operator() @ 0x1801A3850
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 *     wil::details::ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___::_ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___ @ 0x1801894CC (wil--details--ScopeExitFn__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___--_ScopeExitFn__lambda_f20e.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x1800120F8 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::operator()(
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> **a1)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rdx
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *v3; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Myfirst; // r8
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+30h] [rbp+8h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > result; // [rsp+38h] [rbp+10h] BYREF

  if ( a1[2] )
  {
    wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&(*a1)[5]._Myend, &exclusiveLock);
    Mylast = (*a1)[6]._Mylast;
    v3 = *a1 + 6;
    Myfirst = v3->_Myfirst;
    if ( v3->_Myfirst != Mylast )
    {
      do
      {
        if ( (std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *)Myfirst->_Ptr == a1[2] )
          break;
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      if ( Myfirst != Mylast )
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          v3,
          &result,
          (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > >)Myfirst);
    }
    if ( exclusiveLock.m_ptr )
      ReleaseSRWLockExclusive(exclusiveLock.m_ptr);
  }
}
