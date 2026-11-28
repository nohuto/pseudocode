/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18008C8E8
 * Callers:
 *     ?add_ExitTransitionToCortanaCompleted@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180041820 (-add_ExitTransitionToCortanaCompleted@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEA.c)
 *     ?add_SetForegroundFailed@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180041860 (-add_SetForegroundFailed@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperie.c)
 *     ?add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800418A0 (-add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManag.c)
 *     ?add_DismissRequested@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800418E0 (-add_DismissRequested@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperience.c)
 *     ?add_Hidden@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180041920 (-add_Hidden@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManager@Ex.c)
 *     ?add_Destroyed@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180041960 (-add_Destroyed@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManager.c)
 *     ?add_Shown@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180041B00 (-add_Shown@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManager@Exp.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008B29C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18008E5A8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x18008E62C (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::AddInternal(
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> > *this,
        CPenWorkspaceExperienceManager *delegateInterface,
        void *bucketAssist,
        EventRegistrationToken *token)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  int v9; // ebx
  Microsoft::WRL::Details::EventTargetArray *v10; // rax
  Microsoft::WRL::Details::EventTargetArray *v11; // rbx
  void **bucketAssists; // r14
  IUnknown **i; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive addRemoveLock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pTempList; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> pNewList; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive targetsPointerLock; // [rsp+88h] [rbp+58h] BYREF

  token->value = 0LL;
  pTempList.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&addRemoveLock,
    &this->addRemoveLock_.SRWLock_);
  ptr = this->targets_.ptr_;
  pNewList.ptr_ = 0LL;
  if ( ptr )
    targetsPointerLock.sync_ = (_RTL_SRWLOCK *)(ptr->end_ - ptr->begin_ + 1);
  else
    targetsPointerLock.sync_ = (_RTL_SRWLOCK *)1;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
         &pNewList.ptr_,
         (unsigned __int64 *)&targetsPointerLock);
  if ( v9 < 0 )
  {
    if ( pNewList.ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pNewList.ptr_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
  }
  else
  {
    v10 = this->targets_.ptr_;
    v11 = pNewList.ptr_;
    if ( this->targets_.ptr_ )
    {
      bucketAssists = v10->bucketAssists_;
      for ( i = &v10->begin_->ptr_; i != (IUnknown **)v10->end_; ++i )
      {
        Microsoft::WRL::Details::EventTargetArray::AddTail(v11, *i, *bucketAssists);
        v10 = this->targets_.ptr_;
        ++bucketAssists;
      }
    }
    token->value = (__int64)delegateInterface;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v11->end_, delegateInterface);
    v11->bucketAssists_[v11->end_ - v11->begin_] = bucketAssist;
    ++v11->end_;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&targetsPointerLock,
      &this->targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&pTempList, &this->targets_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&this->targets_, &pNewList);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&targetsPointerLock);
    if ( pNewList.ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pNewList.ptr_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&addRemoveLock);
    v9 = 0;
    if ( pTempList.ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pTempList.ptr_);
  }
  return (unsigned int)v9;
}
