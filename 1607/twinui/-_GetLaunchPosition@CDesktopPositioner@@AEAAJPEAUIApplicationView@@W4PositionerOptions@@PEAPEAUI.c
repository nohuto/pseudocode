/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB710
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB318 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x180099B30 (-IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x1800EAE4C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1800EB670 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x1800EBB28 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x18012DC70 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1801512C0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        __int64 a1,
        CWinRTApplicationView *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall *v7)(CWinRTApplicationView *, LPWSTR *); // rax
  int AppUserModelId; // eax
  unsigned int v9; // ebx
  DataPersistence::CDataPersistence *v10; // rbx
  int (*v11)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, struct IOcclusionBasedApplicationViewPosition **); // rax
  int Position; // eax
  unsigned int v13; // ebx
  __int64 (__fastcall *v14)(__int64, const GUID *, CWinRTApplicationView **); // rax
  int v15; // eax
  int v16; // esi
  CWinRTApplicationView *v17; // rdi
  __int64 (__fastcall *v18)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  int Application; // eax
  __int64 (__fastcall *v20)(struct IImmersiveApplication *, int); // rax
  int IsQuirkEnabled; // eax
  int DefaultRect; // eax
  CDesktopPositioner *v23; // rcx
  int fixed; // eax
  struct IOcclusionBasedApplicationViewPosition *v26; // rbx
  __int64 v27; // rdx
  CWinRTApplicationView *v28; // [rsp+28h] [rbp-39h] BYREF
  struct IImmersiveApplication *v29; // [rsp+30h] [rbp-31h] BYREF
  void *v30; // [rsp+38h] [rbp-29h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v31; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 *v32; // [rsp+48h] [rbp-19h] BYREF
  __int64 v33; // [rsp+50h] [rbp-11h]
  __int64 v34; // [rsp+58h] [rbp-9h]
  __int64 v35; // [rsp+60h] [rbp-1h]
  struct tagRECT v36; // [rsp+68h] [rbp+7h] BYREF
  struct tagRECT v37; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v35 = -2LL;
  *a4 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
  v33 = -1LL;
  v34 = -1LL;
  v7 = *(__int64 (__fastcall **)(CWinRTApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 112LL);
  if ( v7 == CWinRTApplicationView::GetAppUserModelId )
    AppUserModelId = CWinRTApplicationView::GetAppUserModelId(a2, (LPWSTR *)&v32);
  else
    AppUserModelId = v7(a2, (LPWSTR *)&v32);
  v9 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)AppUserModelId,
      (int)v28);
    goto LABEL_26;
  }
  v30 = 0LL;
  v31 = 0LL;
  v10 = *(DataPersistence::CDataPersistence **)(a1 + 152);
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v31);
  v11 = *(int (**)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, struct IOcclusionBasedApplicationViewPosition **))(*(_QWORD *)v10 + 24LL);
  if ( v11 == DataPersistence::CDataPersistence::GetPosition )
    Position = DataPersistence::CDataPersistence::GetPosition(v10, v32, &v31);
  else
    Position = ((__int64 (__fastcall *)(DataPersistence::CDataPersistence *, unsigned __int16 *, struct IOcclusionBasedApplicationViewPosition **))v11)(
                 v10,
                 v32,
                 &v31);
  if ( Position >= 0 )
  {
    v26 = v31;
    v28 = v31;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
    v28 = (CWinRTApplicationView *)v30;
    v30 = v26;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v28);
    v16 = 0;
LABEL_23:
    fixed = CDesktopPositioner::_FixPosition(a1, v16, (__int64)v30, a4);
    v9 = fixed;
    if ( fixed < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x420,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed,
        (int)v28);
    else
      v9 = 0;
    goto LABEL_25;
  }
  v13 = 0;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v14 = **(__int64 (__fastcall ***)(__int64, const GUID *, CWinRTApplicationView **))a2;
  if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v15 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            (__int64)a2,
            &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
            &v28);
  else
    v15 = v14((__int64)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v28);
  v16 = 1;
  if ( v15 >= 0 )
  {
    v29 = 0LL;
    v17 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v18 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v17 + 24LL);
    if ( v18 == CWinRTApplicationView::GetApplication )
      Application = CWinRTApplicationView::GetApplication(v17, &v29);
    else
      Application = v18(v17, &v29);
    if ( Application >= 0 )
    {
      v20 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, int))(*(_QWORD *)v29 + 328LL);
      if ( (char *)v20 == (char *)CImmersiveApp::IsQuirkEnabled )
        IsQuirkEnabled = CImmersiveApp::IsQuirkEnabled(v29, 0);
      else
        IsQuirkEnabled = v20(v29, 0);
      if ( IsQuirkEnabled )
        v13 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  DefaultRect = CDesktopPositioner::_GetDefaultRect(a1, 0LL, v13, &v36);
  v9 = DefaultRect;
  if ( DefaultRect < 0 )
  {
    v27 = 1031LL;
  }
  else if ( *(_DWORD *)(a1 + 236) )
  {
    DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v30);
    v9 = DefaultRect;
    if ( DefaultRect >= 0 )
      goto LABEL_22;
    v27 = 1035LL;
  }
  else
  {
    DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v23, &v36, &v37);
    v9 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v27 = 1040LL;
    }
    else
    {
      LODWORD(v29) = 3;
      DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                      &v30,
                      &v29,
                      &v37);
      v9 = DefaultRect;
      if ( DefaultRect >= 0 )
      {
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_23;
      }
      v27 = 1041LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)DefaultRect,
    (int)v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_25:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v30);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
  return v9;
}
