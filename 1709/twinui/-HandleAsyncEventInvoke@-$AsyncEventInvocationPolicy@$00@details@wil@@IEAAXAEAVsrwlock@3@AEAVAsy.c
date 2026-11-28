/*
 * XREFs of ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z @ 0x1802D8488
 * Callers:
 *     _lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_ @ 0x1802D25D0 (_lambda_1f9975cb7f2a372f565670acf46ad214_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D5AF4 (--4-$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U-$default_delete@UAsyncEventWorkItemBase@d.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1802E1AA4 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
        wil::details::AsyncEventInvocationPolicy<1> *this,
        wil::srwlock *srwLockWorkQueue,
        wil::details::AsyncEventWorkQueue *workQueue)
{
  char v4; // si
  bool v7; // zf
  wil::srwlock *m_ptr; // rcx
  wil::details::AsyncEventWorkItemBase *Myptr; // rbx
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > workItem; // [rsp+20h] [rbp-10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > workQueueLock; // [rsp+28h] [rbp-8h] BYREF
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > _Right; // [rsp+68h] [rbp+38h] BYREF

  workItem._Myptr = 0LL;
  v4 = 0;
  do
  {
    AcquireSRWLockExclusive(&srwLockWorkQueue->m_lock);
    v7 = workQueue->m_firstEntry._Myptr == 0LL;
    m_ptr = srwLockWorkQueue;
    workQueueLock.m_ptr = &srwLockWorkQueue->m_lock;
    if ( v7 )
    {
      this->m_fSerializedInvokeWorkerInProgress = 0;
      v4 = 1;
    }
    else
    {
      _Right._Myptr = 0LL;
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        &_Right,
        &workQueue->m_firstEntry);
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        &workQueue->m_firstEntry,
        &_Right._Myptr->nextEntry);
      if ( !workQueue->m_firstEntry._Myptr )
        workQueue->m_tailNextPointer = &workQueue->m_firstEntry;
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        &workItem,
        &_Right);
      if ( _Right._Myptr )
        ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))_Right._Myptr->~wil::details::AsyncEventWorkItemBase)(
          _Right._Myptr,
          1LL);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &workQueueLock,
        0LL);
      Myptr = workItem._Myptr;
      workItem._Myptr->RaiseEvent(workItem._Myptr);
      ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))Myptr->~wil::details::AsyncEventWorkItemBase)(
        Myptr,
        1LL);
      m_ptr = (wil::srwlock *)workQueueLock.m_ptr;
      workItem._Myptr = 0LL;
    }
    if ( m_ptr )
      ReleaseSRWLockExclusive(&m_ptr->m_lock);
  }
  while ( !v4 );
}
