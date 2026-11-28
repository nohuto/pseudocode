/*
 * XREFs of ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180348204
 * Callers:
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x1803487C0 (--_ECFileOpenPickerUI@@UEAAPEAXI@Z.c)
 *     ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x180348818 (--_ECFileOpenPickerUIBase@@UEAAPEAXI@Z.c)
 *     ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x180348850 (--_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z.c)
 *     _CFileOpenPickerUIInternal::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803488DC (_CFileOpenPickerUIInternal--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this, int a2)
{
  _TP_WAIT *pWaiter; // rcx
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx

  this->CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::CloakedIid<IItemDeselectedSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::CloakedIid<IItemDeselectedSink> >::Windows::Storage::Pickers::Provider::IFileOpenPickerUI::IInspectable::IUnknown::__vftable = (CFileOpenPickerUIBase_vtbl *)CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  this->CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::Microsoft::WRL::Implements<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::CloakedIid<IItemDeselectedSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Microsoft::WRL::CloakedIid<IItemDeselectedSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IItemDeselectedSink>::IItemDeselectedSink::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink> >_vtbl *)CFileOpenPickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  this->CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::CThreadRefTaker::__vftable = (CThreadRefTaker_vtbl *)CFileOpenPickerUIBase::`vftable';
  pWaiter = this->_pWaiter;
  if ( pWaiter )
  {
    SetThreadpoolWait(pWaiter, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(this->_pWaiter, 0);
    CloseThreadpoolWait(this->_pWaiter);
    this->_pWaiter = 0LL;
  }
  ptr = this->_evtClosingRequested.targets_.ptr_;
  if ( ptr )
  {
    this->_evtClosingRequested.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    this,
    a2);
}
