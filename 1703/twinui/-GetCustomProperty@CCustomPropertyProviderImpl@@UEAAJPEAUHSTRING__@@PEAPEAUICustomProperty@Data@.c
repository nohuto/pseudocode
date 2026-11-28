/*
 * XREFs of ?GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x18023B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCustomPropertyProviderImpl::GetCustomProperty(
        CCustomPropertyProviderImpl *this,
        HSTRING__ *hstrName,
        Windows::UI::Xaml::Data::ICustomProperty **ppCustomProperty)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IObservableObjectFactoryStatics> *p_spFactory; // rsi
  HSTRING__ *hstr; // rbx
  int ActivationFactory; // ebx
  Microsoft::WRL::ComPtr<IInspectable> spInspectableValue; // [rsp+40h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(spInspectableValue.ptr_) = 0;
  p_spFactory = &this->_spFactory;
  *ppCustomProperty = 0LL;
  if ( this->_spFactory.ptr_
    || (v11.hstr_ = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v11,
          RuntimeClass_Windows_Internal_Storage_ObservableObjectFactory,
          0x31u,
          0x30u),
        hstr = v11.hstr_,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spFactory),
        ActivationFactory = RoGetActivationFactory(hstr, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, p_spFactory),
        ActivationFactory >= 0) )
  {
    spInspectableValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectableValue);
    ActivationFactory = this->GetPropertyValue(
                          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::Nil>,1,0>,
                          hstrName,
                          (IInspectable **)&spInspectableValue);
    if ( ActivationFactory >= 0 )
      ActivationFactory = p_spFactory->ptr_->CreateObservableProperty(
                            p_spFactory->ptr_,
                            hstrName,
                            spInspectableValue.ptr_,
                            (Windows::Internal::Storage::IPropertyValueProvider *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL)),
                            0,
                            ppCustomProperty);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectableValue);
  }
  return (unsigned int)ActivationFactory;
}
