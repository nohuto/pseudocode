/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x1804043B4
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEBQEAVProjectCharmSession@@@Z @ 0x180401900 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        IAvailableMiracastDeviceEnumeratorListener *pListener)
{
  Microsoft::WRL::ComPtr<IDeviceElementSource> *p_spDeviceEnumerationSource; // rsi
  HRESULT Instance; // edi
  IDeviceElementSource *ptr; // rcx
  _PresentationOptions presentationOptions; // [rsp+30h] [rbp-248h] BYREF
  _EnumerationConstraints constraints; // [rsp+50h] [rbp-228h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+280h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
  }
  if ( this->_spListener.ptr_ != pListener )
  {
    if ( pListener )
      pListener->AddRef(pListener);
    v10.ptr_ = (ITaskService *)this->_spListener.ptr_;
    this->_spListener.ptr_ = pListener;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  p_spDeviceEnumerationSource = &this->_spDeviceEnumerationSource;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceEnumerationSource);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)&this->_spDeviceEnumerationSource.ptr_);
  if ( Instance < 0 )
    goto LABEL_12;
  ptr = p_spDeviceEnumerationSource->ptr_;
  presentationOptions.nAutomationIdIndexBase = 0;
  presentationOptions.pszInitialSelection = 0LL;
  constraints.type = DDIT_Interface;
  *(_QWORD *)&constraints.deviceClass.Data1 = 7LL;
  presentationOptions.flags = DES_PF_INCLUDE_OFFLINE_DEVICES;
  Instance = ptr->Initialize(ptr, &constraints, &presentationOptions);
  if ( Instance < 0
    || (Instance = p_spDeviceEnumerationSource->ptr_->AddSink(
                     p_spDeviceEnumerationSource->ptr_,
                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
                     &this->_dwEnumerationSinkToken),
        this->_fRegisteredAsEnumerationSourceSink = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    this->Shutdown(this);
  }
  return (unsigned int)Instance;
}
