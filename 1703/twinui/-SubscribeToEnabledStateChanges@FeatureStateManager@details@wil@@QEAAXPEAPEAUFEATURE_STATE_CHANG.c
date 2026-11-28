/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18003A914
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18003A8E0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18003AB94 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x18003AC18 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV-$unique_any_t@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        wil::details::FeatureStateManager *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **subscription,
        void (__fastcall *callback)(void *),
        void *context)
{
  unsigned __int64 buffer; // r8
  unsigned __int64 v9; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rax
  _QWORD *v11; // rdx
  __int128 data; // [rsp+20h] [rbp-18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp+8h] BYREF

  *subscription = 0LL;
  if ( this->m_fInitialized )
  {
    wil::srwlock::lock_exclusive(
      (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&lock);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &this->m_wnfMachineSubscription,
      _WIL_WNF_WIL_MACHINE_FEATURE_STORE,
      this);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &this->m_wnfUserSubscription,
      _WIL_WNF_WIL_USER_FEATURE_STORE,
      this);
    v9 = 0LL;
    if ( ((this->m_subscriptions.m_data.bufferEnd - this->m_subscriptions.m_data.buffer) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      buffer = (unsigned __int64)this->m_subscriptions.m_data.buffer;
      v11 = (_QWORD *)buffer;
      while ( *v11 )
      {
        ++v9;
        v11 += 2;
        if ( v9 >= (unsigned __int64)&this->m_subscriptions.m_data.bufferEnd[-buffer] >> 4 )
          goto LABEL_3;
      }
      *(_QWORD *)&data = callback;
      *((_QWORD *)&data + 1) = context;
      *(_OWORD *)(buffer + 16 * v9) = data;
      v10 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v9 + 1);
    }
    else
    {
LABEL_3:
      *(_QWORD *)&data = callback;
      *((_QWORD *)&data + 1) = context;
      if ( !wil::details_abi::heap_buffer::push_back(&this->m_subscriptions.m_data, &data, buffer) )
      {
LABEL_6:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
        return;
      }
      v10 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(this->m_subscriptions.m_data.bufferEnd
                                                                     - this->m_subscriptions.m_data.buffer) >> 4);
    }
    *subscription = v10;
    goto LABEL_6;
  }
}
