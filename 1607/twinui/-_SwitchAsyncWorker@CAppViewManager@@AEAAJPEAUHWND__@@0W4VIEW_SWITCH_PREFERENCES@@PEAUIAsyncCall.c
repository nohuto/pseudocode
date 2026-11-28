/*
 * XREFs of ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A2B44
 * Callers:
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::operator() @ 0x18029ADB8 (_lambda_c351e73145b1a7309d9c017ad02832ac_--operator().c)
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C6E0 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038670 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ??$Start@$$V@SwitchAsyncWorker@CAppViewManagerTelemetry@@SA?AV01@XZ @ 0x18029A05C (--$Start@$$V@SwitchAsyncWorker@CAppViewManagerTelemetry@@SA-AV01@XZ.c)
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z @ 0x1802A0F6C (-_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmer.c)
 *     ?_PrepareToSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEBUTransferWindowOptions@@PEAPEAUIImmersiveApplicationInternal@@PEA_N4@Z @ 0x1802A1B70 (-_PrepareToSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEBUTransf.c)
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802A2FE0 (-_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertyS.c)
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z @ 0x1802A3448 (-_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppViewManager::_SwitchAsyncWorker(
        CAppViewManager *a1,
        HWND a2,
        HWND a3,
        int a4,
        struct IAsyncCallback *a5)
{
  int v9; // r15d
  int v10; // edi
  int v11; // r13d
  struct IImmersiveApplicationInternal *v12; // rbx
  CAppViewManager *v13; // r12
  char v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  CAppViewManager *v18; // [rsp+48h] [rbp-B8h]
  struct IImmersiveApplicationInternal *v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[40]; // [rsp+80h] [rbp-80h] BYREF

  v21[2] = -2LL;
  v18 = a1;
  CAppViewManagerTelemetry::SwitchAsyncWorker::Start<>((CAppViewManagerTelemetry::SwitchAsyncWorker *)v22);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v19 = 0LL;
  v21[1] = 0LL;
  v21[0] = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v9 = CAppViewManager::_PrepareToSwitchHelper(a1, a2, a3, a4, (__int64)v21, (__int64 *)&v19, &v15, v16);
  v10 = 0;
  v11 = 0;
  v17 = 0;
  v12 = v19;
  if ( v9 == 1 )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
    v10 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, __int64, bool))(*(_QWORD *)v12 + 112LL))(
            v12,
            a3,
            2LL,
            (a4 & 1) == 0);
    if ( v10 < 0 )
    {
      v13 = v18;
LABEL_15:
      (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, _QWORD))(*(_QWORD *)v12 + 224LL))(
        v12,
        a3,
        0LL);
      goto LABEL_17;
    }
    if ( a5 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 352LL))(
             v12,
             3LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v20) < 0 )
      {
        v13 = v18;
      }
      else
      {
        v13 = v18;
        v10 = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                (__int64)v18,
                2,
                (__int64)v12,
                (__int64)a3,
                (__int64)a5,
                (__int64)&v17);
        v11 = v17;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    else
    {
      v13 = v18;
    }
    if ( v10 < 0 )
      goto LABEL_15;
  }
  else
  {
    v13 = v18;
  }
LABEL_17:
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v9 < 0 )
  {
    v10 = v9;
  }
  else if ( v15 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[19].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[19].Ptr);
    CAppViewManager::_TrySwitchToApplication(v13, v12, 0LL);
  }
  if ( a5 && !v11 )
    CAppViewManager::_s_QueueCallback(v12, a5, v10);
  if ( v10 >= 0 )
    v10 = v16[0] != 0;
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (CAppManagerTelemetry::AppFrameHostStartup *)v22,
    v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v22[0] = &CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((CAppManagerTelemetry::AppFrameHostStartup *)v22);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return (unsigned int)v10;
}
