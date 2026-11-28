/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18026B0BC (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18026D7EC (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x18026D8D8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x18026DA44 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CShellFeedbackService::GetRunningApps(CShellFeedbackService *this, IObjectArray **ppObjectArray)
{
  int v4; // ebx
  IUnknown *v5; // rcx
  int v6; // eax
  CShellFeedbackService *v7; // rcx
  unsigned int i; // ebx
  IImmersiveApplicationArrayService *ptr; // rbx
  unsigned int j; // edi
  IImmersiveApplicationArray *v11; // rbx
  CShellFeedbackService *v12; // rcx
  IUnknown *v13; // rcx
  IImmersiveLauncher *v14; // rcx
  IClassicWindowManager *v15; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApplication; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppArrayService; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IClassicWindowManager> spClassicWindowManager; // [rsp+48h] [rbp-8h] BYREF
  CShellFeedbackService *cImmAppCount; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spColection; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spImmersiveApps; // [rsp+98h] [rbp+48h] BYREF

  *ppObjectArray = 0LL;
  spColection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spColection);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&spColection.ptr_);
  if ( v4 >= 0 )
  {
    v5 = *(IUnknown **)&this[-1].gap10;
    spClassicWindowManager.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           v5,
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           (void **)&spClassicWindowManager.ptr_) >= 0 )
    {
      cImmAppCount = 0LL;
      v6 = spClassicWindowManager.ptr_->GetWindowList(spClassicWindowManager.ptr_, (_CLASSIC_WINDOWS **)&cImmAppCount);
      v7 = cImmAppCount;
      if ( v6 >= 0 )
      {
        for ( i = 0;
              i < LODWORD(cImmAppCount->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable);
              ++i )
        {
          CShellFeedbackService::_AddClassicAppEntry(
            v7,
            *(HWND__ **)(*(_QWORD *)&v7->gap8 + 16LL * i),
            spColection.ptr_);
          v7 = cImmAppCount;
        }
      }
      cImmAppCount = 0LL;
      CoTaskMemFree(v7);
    }
    spImmAppArrayService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
    if ( IUnknown_QueryService(
           *(IUnknown **)&this[-1].gap10,
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (void **)&spImmAppArrayService.ptr_) >= 0 )
    {
      ptr = spImmAppArrayService.ptr_;
      spImmersiveApps.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApps);
      if ( ptr->GetImmersiveApplicationArray(ptr, &spImmersiveApps.ptr_) >= 0
        && spImmersiveApps.ptr_->GetCount(spImmersiveApps.ptr_, (unsigned int *)&cImmAppCount) >= 0 )
      {
        for ( j = 0; j < (unsigned int)cImmAppCount; ++j )
        {
          v11 = spImmersiveApps.ptr_;
          spImmersiveApplication.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
          if ( v11->GetAt(v11, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spImmersiveApplication.ptr_) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v12, spImmersiveApplication.ptr_, spColection.ptr_);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApps);
    }
    v13 = *(IUnknown **)&this[-1].gap10;
    spLauncher.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           v13,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&spLauncher.ptr_) >= 0 )
      CShellFeedbackService::_AddLauncherEntry(
        (CShellFeedbackService *)((char *)this - 88),
        spLauncher.ptr_,
        spColection.ptr_);
    v14 = spLauncher.ptr_;
    if ( spLauncher.ptr_ )
    {
      spLauncher.ptr_ = 0LL;
      v14->Release(v14);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
    v15 = spClassicWindowManager.ptr_;
    if ( spClassicWindowManager.ptr_ )
    {
      spClassicWindowManager.ptr_ = 0LL;
      v15->Release(v15);
    }
    v4 = spColection.ptr_->QueryInterface(
           spColection.ptr_,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)ppObjectArray);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spColection);
  return (unsigned int)v4;
}
