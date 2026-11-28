/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z @ 0x180015308
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800154B0 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009B54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18000BE70 (-IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        wchar_t *pszAppId,
        IImmersiveApplication *pApplication,
        int *pbIsLastInstanceOfApplication)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT Service; // edi
  IApplicationViewCollection *ptr; // rbx
  unsigned int i; // esi
  Microsoft::WRL::ComPtr<IUnknown> *v12; // rax
  bool v13; // bl
  Microsoft::WRL::Details::Dummy v14; // r8
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v15; // rbx
  __int64 v16; // rax
  HSTRING__ *v17; // rdx
  __int64 (__fastcall *IsRegisteredApp)(CShellExperienceDispatcher *, HSTRING__ *, bool *); // rax
  int v19; // eax
  IObjectArray *v21; // rbx
  IWinRTApplicationView *v22; // rbx
  unsigned __int8 isShellExperienceApp[8]; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTAppView; // [rsp+38h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+40h] [rbp-59h] BYREF
  unsigned int cApps; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spExperienceDispatcher; // [rsp+60h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+68h] [rbp-31h] BYREF
  int bIsInSwitchers; // [rsp+70h] [rbp-29h] BYREF
  int bIsSameAppObject; // [rsp+74h] [rbp-25h] BYREF
  wchar_t *strRef; // [rsp+78h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+80h] [rbp-19h] BYREF

  strRef = pszAppId;
  spAppViewCollection.ptr_ = 0LL;
  spAppArray.ptr_ = 0LL;
  cApps = 0;
  *pbIsLastInstanceOfApplication = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spWinRTAppView);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              (void **)&spAppViewCollection.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spWinRTAppView);
  if ( Service >= 0 )
  {
    ptr = spAppViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
    Service = ptr->GetViewsByAppUserModelId(ptr, pszAppId, &spAppArray.ptr_);
    if ( Service >= 0 )
      Service = spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps);
  }
  for ( i = 0; Service >= 0 && i < cApps; ++i )
  {
    v21 = spAppArray.ptr_;
    spAppView.ptr_ = 0LL;
    spWinRTAppView.ptr_ = 0LL;
    spImmApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
    Service = v21->GetAt(v21, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView.ptr_);
    if ( Service >= 0 )
    {
      Service = spAppView.ptr_->GetShowInSwitchers(spAppView.ptr_, &bIsInSwitchers);
      if ( Service >= 0 )
      {
        if ( bIsInSwitchers )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                      &spAppView,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&spWinRTAppView) >= 0 )
          {
            v22 = spWinRTAppView.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
            Service = v22->GetApplication(v22, &spImmApp.ptr_);
            if ( Service >= 0 )
            {
              Service = spImmApp.ptr_->IsEqualByApp(spImmApp.ptr_, pApplication, &bIsSameAppObject);
              if ( Service >= 0 && !bIsSameAppObject )
              {
                *pbIsLastInstanceOfApplication = 0;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTAppView);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
                break;
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTAppView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  }
  spExperienceDispatcher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
  v12 = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spWinRTAppView);
  v13 = IUnknown_QueryService(
          v12->ptr_,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          (void **)&spExperienceDispatcher.ptr_) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spWinRTAppView);
  if ( v13 )
  {
    v15 = spExperienceDispatcher.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const wchar_t *const *)&strRef, v14);
    v17 = *(HSTRING__ **)(v16 + 24);
    IsRegisteredApp = (__int64 (__fastcall *)(CShellExperienceDispatcher *, HSTRING__ *, bool *))v15->IsRegisteredApp;
    if ( IsRegisteredApp == CShellExperienceDispatcher::IsRegisteredApp )
      v19 = CShellExperienceDispatcher::IsRegisteredApp(
              (CShellExperienceDispatcher *)v15,
              v17,
              (bool *)isShellExperienceApp);
    else
      v19 = IsRegisteredApp((CShellExperienceDispatcher *)v15, v17, (bool *)isShellExperienceApp);
    if ( v19 >= 0 && isShellExperienceApp[0] )
      *pbIsLastInstanceOfApplication = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  return (unsigned int)Service;
}
