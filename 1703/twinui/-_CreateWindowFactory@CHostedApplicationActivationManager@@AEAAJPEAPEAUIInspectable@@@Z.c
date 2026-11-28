/*
 * XREFs of ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801A3374
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18000CFC0 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivationManager@@PEAVWeakRef@01@@Z @ 0x1801A2B00 (--$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::_CreateWindowFactory(
        CHostedApplicationActivationManager *this,
        IInspectable **ppWindowFactory)
{
  int Instance; // ebx
  Microsoft::WRL::WeakRef *v5; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  ZBID zbid; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IInitializeHostedWindowFactory> spFactory; // [rsp+78h] [rbp+30h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+80h] [rbp+38h] BYREF
  HWND__ *hwndFrame; // [rsp+88h] [rbp+40h] BYREF

  *ppWindowFactory = 0LL;
  Instance = this->_spFrame.ptr_->GetFrameWindow(this->_spFrame.ptr_, &hwndFrame);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)GetWindowBand(hwndFrame, &zbid) || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      wpThis.ptr_ = 0LL;
      spFactory.ptr_ = (IInitializeHostedWindowFactory *)&wpThis;
      v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spFactory);
      Instance = Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>(this, v5);
      if ( Instance >= 0 )
      {
        spFactory.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
        Instance = CoCreateInstance(
                     &CLSID_HostedWindowFactory,
                     0LL,
                     1u,
                     &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d,
                     (LPVOID *)&spFactory.ptr_);
        if ( Instance >= 0 )
        {
          Instance = spFactory.ptr_->Initialize(
                       spFactory.ptr_,
                       wpThis.ptr_,
                       &this->_rcPosition,
                       hwndFrame,
                       &this->_clsidFrame);
          if ( Instance >= 0 )
            Instance = spFactory.ptr_->QueryInterface(
                         spFactory.ptr_,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         (void **)ppWindowFactory);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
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
    }
  }
  return (unsigned int)Instance;
}
