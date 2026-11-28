/*
 * XREFs of wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___ @ 0x1800CDB1C
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180054650 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180034A2C (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___(
        CShellExperienceDispatcher::_BufferQueuedEvent::__l11::<lambda_92e6ec6c36a45481b6f1da74f243174c> *functor)
{
  __int64 v2; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    wil::srwlock::lock_exclusive(
      (Microsoft::WRL::Wrappers::SRWLock *)&functor->__this->_lock,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
    std::vector<PendingQueuedEvent>::push_back(&functor->__this->_pendingQueuedEvents, functor->pendingQueuedEvent);
    if ( result.sync_ )
      ReleaseSRWLockExclusive(result.sync_);
    v2 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return v2;
}
