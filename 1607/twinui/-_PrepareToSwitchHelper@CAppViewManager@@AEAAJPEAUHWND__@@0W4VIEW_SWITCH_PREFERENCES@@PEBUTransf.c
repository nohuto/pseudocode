/*
 * XREFs of ?_PrepareToSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEBUTransferWindowOptions@@PEAPEAUIImmersiveApplicationInternal@@PEA_N4@Z @ 0x1802A1B70
 * Callers:
 *     ?_PrepareToSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A19F0 (-_PrepareToSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUI.c)
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A2B44 (-_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCall.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038670 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$Start@$$V@PrepareToSwitchHelper@CAppViewManagerTelemetry@@SA?AV01@XZ @ 0x180299FB4 (--$Start@$$V@PrepareToSwitchHelper@CAppViewManagerTelemetry@@SA-AV01@XZ.c)
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z @ 0x1802A15A4 (-_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N.c)
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z @ 0x1802A1824 (-_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z.c)
 *     WPP_SF_qqL @ 0x1802A3514 (WPP_SF_qqL.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppViewManager::_PrepareToSwitchHelper(
        CAppViewManager *a1,
        HWND a2,
        HWND a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        _BYTE *a7,
        _BYTE *a8)
{
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r14
  bool v15; // r13
  int GlomForWindow; // esi
  CAppViewManager *v17; // rcx
  struct IImmersiveApplicationInternal *v18; // rdi
  char IsMultiViewOperationAllowed; // al
  int v20; // ecx
  struct IImmersiveApplicationInternal *v21; // rbx
  int v22; // eax
  _QWORD *v23; // rcx
  USHORT v24; // dx
  __int64 *v25; // rdx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rax
  __int64 v30; // [rsp+28h] [rbp-E0h]
  bool v31[8]; // [rsp+38h] [rbp-D0h] BYREF
  struct IImmersiveApplicationInternal *v32; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-C0h] BYREF
  struct IImmersiveApplicationInternal *v34; // [rsp+50h] [rbp-B8h] BYREF
  CAppViewManager *v35; // [rsp+58h] [rbp-B0h]
  _BYTE *v36; // [rsp+60h] [rbp-A8h]
  __int64 v37; // [rsp+68h] [rbp-A0h]
  _BYTE *v38; // [rsp+70h] [rbp-98h]
  __int64 *v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  _QWORD v41[40]; // [rsp+88h] [rbp-80h] BYREF

  v40 = -2LL;
  v35 = a1;
  v37 = a5;
  v39 = a6;
  v38 = a7;
  v36 = a8;
  CAppViewManagerTelemetry::PrepareToSwitchHelper::Start<>((CAppViewManagerTelemetry::PrepareToSwitchHelper *)v41);
  *a6 = 0LL;
  *a7 = 0;
  *a8 = 0;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_qqL(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, v13, a2, a3, a4);
  v33 = 0LL;
  v14 = 0;
  v15 = 0;
  v32 = 0LL;
  v34 = 0LL;
  v31[0] = 0;
  v31[1] = 0;
  if ( a2 == a3 )
  {
    GlomForWindow = -2147024809;
    goto LABEL_59;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(a1, a2, &v32, v31);
  if ( GlomForWindow < 0 )
    goto LABEL_59;
  if ( !v31[0] )
  {
    GlomForWindow = -2147024891;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_744b5a02786d3827c59f46125b995a28_Traceguids,
        -2147024891);
    goto LABEL_59;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(a1, a3, &v34, &v31[1]);
  if ( GlomForWindow >= 0 )
  {
    v18 = v34;
    IsMultiViewOperationAllowed = CAppViewManager::_IsMultiViewOperationAllowed(v17, v34);
    v20 = GlomForWindow;
    if ( !IsMultiViewOperationAllowed )
      v20 = -2147024891;
    GlomForWindow = v20;
    if ( v20 >= 0 )
    {
      if ( v31[1] )
      {
        v21 = v32;
        if ( !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v32 + 400LL))(v32)
          && !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v18 + 400LL))(v18) )
        {
          if ( (a4 & 2) == 0 )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
            goto LABEL_26;
          }
          v22 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v35 + 14) + 96LL))(
                  *((_QWORD *)v35 + 14),
                  v21,
                  v18,
                  0LL);
          GlomForWindow = v22;
          v23 = WPP_GLOBAL_Control;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
LABEL_26:
            v14 = 1;
            v25 = (__int64 *)&v34;
            goto LABEL_53;
          }
          v24 = 20;
LABEL_22:
          WPP_SF_d(v23[2], v24, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids, v22);
          goto LABEL_26;
        }
        if ( (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v18 + 400LL))(v18) )
        {
          v15 = ((*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v21 + 280LL))(v21) & 2) != 0;
          if ( (a4 & 2) == 0 )
            goto LABEL_26;
          if ( (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v21 + 400LL))(v21) )
            *v36 = 1;
          v22 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v35 + 14) + 96LL))(
                  *((_QWORD *)v35 + 14),
                  v21,
                  v18,
                  0LL);
          GlomForWindow = v22;
          v23 = WPP_GLOBAL_Control;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            goto LABEL_26;
          v24 = 22;
          goto LABEL_22;
        }
        if ( (a4 & 2) == 0 )
        {
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
          if ( ((*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v21 + 280LL))(v21) & 2) != 0 )
          {
            v15 = 1;
          }
          else
          {
            v15 = 0;
            GlomForWindow = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *))(**((_QWORD **)v35 + 14) + 72LL))(
                              *((_QWORD *)v35 + 14),
                              v18);
          }
          *v36 = 1;
          goto LABEL_26;
        }
        v26 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, __int64))(**((_QWORD **)v35 + 14) + 96LL))(
                *((_QWORD *)v35 + 14),
                v18,
                v21,
                v37);
        GlomForWindow = v26;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids, v26);
      }
      else if ( (unsigned int)SHIsSameObject_14(v32, v18) )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
      }
      else
      {
        v27 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, __int64))(**((_QWORD **)v35 + 14) + 88LL))(
                *((_QWORD *)v35 + 14),
                a3,
                v18,
                v32,
                v37);
        GlomForWindow = v27;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          LODWORD(v30) = v27;
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Au,
            &WPP_744b5a02786d3827c59f46125b995a28_Traceguids,
            a2,
            v30);
        }
      }
      v25 = (__int64 *)&v32;
LABEL_53:
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v33, v25);
      if ( GlomForWindow >= 0 )
      {
        GlomForWindow = v14 == 0;
        if ( v15 )
        {
          *v38 = 1;
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
        }
        v28 = v33;
        v33 = 0LL;
        *v39 = v28;
      }
    }
  }
LABEL_59:
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (CAppManagerTelemetry::AppFrameHostStartup *)v41,
    GlomForWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v41[0] = &CAppViewManagerTelemetry::PrepareToSwitchHelper::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((CAppManagerTelemetry::AppFrameHostStartup *)v41);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v41);
  return (unsigned int)GlomForWindow;
}
