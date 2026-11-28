/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1803BEF04
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x1803BEFA0 (--_GCPlayToReceiverManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2FE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1803BFD48 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _TP_WAIT *pwait; // rcx
  void *hRegistryEvent; // rdx
  HKEY__ *hkAutoStart; // rcx
  void *v5; // rcx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  this->Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0>::IPlayToReceiverRegKeyChangeNotify::IInspectable::IUnknown::__vftable = (CPlayToReceiverManager_vtbl *)CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  this->Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  pwait = this->_pwait;
  if ( pwait )
  {
    hRegistryEvent = this->_hRegistryEvent;
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(pwait, hRegistryEvent, &pftTimeout);
    this->_pwait = 0LL;
  }
  hkAutoStart = this->_hkAutoStart;
  if ( hkAutoStart )
  {
    RegCloseKey(hkAutoStart);
    this->_hkAutoStart = 0LL;
  }
  v5 = this->_hRegistryEvent;
  if ( v5 )
  {
    CloseHandle(v5);
    this->_hRegistryEvent = 0LL;
  }
  CPlayToReceiverManager::_StopLauncher(this);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(&this->_shellReadyWnfSubscription);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spLauncher);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
}
