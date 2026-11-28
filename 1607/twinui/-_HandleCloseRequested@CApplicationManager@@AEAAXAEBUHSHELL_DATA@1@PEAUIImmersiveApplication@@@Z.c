/*
 * XREFs of ?_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z @ 0x180292E04
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038670 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@AltF4CloseRequested@CAppManagerTelemetry@@SA?AV01@XZ @ 0x18028C5CC (--$Start@$$V@AltF4CloseRequested@CAppManagerTelemetry@@SA-AV01@XZ.c)
 *     ?_TryRouteCloseRequest@CApplicationManager@@AEAA_NAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z @ 0x180293324 (-_TryRouteCloseRequest@CApplicationManager@@AEAA_NAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CApplicationManager::_HandleCloseRequested(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *a2,
        struct IImmersiveApplication *a3)
{
  CApplicationManager *v6; // rcx
  void **GITSitePtr; // rbx
  HRESULT v8; // eax
  char v9; // bl
  int v10; // eax
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  void *v12[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v13[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v12[1] = (void *)-2LL;
  CAppManagerTelemetry::AltF4CloseRequested::Start<>((CAppManagerTelemetry::AltF4CloseRequested *)v13);
  if ( !CApplicationManager::_TryRouteCloseRequest(v6, a2, a3) )
  {
    ppvOut = 0LL;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CApplicationManager *)((char *)this + 40), v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           (const GUID *const)&SID_AppCrusher,
           &GUID_336a4a4c_8525_42e5_8c56_4c47412576b8,
           &ppvOut);
    if ( v8 >= 0 )
    {
      v9 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1812,
        (__int64)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v8);
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v12);
    if ( v9 )
    {
      if ( (*(int (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[19].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[19].Ptr) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD, _QWORD, _QWORD, int, int, _DWORD))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                a3,
                0LL,
                0LL,
                0LL,
                2,
                1,
                0);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x181B,
            (__int64)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (CAppManagerTelemetry::AppFrameHostStartup *)v13,
    0);
  v13[0] = &CAppManagerTelemetry::AltF4CloseRequested::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((CAppManagerTelemetry::AppFrameHostStartup *)v13);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
}
