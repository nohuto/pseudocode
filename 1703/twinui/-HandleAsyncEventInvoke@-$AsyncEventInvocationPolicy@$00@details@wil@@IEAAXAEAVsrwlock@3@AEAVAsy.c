/*
 * XREFs of ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z @ 0x1803040C4
 * Callers:
 *     _lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_ @ 0x1802FE1B0 (_lambda_1f9975cb7f2a372f565670acf46ad214_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803017E8 (--4-$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U-$default_delete@UAsyncEventWorkItemBase@d.c)
 *     ?GetNextWorkItem@AsyncEventWorkQueue@details@wil@@QEAA?AV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@XZ @ 0x180303ED8 (-GetNextWorkItem@AsyncEventWorkQueue@details@wil@@QEAA-AV-$unique_ptr@UAsyncEventWorkItemBase@de.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18030D490 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
        wil::details::AsyncEventInvocationPolicy<1> *this,
        Microsoft::WRL::Wrappers::SRWLock *srwLockWorkQueue,
        wil::details::AsyncEventWorkQueue *workQueue)
{
  char v4; // di
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > *NextWorkItem; // rax
  wil::details::AsyncEventWorkItemBase *Myptr; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > workQueueLock; // [rsp+20h] [rbp-28h] BYREF
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > result; // [rsp+28h] [rbp-20h] BYREF
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > workItem; // [rsp+68h] [rbp+20h] BYREF

  workItem._Myptr = 0LL;
  v4 = 0;
  do
  {
    wil::srwlock::lock_exclusive(srwLockWorkQueue, &workQueueLock);
    if ( workQueue->m_firstEntry._Myptr )
    {
      NextWorkItem = wil::details::AsyncEventWorkQueue::GetNextWorkItem(workQueue, &result);
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        &workItem,
        NextWorkItem);
      if ( result._Myptr )
        ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))result._Myptr->~wil::details::AsyncEventWorkItemBase)(
          result._Myptr,
          1LL);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &workQueueLock,
        0LL);
      Myptr = workItem._Myptr;
      workItem._Myptr->RaiseEvent(workItem._Myptr);
      ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))Myptr->~wil::details::AsyncEventWorkItemBase)(
        Myptr,
        1LL);
      workItem._Myptr = 0LL;
    }
    else
    {
      this->m_fSerializedInvokeWorkerInProgress = 0;
      v4 = 1;
    }
    if ( workQueueLock.m_ptr )
      ReleaseSRWLockExclusive(workQueueLock.m_ptr);
  }
  while ( !v4 );
}
