/*
 * XREFs of ??1CSearchPaneBrokerWrapper@@EEAA@XZ @ 0x1803DB6D0
 * Callers:
 *     ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x1803DB770 (--_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(CSearchPaneBrokerWrapper *this)
{
  ISearchControlBroker *ptr; // rsi
  Microsoft::WRL::ComPtr<ITaskService> v3; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spImplementation.ptr_;
  v3.ptr_ = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil> >,0,0>::ISearchControlBroker::IUnknown::__vftable = (CSearchPaneBrokerWrapper_vtbl *)CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil>,1,0>::ISearchControlBrokerLocal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( ptr->QueryInterface(ptr, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, (void **)&v3.ptr_) >= 0 )
      ((void (__fastcall *)(ITaskService *))v3.ptr_->Invoke)(v3.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spImplementation);
  this->refcount_ = -1073741823;
}
