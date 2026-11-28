/*
 * XREFs of ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18038B24C
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18038BAE0 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x180389B3C (--$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivatio.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::CreateWindowFactory(
        ComponentUIHostedActivationManager *this,
        IInspectable **windowFactory)
{
  int Instance; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::WeakRef *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  HWND__ *targetFrameWindow[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IInitializeHostedWindowFactory> factory; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v16; // [rsp+78h] [rbp+38h] BYREF

  targetFrameWindow[1] = (HWND__ *)-2LL;
  *windowFactory = 0LL;
  factory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  Instance = CoCreateInstance(
               &CLSID_HostedWindowFactory,
               0LL,
               1u,
               &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d,
               (LPVOID *)&factory.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x86u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance);
    goto LABEL_17;
  }
  wpThis.ptr_ = 0LL;
  v16.ptr_ = &wpThis;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
  v7 = Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>(this, v6);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 137;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v7);
    goto LABEL_13;
  }
  v7 = this->m_targetFrame.ptr_->GetFrameWindow(this->m_targetFrame.ptr_, targetFrameWindow);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 139;
    goto LABEL_11;
  }
  v7 = factory.ptr_->Initialize(factory.ptr_, wpThis.ptr_, &this->m_hostPosition, targetFrameWindow[0], &GUID_NULL);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 140;
    goto LABEL_11;
  }
  v7 = factory.ptr_->QueryInterface(factory.ptr_, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)windowFactory);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 141;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_13:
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
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return v5;
}
