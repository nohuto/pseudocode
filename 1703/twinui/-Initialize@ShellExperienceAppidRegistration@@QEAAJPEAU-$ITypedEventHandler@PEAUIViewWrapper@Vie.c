/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x1800B9774
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180055A70 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellExperienceAppidRegistration::Initialize(
        ShellExperienceAppidRegistration *this,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *handler,
        HSTRING__ *aumid,
        HSTRING__ *coreExperience,
        Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags flags,
        Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *viewEventDispatcher)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  bool v11; // zf
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // esi
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx
  unsigned int v17; // edx
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> spViewEventDispatcher; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension> viewEventDispatcherDesktopExtension; // [rsp+80h] [rbp+30h] BYREF
  HSTRING__ *str; // [rsp+90h] [rbp+40h] BYREF

  str = aumid;
  v20 = -2LL;
  v9 = Microsoft::WRL::Wrappers::HString::Set(&this->_aumid, &str);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x55u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v9);
    return v10;
  }
  v11 = (flags & 1) == 0;
  this->_verFlags = flags & 1;
  v12 = viewEventDispatcher;
  if ( !v11 )
  {
    spViewEventDispatcher.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *)viewEventDispatcher;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spViewEventDispatcher);
    viewEventDispatcherDesktopExtension.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEventDispatcherDesktopExtension);
    v18 = v12->QueryInterface(
            v12,
            &GUID_f36451a9_014a_43ea_9492_ff81c012e15f,
            (void **)&viewEventDispatcherDesktopExtension.ptr_);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v18 = viewEventDispatcherDesktopExtension.ptr_->RegisterForViewEventsWithOptions(
              viewEventDispatcherDesktopExtension.ptr_,
              handler,
              this->_aumid.hstr_,
              coreExperience,
              this->_verFlags,
              &this->_viewEventDispatcherToken);
      v14 = v18;
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEventDispatcherDesktopExtension);
        v12->Release(v12);
        goto LABEL_4;
      }
      v17 = 96;
    }
    else
    {
      v17 = 95;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEventDispatcherDesktopExtension);
    v12->Release(v12);
    return v14;
  }
  v13 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *, HSTRING__ *, HSTRING__ *, EventRegistrationToken *))viewEventDispatcher->RegisterForViewEventsWithOptions)(
          viewEventDispatcher,
          handler,
          this->_aumid.hstr_,
          coreExperience,
          &this->_viewEventDispatcherToken);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x59u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v13);
    return v14;
  }
LABEL_4:
  if ( (Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *)this->_viewEventDispatcher.ptr_ != v12 )
  {
    viewEventDispatcherDesktopExtension.ptr_ = v12;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&viewEventDispatcherDesktopExtension);
    ptr = this->_viewEventDispatcher.ptr_;
    this->_viewEventDispatcher.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *)v12;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
