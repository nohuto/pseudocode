/*
 * XREFs of ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800E07F0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1802B9930 (-SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1802B9A70 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180065030 (-_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x180099B30 (-IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z.c)
 *     ?IsRunning@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099D00 (-IsRunning@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802BB2D8 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSwitchController::_SwitchToApp(IUnknown **this, struct CSwitchController::ActivationData *a2)
{
  unsigned int v2; // ebx
  struct IImmersiveApplication **v3; // rsi
  CImmersiveApp *v6; // rcx
  int Instance; // edi
  __int64 (__fastcall *v9)(CImmersiveApp *, int *); // rax
  struct IImmersiveApplication *v10; // rdi
  HRESULT (__fastcall *v11)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  struct IImmersiveApplication *v13; // rcx
  __int64 (__fastcall *v14)(struct IImmersiveApplication *, int); // rax
  int IsQuirkEnabled; // eax
  struct IImmersiveApplication *v16; // rcx
  __int64 (__fastcall *v17)(struct IImmersiveApplication *, int); // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  const struct _GUID *v22; // r8
  int v23; // [rsp+58h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  v3 = (struct IImmersiveApplication **)((char *)a2 + 24);
  v6 = (CImmersiveApp *)*((_QWORD *)a2 + 3);
  Instance = 0;
  if ( v6 )
  {
    v9 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)v6 + 56LL);
    if ( v9 == CImmersiveApp::IsRunning )
      CImmersiveApp::IsRunning(v6, &v23);
    else
      v9(v6, &v23);
    if ( !v23 )
      goto LABEL_20;
    v10 = *v3;
    pv = 0LL;
    CoTaskMemFree(0LL);
    v11 = *(HRESULT (__fastcall **)(LPCWSTR *, LPWSTR *))(*(_QWORD *)v10 + 32LL);
    if ( v11 == CImmersiveApp::GetApplicationId )
      ApplicationId = CImmersiveApp::GetApplicationId((LPCWSTR *)v10, (LPWSTR *)&pv);
    else
      ApplicationId = v11((LPCWSTR *)v10, (LPWSTR *)&pv);
    Instance = ApplicationId;
    if ( ApplicationId >= 0 )
    {
      if ( (*((_BYTE *)a2 + 8) & 2) == 0 )
        Instance = CSwitchController::_RemoveAppWithPendingTermination(this, *v3);
      if ( Instance == -2147023598 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3);
    }
    CoTaskMemFree(pv);
    if ( Instance >= 0 )
    {
LABEL_20:
      if ( !*((_QWORD *)a2 + 4)
        || ((v13 = *v3,
             v14 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, int))(*(_QWORD *)*v3 + 328LL),
             (char *)v14 != (char *)CImmersiveApp::IsQuirkEnabled)
          ? (IsQuirkEnabled = v14(v13, 5))
          : (IsQuirkEnabled = CImmersiveApp::IsQuirkEnabled(v13, 5)),
            IsQuirkEnabled
         || ((v16 = *v3,
              v17 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, int))(*(_QWORD *)*v3 + 328LL),
              (char *)v17 != (char *)CImmersiveApp::IsQuirkEnabled)
           ? (v18 = v17(v16, 0))
           : (v18 = CImmersiveApp::IsQuirkEnabled(v16, 0)),
             v18)) )
      {
        pv = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pv);
        Instance = IUnknown_QueryService(
                     this[1],
                     &IID_IImmersiveApplicationManager,
                     &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                     &pv);
        if ( Instance >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(LPVOID, struct IImmersiveApplication *, __int64))(*(_QWORD *)pv + 56LL))(
                  pv,
                  *v3,
                  1LL);
          Instance = v19;
          if ( v19 < 0 )
          {
            if ( v19 == -2147024891 )
              goto LABEL_40;
            v20 = *((_QWORD *)a2 + 4);
            if ( !v20 )
            {
              if ( v19 == -2147023598 )
                v2 = 0x200000;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2 + 4);
              Instance = CDelayedTileActivation_CreateInstance(*v3, v2, v22, (void **)a2 + 4);
              goto LABEL_40;
            }
            if ( v19 != -2147023598 )
            {
              if ( v19 == -2147019873 )
                Instance = 0;
              goto LABEL_40;
            }
            Instance = 0;
            v21 = 0x200000LL;
            goto LABEL_31;
          }
          v20 = *((_QWORD *)a2 + 4);
          if ( v20 )
          {
            v21 = 0x1000000LL;
LABEL_31:
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, v21, (unsigned int)v21);
          }
        }
LABEL_40:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pv);
      }
    }
  }
  return (unsigned int)Instance;
}
