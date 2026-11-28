/*
 * XREFs of ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_KPEAUIAsyncCallback@@@Z @ 0x1802A2468
 * Callers:
 *     _lambda_7588f9a1f50dd5d662fd9f7f602d5568_::operator() @ 0x18029AB34 (_lambda_7588f9a1f50dd5d662fd9f7f602d5568_--operator().c)
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C820 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800385D8 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038624 (--1-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038670 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ @ 0x180104478 (--1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ.c)
 *     ??0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z @ 0x1801044C8 (--0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$Start@$$V@ShowViewAsyncWorker@CAppViewManagerTelemetry@@SA?AV01@XZ @ 0x180299FEC (--$Start@$$V@ShowViewAsyncWorker@CAppViewManagerTelemetry@@SA-AV01@XZ.c)
 *     ?SetAppActivationResponse@PositionerPropertySetHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@E@Z @ 0x18029CCA0 (-SetAppActivationResponse@PositionerPropertySetHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18029CD50 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ?SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18029CE50 (-SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z @ 0x1802A0F6C (-_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmer.c)
 *     ?_CompletePendingActivation@CAppViewManager@@AEAAJ_K@Z @ 0x1802A1190 (-_CompletePendingActivation@CAppViewManager@@AEAAJ_K@Z.c)
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z @ 0x1802A15A4 (-_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N.c)
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z @ 0x1802A1824 (-_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802A2FE0 (-_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertyS.c)
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z @ 0x1802A3448 (-_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z.c)
 *     WPP_SF_qqLL @ 0x1802A3578 (WPP_SF_qqLL.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAppViewManager::_ShowViewAsyncWorker(
        CAppViewManager *a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6,
        struct IAsyncCallback *a7)
{
  char v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  struct IImmersiveApplicationInternal *v14; // rbx
  bool v15; // r15
  CAppViewManager *v16; // rcx
  int GlomForWindow; // esi
  struct IImmersiveApplicationInternal *v18; // rdi
  bool v19; // r12
  int v20; // r15d
  unsigned __int8 v21; // al
  __int64 v22; // rsi
  int v23; // eax
  char v24; // al
  char v25; // r14
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v26; // rdx
  char v27; // r13
  CAppViewManager *v28; // r14
  int v29; // r14d
  struct IAsyncCallback *v30; // rbx
  IUnknown **v31; // rbx
  __int64 v33; // [rsp+20h] [rbp-E0h]
  char v34; // [rsp+40h] [rbp-C0h]
  bool v35; // [rsp+41h] [rbp-BFh] BYREF
  bool v36; // [rsp+42h] [rbp-BEh] BYREF
  char v37; // [rsp+43h] [rbp-BDh]
  CTaskWindow *v38; // [rsp+48h] [rbp-B8h] BYREF
  CAppViewManager *v39; // [rsp+50h] [rbp-B0h]
  struct IImmersiveApplicationInternal *v40; // [rsp+58h] [rbp-A8h] BYREF
  struct IPropertyStore *v41; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v42; // [rsp+68h] [rbp-98h] BYREF
  struct IImmersiveApplicationInternal *v43; // [rsp+70h] [rbp-90h] BYREF
  struct IIAMServiceProvider *v44; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v45; // [rsp+80h] [rbp-80h]
  HWND v46; // [rsp+88h] [rbp-78h]
  struct IAsyncCallback *v47; // [rsp+90h] [rbp-70h]
  void *v48[2]; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h]
  _QWORD v51[40]; // [rsp+D0h] [rbp-30h] BYREF

  v48[1] = (void *)-2LL;
  v45 = a4;
  v46 = a2;
  v39 = a1;
  v47 = a7;
  CAppViewManagerTelemetry::ShowViewAsyncWorker::Start<>((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v51);
  if ( !a6 )
  {
    v34 = 0;
    goto LABEL_5;
  }
  v34 = 1;
  if ( a2 != a3 )
  {
LABEL_5:
    v11 = 0;
    goto LABEL_6;
  }
  v11 = 1;
LABEL_6:
  v44 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))a1 + 14))(
    *((_QWORD *)a1 + 14),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v44);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v48,
    v44);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_qqLL(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, v13, a2, a3, a4, a5);
  v14 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  v43 = 0LL;
  v37 = 0;
  v15 = 0;
  v36 = 0;
  v35 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(a1, a3, &v43, &v35);
  v18 = v43;
  v19 = v35;
  if ( GlomForWindow >= 0 )
  {
    if ( v11 && !v35 )
      LODWORD(a3) = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v43 + 384LL))(v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    GlomForWindow = CAppViewManager::_GetGlomForWindow(v39, v46, &v42, &v36);
    v14 = v42;
    v15 = v36;
  }
  v35 = 1;
  LODWORD(v38) = 0;
  if ( GlomForWindow < 0 )
    goto LABEL_35;
  if ( !v19 && !v11 )
  {
    v20 = 1;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v21 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v18 + 416LL))(v18);
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids, 0LL, v21);
    }
    goto LABEL_37;
  }
  if ( !CAppViewManager::_IsMultiViewOperationAllowed(v16, v14) )
  {
    v19 = 0;
    v20 = -2147024891;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
    goto LABEL_37;
  }
  if ( !v15 )
  {
    v22 = *((_QWORD *)v39 + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v23 = (*(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal **))(*(_QWORD *)v22 + 80LL))(
            v22,
            v46,
            v14,
            &v40);
    GlomForWindow = v23;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids, v23);
    if ( GlomForWindow >= 0 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v40 + 368LL))(v40, 2LL);
      v37 = 1;
      goto LABEL_33;
    }
LABEL_35:
    v20 = (int)v38;
    goto LABEL_36;
  }
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v40, (__int64 *)&v42);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids);
LABEL_33:
  v24 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v18 + 416LL))(v18);
  v20 = (int)v38;
  if ( !v24 )
  {
LABEL_36:
    v19 = v35;
LABEL_37:
    v25 = 0;
    goto LABEL_38;
  }
  v25 = 1;
  v19 = 1;
LABEL_38:
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v41 = 0LL;
  if ( GlomForWindow >= 0
    && v19
    && (v50 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        GlomForWindow = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                          v50,
                          (__int64 *)&v41),
        v50 = 0LL,
        GlomForWindow >= 0) )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v38, v41);
    GlomForWindow = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v38,
                      (unsigned int)a3,
                      a5);
    if ( GlomForWindow < 0 )
    {
      v27 = v34;
    }
    else
    {
      GlomForWindow = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v38,
                        v45);
      v27 = v34;
      if ( GlomForWindow >= 0 && v34 )
      {
        LOBYTE(v26) = 1;
        GlomForWindow = PositionerPropertySetHelpers::SetAppActivationResponse(
                          (PositionerPropertySetHelpers *)&v38,
                          v26);
      }
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v38);
    if ( GlomForWindow >= 0 )
    {
      if ( v25 )
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[19].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[19].Ptr);
      v28 = v39;
      if ( v37 )
        GlomForWindow = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IPropertyStore *))(**((_QWORD **)v39 + 14) + 144LL))(
                          *((_QWORD *)v39 + 14),
                          v40,
                          v41);
      if ( GlomForWindow >= 0 )
        GlomForWindow = CAppViewManager::_TrySwitchToApplication(
                          v28,
                          v40,
                          (struct Windows::Foundation::Collections::IPropertySet *)v41);
    }
  }
  else
  {
    v27 = v34;
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v29 = 0;
  LODWORD(v38) = 0;
  if ( GlomForWindow < 0 )
  {
    if ( v40 && v14 && v14 != v40 )
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v39 + 14) + 96LL))(
        *((_QWORD *)v39 + 14),
        v40,
        v14,
        0LL);
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_744b5a02786d3827c59f46125b995a28_Traceguids,
        GlomForWindow);
    goto LABEL_66;
  }
  if ( !v19
    || (v30 = v47) == 0LL
    || !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v40 + 472LL))(v40) )
  {
LABEL_66:
    v31 = (IUnknown **)v39;
    goto LABEL_67;
  }
  v33 = (__int64)v30;
  v31 = (IUnknown **)v39;
  GlomForWindow = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                    (__int64)v39,
                    1,
                    (__int64)v40,
                    (__int64)v46,
                    v33,
                    (__int64)&v38);
  v29 = (int)v38;
LABEL_67:
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v47 && !v29 )
  {
    if ( GlomForWindow < 0 )
      v20 = GlomForWindow;
    CAppViewManager::_s_QueueCallback(v18, v47, v20);
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_744b5a02786d3827c59f46125b995a28_Traceguids, v20);
  }
  if ( GlomForWindow >= 0 )
    GlomForWindow = v19;
  if ( v27 )
    CAppViewManager::_CompletePendingActivation(v31, a6);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (CAppManagerTelemetry::AppFrameHostStartup *)v51,
    GlomForWindow);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  CAutoApplicationCreationResourceGuarantee::~CAutoApplicationCreationResourceGuarantee((CApplicationFrameService **)v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v51[0] = &CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((CAppManagerTelemetry::AppFrameHostStartup *)v51);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v51);
  return (unsigned int)GlomForWindow;
}
