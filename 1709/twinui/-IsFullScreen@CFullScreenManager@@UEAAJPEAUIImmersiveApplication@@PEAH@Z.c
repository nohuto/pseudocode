/*
 * XREFs of ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180039220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18000EB18 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlin.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___ @ 0x180054404 (ShellPositionerHelpers--PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180060560 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800605C4 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800627C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::IsFullScreen(
        CFullScreenManager *this,
        IImmersiveApplication *pApp,
        int *pfFullScreen)
{
  int v6; // eax
  HRESULT v7; // ebx
  HRESULT v8; // eax
  void *v9; // rcx
  IApplicationView *ptr; // rbx
  bool v11; // cl
  IGlobalInterfaceTable *v12; // rcx
  HRESULT v13; // eax
  __int64 (*GetUnmarshalClass)(void); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  PositionerPriority *v16; // rcx
  IApplicationView *v17; // rcx
  char v19; // [rsp+50h] [rbp-69h] BYREF
  wil_ReportingKind kind; // [rsp+58h] [rbp-61h] BYREF
  __int16 v21; // [rsp+5Ch] [rbp-5Dh]
  void *ppvOut; // [rsp+60h] [rbp-59h] BYREF
  PositionerPriority *v23; // [rsp+68h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+70h] [rbp-49h] BYREF
  CFullScreenManager::IsViewFullScreen::__l8::<lambda_eb2cc6511245377122e43e66e928b914> fn; // [rsp+78h] [rbp-41h] BYREF
  wil_details_RecordUsageResult result; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v27[2]; // [rsp+A8h] [rbp-11h] BYREF
  int v28; // [rsp+B8h] [rbp-1h]
  wil_details_RecordUsageResult v29; // [rsp+C0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  *pfFullScreen = 0;
  spView.ptr_ = 0LL;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         this[-1]._notificationListeners._spGIT.ptr_,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Cu,
      "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppvOut);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, IImmersiveApplication *, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           pApp,
           &spView);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3Eu,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v8);
    v9 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x115u,
      "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      v7);
  }
  else
  {
    ptr = spView.ptr_;
    *pfFullScreen = 0;
    v23 = 0LL;
    if ( ptr->GetPositionerPriority(ptr, (IShellPositionerPriority **)&v23) >= 0 )
    {
      v19 = 0;
      if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetCachedFeatureEnabledState(v11);
      LOBYTE(v21) = 3;
      LODWORD(ppvOut) = 0;
      WORD2(ppvOut) = v21;
      kind = wil_ReportingKind_DeviceUsage;
      v29 = *wil_details_RecordUsageInPropertyCache(
               &result,
               &`wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetFeaturePropertyCache'::`2'::data,
               wil_details_ServiceReportingKind_DeviceUsage,
               0,
               1u);
      if ( g_wil_details_recordFeatureUsage )
      {
        if ( g_wil_details_recordFeatureUsage == wil::details::RecordFeatureUsageCallback )
          wil::details::RecordFeatureUsageCallback(
            0x9A07C0u,
            &`wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetFeaturePropertyCache'::`2'::data,
            &v29);
        else
          g_wil_details_recordFeatureUsage(
            0x9A07C0u,
            &`wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetFeaturePropertyCache'::`2'::data,
            &v29);
        if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
        {
          v27[0] = 0LL;
          v28 = 0;
          v27[1] = 2LL;
          g_wil_details_recordFeatureUsage(10094528u, 0LL, (wil_details_RecordUsageResult *)v27);
        }
      }
      if ( !v29.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
      {
        if ( g_wil_details_pfnFeatureLoggingHook == wil::details::FeatureLoggingHook )
          wil::details::FeatureLoggingHook(
            0x9A07C0u,
            (const FEATURE_LOGGED_TRAITS *)&ppvOut,
            0LL,
            1,
            &kind,
            0LL,
            0,
            1uLL);
        else
          g_wil_details_pfnFeatureLoggingHook(
            0x9A07C0u,
            (const FEATURE_LOGGED_TRAITS *)&ppvOut,
            0LL,
            1,
            &kind,
            0LL,
            0,
            1uLL);
      }
      v12 = this[-1]._notificationListeners._spGIT.ptr_;
      fn.isHandledInternally = (bool *)&v19;
      fn.pView = ptr;
      fn.pfFullScreen = pfFullScreen;
      v13 = ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___(v12, ptr, &fn);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xF0u,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          v13);
      if ( !v19 )
      {
        GetUnmarshalClass = (__int64 (*)(void))v23->GetUnmarshalClass;
        if ( (char *)GetUnmarshalClass == (char *)PositionerPriority::GetCurrentPositioner )
          CurrentPositioner = PositionerPriority::GetCurrentPositioner(v23);
        else
          CurrentPositioner = (unsigned int)GetUnmarshalClass();
        *pfFullScreen = CurrentPositioner == SPT_FULLSCREEN;
      }
    }
    v16 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      v16->Release(v16);
    }
    v7 = 0;
  }
  v17 = spView.ptr_;
  if ( spView.ptr_ )
  {
    spView.ptr_ = 0LL;
    v17->Release(v17);
  }
  return (unsigned int)v7;
}
