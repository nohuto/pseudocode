/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800227E4
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180021A20 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180025170 (-IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180049FAC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::_PreAppClosing(
        CAppCrusher *this,
        IImmersiveApplication *pApp,
        APPCRUSHER_CLOSE_OPTIONS pCloseResult,
        AppCrusherCloseResult *pfWasClosedAsMultiView,
        bool *pApp_0)
{
  CLOSE_PROJECTION_RESULT *p_closeProjectionResult; // r8
  HRESULT (__fastcall *HandleClosingProjectionApp)(IProjectionManager *, IImmersiveApplication *, CLOSE_PROJECTION_RESULT *); // rax
  IImmersiveApplicationArrayService *ptr; // rbx
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v12; // rbx
  __int64 v13; // rax
  HSTRING__ *v14; // rdx
  HRESULT (__fastcall *IsRegisteredApp)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, HSTRING__ *, unsigned __int8 *); // rax
  int v16; // eax
  unsigned __int8 isShellExperienceApp[4]; // [rsp+20h] [rbp-91h] BYREF
  unsigned int cApps; // [rsp+24h] [rbp-8Dh] BYREF
  IImmersiveApplication *v19; // [rsp+28h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spApplicationArray; // [rsp+30h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spExperienceDispatcher; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spArrayService; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IProjectionManager> spProjectionManager; // [rsp+48h] [rbp-69h] BYREF
  AppCrusherCloseResult *v24; // [rsp+50h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+58h] [rbp-59h] BYREF
  CAppCrusher *v26; // [rsp+70h] [rbp-41h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszAppId; // [rsp+78h] [rbp-39h]
  AppCrusherCloseResult **v28; // [rsp+80h] [rbp-31h]
  IImmersiveApplication **v29; // [rsp+88h] [rbp-29h]
  void *v30; // [rsp+90h] [rbp-21h]
  const char *v31; // [rsp+98h] [rbp-19h]
  __int64 v32; // [rsp+A0h] [rbp-11h]
  __int16 v33; // [rsp+A8h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+B0h] [rbp-1h] BYREF
  void *retaddr; // [rsp+108h] [rbp+57h]

  cApps = 0;
  v19 = pApp;
  v24 = pfWasClosedAsMultiView;
  *pfWasClosedAsMultiView = Terminate;
  *pApp_0 = 0;
  spProjectionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionManager);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         (void **)&spProjectionManager.ptr_) >= 0 )
  {
    p_closeProjectionResult = &this->_closeProjectionResult;
    HandleClosingProjectionApp = spProjectionManager.ptr_->HandleClosingProjectionApp;
    if ( (char *)HandleClosingProjectionApp == (char *)CProjectionManager::HandleClosingProjectionApp )
      CProjectionManager::HandleClosingProjectionApp(
        (CProjectionManager *)spProjectionManager.ptr_,
        v19,
        p_closeProjectionResult);
    else
      HandleClosingProjectionApp(spProjectionManager.ptr_, v19, p_closeProjectionResult);
  }
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  if ( v19->GetApplicationId(v19, (wchar_t **)&spszAppId) >= 0 )
  {
    spArrayService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spArrayService);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (void **)&spArrayService.ptr_) >= 0 )
    {
      ptr = spArrayService.ptr_;
      spApplicationArray.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
      if ( ptr->GetAllApplicationsByAppID(ptr, spszAppId._pszStringData, &spApplicationArray.ptr_) >= 0
        && spApplicationArray.ptr_->GetCount(spApplicationArray.ptr_, &cApps) >= 0
        && cApps > 1 )
      {
        *v24 = Close;
        *pApp_0 = 1;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
    }
    spExperienceDispatcher.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (void **)&spExperienceDispatcher.ptr_) >= 0 )
    {
      v12 = spExperienceDispatcher.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v34,
        &spszAppId._pszStringData,
        (Microsoft::WRL::Details::Dummy)v11);
      v14 = *(HSTRING__ **)(v13 + 24);
      IsRegisteredApp = v12->IsRegisteredApp;
      if ( (char *)IsRegisteredApp == (char *)CShellExperienceDispatcher::IsRegisteredApp )
        v16 = CShellExperienceDispatcher::IsRegisteredApp((CShellExperienceDispatcher *)v12, v14, isShellExperienceApp);
      else
        v16 = IsRegisteredApp(v12, v14, isShellExperienceApp);
      if ( v16 >= 0 && isShellExperienceApp[0] )
      {
        *v24 = Close;
        v19->SetGhostVisualStyle(v19, GVS_USE_SPLASHSCREEN_VISUAL_ONCE);
      }
    }
    v26 = this;
    p_spszAppId = &spszAppId;
    v28 = &v24;
    v29 = &v19;
    v30 = retaddr;
    v31 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v33 = 905;
    v32 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(v10, v9, v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spArrayService);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionManager);
}
