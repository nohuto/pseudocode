/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F044
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180049FAC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x18006EC3C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x18006F398 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x18006F434 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180082BC0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CD20 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x18008D4E4 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        PositionerOptions options,
        IApplicationViewPosition **ppLaunchPosition)
{
  char v4; // r15
  HRESULT v6; // eax
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  unsigned int v10; // ebx
  PositionScenario v11; // r14d
  IApplicationPositionPersistence *ptr; // rbx
  HRESULT (__fastcall *GetPosition)(DataPersistence::CDataPersistence *, const wchar_t *, IOcclusionBasedApplicationViewPosition **); // rax
  int v14; // eax
  DefaultSizeOptions v15; // ebx
  IImmersiveApplication *v16; // rcx
  HRESULT DefaultRect; // eax
  CDesktopPositioner *v18; // rcx
  IWinRTApplicationView *v19; // rcx
  HRESULT fixed; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v21; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v22; // rcx
  unsigned int (__fastcall *v23)(IUnknown *); // rax
  IOcclusionBasedApplicationViewPosition *v25; // rbx
  void (*Release)(void); // rax
  unsigned int v27; // edx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spOrigLastPosition; // [rsp+20h] [rbp-A9h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPersistedPosition; // [rsp+28h] [rbp-A1h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+30h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-91h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+40h] [rbp-89h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE arg1; // [rsp+58h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v34; // [rsp+60h] [rbp-69h] BYREF
  IApplicationView *v35; // [rsp+68h] [rbp-61h] BYREF
  IApplicationViewPosition **ppFixedPosition[9]; // [rsp+70h] [rbp-59h] BYREF
  __int16 v37; // [rsp+B8h] [rbp-11h]
  tagRECT rcDefaultRestored; // [rsp+C0h] [rbp-9h] BYREF
  tagRECT rcWorkAreaRestorRect; // [rsp+D0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+128h] [rbp+5Fh]

  ppFixedPosition[1] = (IApplicationViewPosition **)-2LL;
  v4 = options;
  v35 = view;
  ppFixedPosition[0] = ppLaunchPosition;
  *ppLaunchPosition = 0LL;
  spszAppId._pszStringData = 0LL;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  v6 = v35->GetAppUserModelId(v35, &spszAppId._pszStringData);
  v10 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x42Au,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v6);
    goto LABEL_24;
  }
  ppFixedPosition[2] = (IApplicationViewPosition **)&spszAppId;
  ppFixedPosition[3] = (IApplicationViewPosition **)this;
  ppFixedPosition[4] = (IApplicationViewPosition **)&v35;
  ppFixedPosition[5] = (IApplicationViewPosition **)ppFixedPosition;
  ppFixedPosition[6] = (IApplicationViewPosition **)retaddr;
  ppFixedPosition[7] = (IApplicationViewPosition **)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  ppFixedPosition[8] = 0LL;
  v37 = 1070;
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(v8, v7, v9);
  if ( *ppFixedPosition[0] )
  {
LABEL_23:
    v10 = 0;
    goto LABEL_24;
  }
  spOrigLastPosition.ptr_ = 0LL;
  spPersistedPosition.ptr_ = 0LL;
  v11 = DefaultLaunch;
  if ( (v4 & 1) == 0 )
  {
    ptr = this->_spPositionPersistence.ptr_;
    GetPosition = (HRESULT (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *, IOcclusionBasedApplicationViewPosition **))ptr->GetPosition;
    v14 = GetPosition == DataPersistence::CDataPersistence::GetPosition
        ? DataPersistence::CDataPersistence::GetPosition(
            (DataPersistence::CDataPersistence *)ptr,
            spszAppId._pszStringData,
            &spPersistedPosition.ptr_)
        : GetPosition((DataPersistence::CDataPersistence *)ptr, spszAppId._pszStringData, &spPersistedPosition.ptr_);
    if ( v14 >= 0 )
    {
      v25 = spPersistedPosition.ptr_;
      v34.ptr_ = (IAppLayoutItem *)spPersistedPosition.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v34);
      v34.ptr_ = (IAppLayoutItem *)spOrigLastPosition.ptr_;
      spOrigLastPosition.ptr_ = v25;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&v34);
      v11 = PersistedLaunch;
LABEL_18:
      fixed = CDesktopPositioner::_FixPosition(
                this,
                v11,
                (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spOrigLastPosition.ptr_,
                ppFixedPosition[0]);
      v10 = fixed;
      if ( fixed >= 0 )
      {
        v21 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spPersistedPosition.ptr_;
        if ( spPersistedPosition.ptr_ )
        {
          spPersistedPosition.ptr_ = 0LL;
          Release = (void (*)(void))v21->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
          else
            Release();
        }
        v22 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spOrigLastPosition.ptr_;
        if ( spOrigLastPosition.ptr_ )
        {
          spOrigLastPosition.ptr_ = 0LL;
          v23 = v22->Release;
          if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
          else
            v23(v22);
        }
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x470u,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        fixed);
      goto LABEL_39;
    }
  }
  v15 = Default;
  spWinRTView.ptr_ = 0LL;
  if ( v35->QueryInterface(v35, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView.ptr_) >= 0 )
  {
    spApp.ptr_ = 0LL;
    if ( spWinRTView.ptr_->GetApplication(spWinRTView.ptr_, (IImmersiveApplication **)&spApp) >= 0 )
      v15 = ((__int64 (__fastcall *)(IImmersiveApplication *, _QWORD))spApp.ptr_->IsQuirkEnabled)(spApp.ptr_, 0LL) != 0;
    v16 = spApp.ptr_;
    if ( spApp.ptr_ )
    {
      spApp.ptr_ = 0LL;
      v16->Release(v16);
    }
  }
  DefaultRect = CDesktopPositioner::_GetDefaultRect(this, 0LL, v15, &rcDefaultRestored);
  v10 = DefaultRect;
  if ( DefaultRect < 0 )
  {
    v27 = 1111;
  }
  else if ( this->_fUseRestoreDefault )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spOrigLastPosition);
    DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                    &spOrigLastPosition.ptr_,
                    &rcDefaultRestored);
    v10 = DefaultRect;
    if ( DefaultRect >= 0 )
    {
LABEL_16:
      v19 = spWinRTView.ptr_;
      if ( spWinRTView.ptr_ )
      {
        spWinRTView.ptr_ = 0LL;
        v19->Release(v19);
      }
      goto LABEL_18;
    }
    v27 = 1115;
  }
  else
  {
    DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v18, &rcDefaultRestored, &rcWorkAreaRestorRect);
    v10 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v27 = 1120;
    }
    else
    {
      arg1 = ABVS_MAXIMIZED;
      DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                      &spOrigLastPosition.ptr_,
                      &arg1,
                      &rcWorkAreaRestorRect);
      v10 = DefaultRect;
      if ( DefaultRect >= 0 )
        goto LABEL_16;
      v27 = 1121;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v27,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    DefaultRect);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
LABEL_39:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spPersistedPosition);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spOrigLastPosition);
LABEL_24:
  if ( spszAppId._pszStringData )
  {
    CoTaskMemFree(spszAppId._pszStringData);
    spszAppId._pszStringData = 0LL;
  }
  spszAppId._cchStringData = 0LL;
  spszAppId._cchStringDataCapacity = 0LL;
  return v10;
}
