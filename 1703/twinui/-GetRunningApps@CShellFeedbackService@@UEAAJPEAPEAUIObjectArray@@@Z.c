/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180286F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x180285C60 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microso.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x180288420 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x18028850C (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180288678 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CShellFeedbackService::GetRunningApps(CShellFeedbackService *this, IObjectArray **ppObjectArray)
{
  int v4; // ebx
  IUnknown *parray; // rcx
  int v6; // eax
  CShellFeedbackService *v7; // rcx
  unsigned int i; // ebx
  IImmersiveApplicationArrayService *ptr; // rbx
  unsigned int j; // edi
  IImmersiveApplicationArray *v11; // rbx
  CShellFeedbackService *v12; // rcx
  IClassicWindowManager *v13; // rcx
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
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>(&spColection.ptr_);
  if ( v4 >= 0 )
  {
    parray = (IUnknown *)this[-1]._rgPublish._parray;
    spClassicWindowManager.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           parray,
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
              i < LODWORD(cImmAppCount->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IFeedbackHubAppInfo,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IFeedbackHubAppInfo,Microsoft::WRL::Details::Nil> >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable);
              ++i )
        {
          CShellFeedbackService::_AddClassicAppEntry(
            v7,
            (HWND__ *)v7->_spunkSite.ptr_[2 * i].__vftable,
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
           (IUnknown *)this[-1]._rgPublish._parray,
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
    spLauncher.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
    if ( IUnknown_QueryService(
           (IUnknown *)this[-1]._rgPublish._parray,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&spLauncher.ptr_) >= 0 )
      CShellFeedbackService::_AddLauncherEntry(
        (CShellFeedbackService *)((char *)this - 64),
        spLauncher.ptr_,
        spColection.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncher);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
    v13 = spClassicWindowManager.ptr_;
    if ( spClassicWindowManager.ptr_ )
    {
      spClassicWindowManager.ptr_ = 0LL;
      v13->Release(v13);
    }
    v4 = spColection.ptr_->QueryInterface(
           spColection.ptr_,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)ppObjectArray);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spColection);
  return (unsigned int)v4;
}
