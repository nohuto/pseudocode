/*
 * XREFs of ??0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18037BDE8
 * Callers:
 *     ??0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18037BD08 (--0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18037BE9C (--0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18037B794 (--0-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 */

void __fastcall CFileOpenPickerUIBase::CFileOpenPickerUIBase(
        CFileOpenPickerUIBase *this,
        Microsoft::WRL::WeakRef wpView)
{
  IWeakReference_vtbl *v4; // rcx
  void (*v5)(void); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+30h] [rbp+8h] BYREF

  v6.ptr_ = (IAppLayoutItem *)wpView.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    this,
    (Microsoft::WRL::WeakRef)&v6);
  this->CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil> >,1,0>::Windows::Storage::Pickers::Provider::IFileOpenPickerUI::IInspectable::IUnknown::__vftable = (CFileOpenPickerUIBase_vtbl *)CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  this->CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>::IItemDeselectedSink::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  this->CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::CThreadRefTaker::__vftable = (CThreadRefTaker_vtbl *)CFileOpenPickerUIBase::`vftable';
  this->_evtClosingRequested.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->_evtClosingRequested.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->_evtClosingRequested.addRemoveLock_.SRWLock_);
  this->_pWaiter = 0LL;
  v4 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v5 = (void (*)(void))*((_QWORD *)v4->QueryInterface + 2);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
    else
      v5();
  }
}
