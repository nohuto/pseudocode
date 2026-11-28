/*
 * XREFs of ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079B00
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180079D40 (-_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@In.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076D3C (--$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmer.c)
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7C00 (-ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016CA68 (--$As@UIImmersiveApplication@@@-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?ConditionallyNotifyUAOfLaunch@AppActivationPropertySetHelpers@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180192688 (-ConditionallyNotifyUAOfLaunch@AppActivationPropertySetHelpers@@YAJPEBGPEAUIPropertySet@Collecti.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CApplicationManager::_HandleViewNavigationRequested(
        CApplicationManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct IUnknown *a3)
{
  int First; // ebx
  CApplicationViewManager *Ptr; // rbx
  __int64 (__fastcall *v8)(CApplicationViewManager *__hidden, struct IImmersiveApplication *, struct IApplicationView **); // rax
  int ViewForApplication; // eax
  void **GITSitePtr; // rbx
  int (*v11)(ShellPositionerManager *__hidden, struct IApplicationView *, struct IUnknown *); // rax
  int v12; // eax
  CImmersiveApp *v13; // rbx
  __int64 (__fastcall *v14)(CImmersiveApp *__hidden, unsigned __int16 **); // rax
  int ApplicationId; // eax
  struct Windows::Foundation::Collections::IPropertySet *v16; // r8
  int v17; // eax
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  LPCWSTR psz; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v25; // [rsp+58h] [rbp-18h] BYREF
  int v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IApplicationView *v28; // [rsp+98h] [rbp+28h] BYREF
  CImmersiveApp *v29; // [rsp+A8h] [rbp+38h] BYREF

  v23 = -2LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v19 = 0LL;
  psz = 0LL;
  v21 = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  v24 = 0LL;
  v25 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)a2 + 8LL))(a2);
  v26 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
            (__int64)this,
            (int)&v24,
            &v19,
            0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( First >= 0 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(&v19, &v29);
    v28 = 0LL;
    Ptr = (CApplicationViewManager *)CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
    v8 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IImmersiveApplication *, struct IApplicationView **))(*(_QWORD *)Ptr + 56LL);
    if ( v8 == CApplicationViewManager::GetViewForApplication )
      ViewForApplication = CApplicationViewManager::GetViewForApplication(Ptr, v29, &v28);
    else
      ViewForApplication = v8(Ptr, v29, &v28);
    if ( ViewForApplication >= 0 )
    {
      ppvOut = 0LL;
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CApplicationManager *)((char *)this + 40), (void **)&psz);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      LODWORD(GITSitePtr) = IUnknown_QueryService(
                              (IUnknown *)*GITSitePtr,
                              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                              &GUID_ff964f56_8baf_4947_9c46_f227ec68ff34,
                              &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&psz);
      if ( (int)GITSitePtr >= 0 )
      {
        v11 = *(int (**)(ShellPositionerManager *__hidden, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)ppvOut + 32LL);
        v12 = v11 == ShellPositionerManager::ActivationRequested
            ? ShellPositionerManager::ActivationRequested((ShellPositionerManager *)ppvOut, v28, a3)
            : ((__int64 (__fastcall *)(void *, struct IApplicationView *, struct IUnknown *))v11)(ppvOut, v28, a3);
        if ( v12 >= 0 )
        {
          psz = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          v13 = v29;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&psz);
          v21 = -1LL;
          v22 = -1LL;
          v14 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, unsigned __int16 **))(*(_QWORD *)v13 + 32LL);
          if ( v14 == CImmersiveApp::GetApplicationId )
            ApplicationId = CImmersiveApp::GetApplicationId(v13, (unsigned __int16 **)&psz);
          else
            ApplicationId = v14(v13, (unsigned __int16 **)&psz);
          if ( ApplicationId >= 0 )
          {
            v17 = AppActivationPropertySetHelpers::ConditionallyNotifyUAOfLaunch(psz, (const unsigned __int16 *)a3, v16);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x14D8,
                (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
                (const char *)(unsigned int)v17,
                (int)ppvOut);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&psz);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
}
