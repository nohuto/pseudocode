/*
 * XREFs of ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180048B20
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180047B40 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64___lambda_758b2e0460ec60a3197f9f2eea1280c5___ @ 0x180046B60 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Exper.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180055A70 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AB014 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::RegisterAumid(
        CSingleViewShellExperience *this,
        HSTRING__ *aumid,
        EventRegistrationToken *token)
{
  char v6; // bl
  IWeakReference *ptr; // rdi
  HSTRING__ *hstr; // r14
  HSTRING__ *v9; // rax
  Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags flags; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v11; // r15
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *handler; // rcx
  HSTRING__ *v13; // r9
  HRESULT (__fastcall *RegisterForShellExperienceViewEvents)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, HSTRING__ *, HSTRING__ *, HSTRING__ *, Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *, EventRegistrationToken *); // rax
  HRESULT v15; // eax
  HRESULT v16; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rcx
  void (*Release)(void); // rax
  __int64 (__fastcall *v20)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::WeakRef weakRef; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v22; // [rsp+50h] [rbp-21h] BYREF
  CSingleViewShellExperience::RegisterAumid::__l7::<lambda_758b2e0460ec60a3197f9f2eea1280c5> v23; // [rsp+58h] [rbp-19h] BYREF
  __int64 v24; // [rsp+68h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+70h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v24 = -2LL;
  v6 = 0;
  LODWORD(weakRef.ptr_) = 0;
  ptr = this->_weakRefParent.ptr_;
  v22.ptr_ = (IAppLayoutItem *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
  if ( (this->_flags & 2) != 0 )
  {
    v25.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v25, L"ShellExperience", 0x10u, 0xFu);
    v6 = 1;
    LODWORD(weakRef.ptr_) = 1;
    hstr = v25.hstr_;
  }
  else
  {
    hstr = 0LL;
  }
  v9 = v25.hstr_;
  if ( (v6 & 1) != 0 )
    v9 = 0LL;
  v25.hstr_ = v9;
  flags = ((unsigned int)this->_flags >> 3) & 1;
  if ( (this->_flags & 0x10) != 0 )
    goto LABEL_10;
  v11 = this->_dispatcher.ptr_;
  v23.weakRef.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v23);
  v23.__this = this;
  handler = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64___lambda_758b2e0460ec60a3197f9f2eea1280c5___(
              (Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> > *)&weakRef,
              &v23)->ptr_;
  v13 = this->_experience.hstr_;
  RegisterForShellExperienceViewEvents = v11->RegisterForShellExperienceViewEvents;
  if ( (char *)RegisterForShellExperienceViewEvents == (char *)CShellExperienceDispatcher::RegisterForShellExperienceViewEvents )
    v15 = CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
            (CShellExperienceDispatcher *)v11,
            aumid,
            hstr,
            v13,
            flags,
            handler,
            token);
  else
    v15 = RegisterForShellExperienceViewEvents(v11, aumid, hstr, v13, flags, handler, token);
  v16 = v15;
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *)&weakRef);
  v17 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v23.weakRef.ptr_;
  if ( v23.weakRef.ptr_ )
  {
    v23.weakRef.ptr_ = 0LL;
    Release = (void (*)(void))v17->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
    else
      Release();
  }
  if ( v16 >= 0 )
LABEL_10:
    v16 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x82u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v16);
  if ( ptr )
  {
    v22.ptr_ = 0LL;
    v20 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      v20((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
  return (unsigned int)v16;
}
