/*
 * XREFs of ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0
 * Callers:
 *     ?_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@PEAUIImmersiveApplication@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18007C564 (-_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E644 (-_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_.c)
 *     ?SetChromeOptions@CFrameApplicationPresentation@@UEAAJUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@Z @ 0x180036860 (-SetChromeOptions@CFrameApplicationPresentation@@UEAAJUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@Z.c)
 *     ?SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z @ 0x180036C00 (-SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z @ 0x180095E74 (-_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_.c)
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x180095FE4 (-_UpdateApplication@CImmersiveApp@@AEAA-AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEB.c)
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z @ 0x1800990A0 (-GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B93E0 (-HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9888 (-CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9BE8 (-_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z @ 0x1800B9C34 (-RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z.c)
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0001@@W4GHOST_STATUS@@@Z @ 0x1800B9CE0 (-ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core.c)
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9FA8 (-IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?SetTitlebarConfiguration@CFrameApplicationPresentation@@UEAAJPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800BA7C0 (-SetTitlebarConfiguration@CFrameApplicationPresentation@@UEAAJPEAUIApplicationViewTitlebarConfig.c)
 *     ?GetSystemVisual@CFrameApplicationPresentation@@UEBA?AW4FRAME_SYSTEM_VISUAL@@XZ @ 0x1800BBD60 (-GetSystemVisual@CFrameApplicationPresentation@@UEBA-AW4FRAME_SYSTEM_VISUAL@@XZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800BE1CC (-ReportStopActivity@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Start@AEAPEAG@SetViewPosition@CImmersiveAppTelemetry@@SA?AV01@AEAPEAG@Z @ 0x18012B444 (--$Start@AEAPEAG@SetViewPosition@CImmersiveAppTelemetry@@SA-AV01@AEAPEAG@Z.c)
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B840 (--1-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_18012B840.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x18012F5DC (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F680 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInternal@@@Z @ 0x18016B2FC (-IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInter.c)
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016B444 (-IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveAp.c)
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z @ 0x180184DFC (-_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLaye.c)
 *     ?ComputePAW@@YA?AW4POSITION_APP_WINDOWS@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@_N22@Z @ 0x18018AEB4 (-ComputePAW@@YA-AW4POSITION_APP_WINDOWS@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@_N.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18019F330 (-reset@-$shared_object@V-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param_ea_18019F330.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z @ 0x1802A7F40 (-SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z @ 0x1802A8B44 (-_EnsureCapacity@-$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPP.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CImmersiveApp::SetViewPosition(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IApplicationViewTitlebarConfiguration *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        void *a8,
        unsigned int a9,
        unsigned int a10)
{
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // r13
  char v15; // r15
  struct IApplicationPresentationLayer *v16; // rdx
  CImmersiveApp::CloakType *v17; // rcx
  bool v18; // al
  unsigned int v19; // ebx
  unsigned int v20; // r15d
  void (__fastcall *v21)(CImmersiveApp *__hidden, struct IImmersiveMonitor **); // rax
  char v22; // r13
  __int64 v23; // rsi
  __int64 v24; // rbx
  __int64 (*v25)(void); // rax
  int v26; // eax
  bool v27; // dl
  struct IImmersiveMonitor *v28; // rcx
  unsigned int v29; // edi
  char v30; // bl
  CFrameApplicationPresentation *v32; // rcx
  __int64 (__fastcall *v33)(CFrameApplicationPresentation *__hidden, struct IApplicationViewTitlebarConfiguration *); // rax
  void (__fastcall *v34)(struct IApplicationViewTitlebarConfiguration *); // rax
  unsigned int v35; // esi
  bool IsApplicationWindowGhost; // al
  __int64 v37; // rcx
  int updated; // eax
  __int64 v39; // rcx
  __int64 (__fastcall *v40)(__int64, __int64); // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  void (*v43)(void); // rax
  unsigned int v44; // eax
  struct IApplicationViewTitlebarConfiguration **v45; // rax
  __int64 v46; // rcx
  PSRWLOCK v47; // rsi
  char *Ptr; // rdx
  _DWORD *v49; // rdx
  int v50; // eax
  __int64 v51; // rdx
  volatile signed __int32 *v52; // rbx
  char v53; // [rsp+38h] [rbp-D0h]
  unsigned int v54; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v55; // [rsp+40h] [rbp-C8h] BYREF
  BOOL fPending[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v57; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+68h] [rbp-A0h] BYREF
  struct IApplicationViewTitlebarConfiguration *v61; // [rsp+70h] [rbp-98h]
  __int64 v62; // [rsp+78h] [rbp-90h] BYREF
  PSRWLOCK v63; // [rsp+80h] [rbp-88h] BYREF
  int *v64; // [rsp+88h] [rbp-80h]
  __int64 v65; // [rsp+90h] [rbp-78h]
  int v66; // [rsp+98h] [rbp-70h]
  __int64 v67; // [rsp+A0h] [rbp-68h]
  int v68; // [rsp+A8h] [rbp-60h]
  __int64 v69; // [rsp+B0h] [rbp-58h]
  void **v70; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v71[24]; // [rsp+C0h] [rbp-48h] BYREF
  int v72; // [rsp+D8h] [rbp-30h]
  _DWORD *v73; // [rsp+E8h] [rbp-20h]
  int v74; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v75[48]; // [rsp+F8h] [rbp-10h] BYREF
  void *v76; // [rsp+128h] [rbp+20h]
  char v77; // [rsp+130h] [rbp+28h]
  void *Block; // [rsp+1D0h] [rbp+C8h]
  __int64 v79; // [rsp+1D8h] [rbp+D0h]
  volatile signed __int32 *v80; // [rsp+1E8h] [rbp+E0h] BYREF

  v65 = -2LL;
  v55 = a3;
  *(_QWORD *)fPending = a2;
  Context = a8;
  CImmersiveAppTelemetry::SetViewPosition::Start<unsigned short * &>((CImmersiveAppTelemetry::SetViewPosition *)&v70);
  if ( (a5 & 0xFFFFF800) != 0
    || (a5 & 0x48) == 0x48
    || (a5 & 0x600) == 0x600
    || (a5 & 0x180) == 0x180
    || a9 && ((a9 - 1LL) & a9) != 0 )
  {
    v29 = -2147024809;
    goto LABEL_59;
  }
  v14 = (*(_BYTE *)(a1 + 512) || (*(_DWORD *)(a1 + 384) & 1) == 0 && (*(_DWORD *)(a1 + 384) & 8) == 0) && (a5 & 3) != 0;
  v61 = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)a4 + 8LL))(a4);
  }
  else if ( (a5 & 0x780) != 0 )
  {
    v45 = (struct IApplicationViewTitlebarConfiguration **)Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&v60);
    a4 = *v45;
    *v45 = 0LL;
    v62 = 0LL;
    v61 = a4;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v62);
    v46 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v46);
    }
    if ( a4 )
    {
      if ( (a5 & 0x180) != 0 )
        (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, bool))(*(_QWORD *)a4 + 24LL))(
          a4,
          (a5 & 0x80u) != 0);
      if ( (a5 & 0x600) != 0 )
        (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64, _QWORD))(*(_QWORD *)a4 + 40LL))(
          a4,
          1LL,
          (a5 >> 9) & 1);
    }
  }
  v15 = 0;
  if ( a9 != 2 && v14 )
    goto LABEL_107;
  if ( (a5 & 1) != 0 )
  {
    v16 = *(struct IApplicationPresentationLayer **)(a1 + 248);
    v17 = (CImmersiveApp::CloakType *)(a1 + 408);
    *(_DWORD *)(a1 + 408) &= ~a9;
LABEL_17:
    CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer(v17, v16);
    goto LABEL_18;
  }
  if ( (a5 & 2) != 0 )
  {
    v16 = *(struct IApplicationPresentationLayer **)(a1 + 248);
    v17 = (CImmersiveApp::CloakType *)(a1 + 408);
    *(_DWORD *)(a1 + 408) |= a9;
    goto LABEL_17;
  }
LABEL_18:
  if ( !v14 )
  {
    v54 = 0;
    v66 = 0;
    v67 = 0LL;
    v68 = 0;
    v69 = 0LL;
    if ( !*(_BYTE *)(a1 + 296) || *(_BYTE *)(a1 + 297) )
    {
      if ( (a5 & 2) != 0 )
      {
        v53 = 1;
        if ( a9 )
        {
LABEL_22:
          v18 = a6 == 1
             && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                   (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                   (struct IImmersiveApplicationInternal *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 80) >> 64)));
          if ( v15 )
            v19 = a5 & 0xFFFFFFFE;
          else
            v19 = a5 & 0xFFFFFFFD;
          if ( (v19 & 1) != 0 && *(_DWORD *)(a1 + 408) )
            v19 &= ~1u;
          if ( v15 )
          {
            if ( (v19 & 2) != 0 )
            {
LABEL_32:
              if ( v18 )
                v19 &= ~4u;
              LOBYTE(v12) = *(_QWORD *)fPending != 0LL;
              LOBYTE(v13) = v15;
              v20 = ComputePAW(v55, v19, v12, v13, v18);
              v57 = 0LL;
              v21 = *(void (__fastcall **)(CImmersiveApp *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)a1 + 464LL);
              if ( v21 == CImmersiveApp::GetMonitorInternal )
                CImmersiveApp::GetMonitorInternal((CImmersiveApp *)a1, &v57);
              else
                v21((CImmersiveApp *)a1, &v57);
              if ( (v20 & 1) == 0
                || CReportWindowVisibilityChange::IsReportingEnabled(
                     (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                     v57,
                     (struct IImmersiveApplicationInternal *)(a1 & -(__int64)(a1 != 80))) )
              {
                v22 = 0;
              }
              else
              {
                v22 = 1;
                v47 = CApplicationManagerUtility::g_pIAMGlobals;
                Ptr = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
                if ( Ptr != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
                  || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                            &CApplicationManagerUtility::g_pIAMGlobals[1],
                            Ptr + 1) >= 0 )
                {
                  v49 = (char *)v47[1].Ptr + 4 * (__int64)v47[2].Ptr++;
                  if ( v49 )
                    *v49 = 1;
                }
              }
              if ( *(_QWORD *)(a1 + 272) && (v19 & 1) != 0 )
              {
                v35 = 0;
                if ( a6 == 1
                  && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                        (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                        (struct IImmersiveApplicationInternal *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 80) >> 64))) )
                {
                  v35 = 2;
                }
                IsApplicationWindowGhost = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136));
                v37 = a1 + 136;
                if ( IsApplicationWindowGhost )
                  CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus(v37, v35);
                else
                  CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual(v37, 0LL, v35);
              }
              v23 = a1 - 80;
              if ( Context )
              {
                v39 = *(_QWORD *)(v23 + 328);
                v40 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 112LL);
                v41 = *(_QWORD *)Context;
                if ( v40 == CFrameApplicationPresentation::SetChromeOptions )
                  CFrameApplicationPresentation::SetChromeOptions(v39, v41);
                else
                  v40(v39, v41);
              }
              if ( a4 )
              {
                v32 = *(CFrameApplicationPresentation **)(v23 + 328);
                v33 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)v32 + 120LL);
                if ( v33 == CFrameApplicationPresentation::SetTitlebarConfiguration )
                  CFrameApplicationPresentation::SetTitlebarConfiguration(v32, a4);
                else
                  v33(v32, a4);
              }
              if ( (v19 & 3) != 0 )
              {
                if ( (v19 & 1) != 0 )
                {
                  CImmersiveApp::_SetPos_ShowApplication(a1 - 80, *(__int64 *)fPending, v55, v20, v22);
                }
                else
                {
                  v44 = 0;
                  if ( (v19 & 4) != 0 )
                    v44 = (v22 != 0) + 1;
                  CImmersiveApp::_SetPos_HideApplication(a1 - 80, *(__int64 *)fPending, v55, v20, v44);
                }
                v20 = 0;
              }
              if ( v53 && *(_BYTE *)(a1 + 296) )
              {
                *(_BYTE *)(a1 + 296) = 0;
                CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136));
              }
              v24 = *(_QWORD *)fPending;
              if ( (v20 & 3) != 0 )
              {
                updated = CImmersiveApp::_UpdateApplication(
                            a1 - 80,
                            *(struct IApplicationViewPosition **)fPending,
                            v55,
                            v20);
                if ( v22 )
                {
                  if ( updated == 1 )
                  {
                    v55 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL))(a1, &v55);
                    CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
                      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136),
                      9LL);
                    CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
                      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136),
                      10LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                  }
                }
              }
              if ( (v20 & 8) != 0 )
                (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 80LL))(*(_QWORD *)(a1 + 248), v24);
              if ( a10 )
              {
                v42 = *(_QWORD *)(a1 + 248);
                v43 = *(void (**)(void))(*(_QWORD *)v42 + 200LL);
                if ( (char *)v43 == (char *)CFrameApplicationPresentation::SetBand )
                  CFrameApplicationPresentation::SetBand(v42, a10);
                else
                  v43();
              }
              if ( (*(_BYTE *)(a1 + 384) & 1) != 0 )
              {
                v25 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 248) + 48LL);
                v26 = v25 == CFrameApplicationPresentation::GetSystemVisual
                    ? CFrameApplicationPresentation::GetSystemVisual()
                    : v25();
                if ( v26
                  && CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136)) )
                {
                  CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(
                    (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136),
                    v27);
                }
              }
              if ( v22 )
              {
                v59 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
                (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL))(a1, &v59);
                if ( CApplicationManagerUtility::g_pIAMGlobals[2].Ptr )
                  --CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
              }
              v28 = v57;
              if ( v57 )
              {
                v57 = 0LL;
                (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v28 + 16LL))(v28);
              }
              v29 = v54;
              goto LABEL_58;
            }
          }
          else if ( (v19 & 1) == 0 )
          {
            goto LABEL_32;
          }
          v19 &= 0xFFFFFFF3;
          goto LABEL_32;
        }
      }
    }
    else
    {
      v15 = 1;
    }
    v53 = 0;
    goto LABEL_22;
  }
LABEL_107:
  v29 = -2147019873;
LABEL_58:
  if ( a4 )
  {
    v61 = 0LL;
    v34 = *(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)a4 + 16LL);
    if ( (char *)v34 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a4);
    else
      v34(a4);
  }
LABEL_59:
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v70, v29);
  v70 = &CImmersiveAppTelemetry::SetViewPosition::`vftable';
  v30 = 1;
  if ( !v80 )
    goto LABEL_60;
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v70,
    &v63);
  if ( !v80 || *v80 != 1 )
  {
    v30 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v80);
  }
  if ( v63 )
    ReleaseSRWLockExclusive(v63);
  if ( v30 )
  {
LABEL_60:
    if ( *v73 == 1 )
    {
      v50 = v73[21];
      v54 = v50;
      v51 = 2147942974LL;
      if ( v50 < 0 )
        v51 = (unsigned int)v50;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v73,
        v51,
        &v54);
      wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v70);
    }
  }
  if ( v80 )
  {
    if ( _InterlockedExchangeAdd(v80, 0xFFFFFFFF) == 1 )
    {
      v52 = v80;
      v64 = (int *)v80;
      if ( v80 )
      {
        wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v80 + 2);
        operator delete((void *)v52);
      }
    }
    v80 = 0LL;
  }
  v64 = &v74;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v79 = 0LL;
  }
  if ( v77 )
  {
    free_0(v76);
    v77 = 0;
  }
  v76 = 0LL;
  if ( v74 == 1 )
  {
    v74 = 2;
    if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, fPending, &Context);
    if ( fPending[0] )
    {
      Context = qword_180786D90;
      qword_180786D90[0] = &CAppManagerLogging::`vftable';
      qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180786D90,
        (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
    }
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)Context + 1), v75);
  }
  v74 = 3;
  if ( v72 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v71);
  return v29;
}
