/*
 * XREFs of ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@@Z @ 0x18007D060
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180079480 (-_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicat.c)
 *     ?_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAPEAUIApplicationView@@@Z @ 0x1800796C4 (-_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationIn.c)
 *     ?GetPresentationLayer@CImmersiveApp@@UEAAJPEAPEAUIApplicationPresentationLayer@@@Z @ 0x180098DA0 (-GetPresentationLayer@CImmersiveApp@@UEAAJPEAPEAUIApplicationPresentationLayer@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5A00 (-InternalRelease@-$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BB5B0 (-UpdateSizeConstraints@CFrameApplicationPresentation@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7CC0 (-InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::HandleInitialPosition(
        CApplicationManager *this,
        struct IImmersiveApplicationInternal *a2,
        struct IUnknown *a3)
{
  CApplicationManager *v6; // rcx
  int v7; // ebx
  __int64 (__fastcall *v8)(CImmersiveApp *__hidden, struct IApplicationPresentationLayer **); // rax
  int PresentationLayer; // eax
  __int64 (__fastcall *v10)(CFrameApplicationPresentation *__hidden); // rax
  int v11; // eax
  void **GITSitePtr; // rbx
  __int64 (__fastcall *v13)(ShellPositionerManager *__hidden, struct IApplicationView *, struct IUnknown *); // rax
  int v14; // eax
  struct IApplicationView *v16; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  void *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IApplicationPresentationLayer *v20; // [rsp+78h] [rbp+38h] BYREF

  v18[1] = (void *)-2LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  v7 = CApplicationManager::_HandleViewCreation_EnsureApplicationView(v6, a2, &v16);
  if ( v7 >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease(&v20);
    v8 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationPresentationLayer **))(*(_QWORD *)a2 + 504LL);
    if ( v8 == CImmersiveApp::GetPresentationLayer )
      PresentationLayer = CImmersiveApp::GetPresentationLayer(a2, &v20);
    else
      PresentationLayer = v8(a2, &v20);
    if ( PresentationLayer >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden))(*(_QWORD *)v20 + 168LL);
      v11 = v10 == CFrameApplicationPresentation::UpdateSizeConstraints
          ? CFrameApplicationPresentation::UpdateSizeConstraints(v20)
          : ((__int64 (*)(void))v10)();
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBAE,
          (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v11,
          (int)v16);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    ppvOut = 0LL;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CApplicationManager *)((char *)this - 160), v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           &GUID_ff964f56_8baf_4947_9c46_f227ec68ff34,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v18);
    if ( v7 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(ShellPositionerManager *__hidden, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)ppvOut + 24LL);
      if ( v13 == ShellPositionerManager::InitializePosition )
        v14 = ShellPositionerManager::InitializePosition((ShellPositionerManager *)ppvOut, v16, a3);
      else
        v14 = v13((ShellPositionerManager *)ppvOut, v16, a3);
      v7 = v14;
      if ( v14 >= 0 )
        v7 = CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition(
               (CApplicationManager *)((char *)this - 200),
               a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
  return (unsigned int)v7;
}
