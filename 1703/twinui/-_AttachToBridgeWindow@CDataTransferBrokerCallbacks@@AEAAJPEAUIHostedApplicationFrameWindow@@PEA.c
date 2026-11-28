/*
 * XREFs of ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x1803EFF00
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1803EDA40 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     WPP_SF_qd @ 0x1801EB3D0 (WPP_SF_qd.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
        CDataTransferBrokerCallbacks *this,
        IHostedApplicationFrameWindow *pTargetFrameWindow,
        IPopupWindow *pPopupWindow)
{
  Microsoft::WRL::WeakRef *v6; // rax
  int _a2; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<IDuiElementProvider> spElementProvider; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+38h] [rbp-18h] BYREF
  DirectUI::Element *pElement; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> spBridge; // [rsp+88h] [rbp+38h] BYREF

  wpThis.ptr_ = 0LL;
  spBridge.ptr_ = (IHostedApplicationBridgeWindow *)&wpThis;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spBridge);
  _a2 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(this, v6);
  if ( _a2 >= 0 )
  {
    spBridge.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBridge);
    _a2 = pTargetFrameWindow->QueryInterface(
            pTargetFrameWindow,
            &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
            (void **)&spBridge);
    if ( _a2 >= 0 )
    {
      _a2 = spBridge.ptr_->SetEventSink(spBridge.ptr_, wpThis.ptr_);
      if ( _a2 >= 0 )
      {
        spElementProvider.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElementProvider);
        _a2 = pTargetFrameWindow->QueryInterface(
                pTargetFrameWindow,
                &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
                (void **)&spElementProvider);
        if ( _a2 >= 0 )
        {
          pElement = 0LL;
          _a2 = spElementProvider.ptr_->GetElement(spElementProvider.ptr_, &pElement);
          if ( _a2 >= 0 )
          {
            _a2 = pPopupWindow->SetDUIContent(pPopupWindow, pElement);
            if ( _a2 >= 0 )
            {
              IUnknown_SetSite(spBridge.ptr_, pPopupWindow);
              spBridge.ptr_->ShowApplication(spBridge.ptr_, ATT_FADE, 0LL);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElementProvider);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBridge);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, WPP_302bc3efe6f3369f9db59cdc98fd628a_Traceguids, this, _a2);
  }
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)wpThis.ptr_;
  if ( wpThis.ptr_ )
  {
    wpThis.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
  return (unsigned int)_a2;
}
