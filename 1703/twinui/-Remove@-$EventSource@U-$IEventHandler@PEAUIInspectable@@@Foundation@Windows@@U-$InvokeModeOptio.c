/*
 * XREFs of ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18001F1D4
 * Callers:
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180017EE8 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windo.c)
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x18001E308 (-Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008B29C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x18008E62C (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x180208AEC (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
        Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> > *this,
        EventRegistrationToken token)
{
  Microsoft::WRL::Details::EventTargetArray *v4; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v6; // rbx
  bool v7; // r13
  _RTL_SRWLOCK *v8; // r12
  int v9; // ebx
  Microsoft::WRL::ComPtr<IUnknown> *begin; // r15
  void **bucketAssists; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive targetsPointerLock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pNewList; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pTempList; // [rsp+80h] [rbp+50h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive addRemoveLock; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  pTempList.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&addRemoveLock,
    &this->addRemoveLock_.SRWLock_);
  ptr = this->targets_.ptr_;
  if ( !this->targets_.ptr_ )
  {
    v9 = 0;
LABEL_15:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
    return (unsigned int)v9;
  }
  v6 = 0LL;
  v7 = 0;
  v8 = (_RTL_SRWLOCK *)(ptr->end_ - ptr->begin_ - 1);
  pNewList.ptr_ = 0LL;
  targetsPointerLock.sync_ = v8;
  if ( !v8 )
  {
    v7 = ptr->begin_->ptr_ == (IUnknown *)token.value;
LABEL_4:
    if ( v7 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&targetsPointerLock,
        &this->targetsPointerLock_.SRWLock_);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&pTempList, &this->targets_);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&this->targets_, &pNewList);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&targetsPointerLock);
      v4 = pTempList.ptr_;
      v6 = pNewList.ptr_;
    }
    goto LABEL_6;
  }
  v9 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
         &pNewList.ptr_,
         (unsigned __int64 *)&targetsPointerLock);
  if ( v9 < 0 )
  {
    if ( pNewList.ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pNewList.ptr_);
    goto LABEL_15;
  }
  v6 = pNewList.ptr_;
  begin = this->targets_.ptr_->begin_;
  if ( begin != this->targets_.ptr_->end_ )
  {
    bucketAssists = this->targets_.ptr_->bucketAssists_;
    do
    {
      if ( v7 || (IUnknown *)token.value != begin->ptr_ )
      {
        if ( !v8 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v6, begin->ptr_, *bucketAssists++);
        v8 = (_RTL_SRWLOCK *)((char *)v8 - 1);
      }
      else
      {
        v7 = 1;
      }
      ++begin;
    }
    while ( begin != this->targets_.ptr_->end_ );
    v4 = pTempList.ptr_;
    goto LABEL_4;
  }
LABEL_6:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
  v9 = 0;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return (unsigned int)v9;
}
