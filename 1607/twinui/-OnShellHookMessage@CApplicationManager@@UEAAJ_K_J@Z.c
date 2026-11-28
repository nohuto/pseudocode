/*
 * XREFs of ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18006BF60 (--R-$CDelayedOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@UEAAXXZ.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18010AFA0 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18010B7C0 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z @ 0x18000D2B0 (-_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z @ 0x18000D598 (-_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWN.c)
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D6B0 (-_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ @ 0x18006D6A0 (-ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z @ 0x18006E370 (-SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076EBC (--$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAp.c)
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z @ 0x180076F64 (-_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z @ 0x180077224 (-_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUII.c)
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C (-_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z @ 0x1800791A8 (-_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z.c)
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z @ 0x18007A074 (-_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicat_ea_18007A074.c)
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z @ 0x18007A150 (-_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z.c)
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ??$Start@AEA_KAEAPEAUHWND__@@@OnShellHookMessage@IamTraceLogging@@SA?AV01@AEA_KAEAPEAUHWND__@@@Z @ 0x180080390 (--$Start@AEA_KAEAPEAUHWND__@@@OnShellHookMessage@IamTraceLogging@@SA-AV01@AEA_KAEAPEAUHWND__@@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800804F0 (-Stop@-$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StopActivity@OnShellHookMessage@IamTraceLogging@@MEAAXXZ @ 0x1800805C0 (-StopActivity@OnShellHookMessage@IamTraceLogging@@MEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ @ 0x1800BF590 (-GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByHwnd@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C0CB8 (--$FindEx@VCImmersiveAppFinderByHwnd@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicationInte.c)
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@@Z @ 0x1800EF130 (-_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOpti.c)
 *     ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1800F0540 (-HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z @ 0x180108624 (-RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z.c)
 *     ??$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108790 (--$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x180174090 (-HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z @ 0x1801A7134 (-_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z.c)
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z @ 0x1801A71F4 (-_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z @ 0x1801D8760 (-StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18027397C (--1-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_18027397C.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z @ 0x180292E04 (-_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802933F8 (-reset@-$shared_object@V-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param_ea_1802933F8.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CApplicationManager::OnShellHookMessage(CApplicationManager *this, unsigned __int64 a2, HWND a3)
{
  char *v6; // r14
  char *v7; // rdi
  int v8; // esi
  int v9; // eax
  int CurrentApartmentId; // r15d
  HWND v11; // rbx
  bool v12; // si
  CIAMSpecialWindowBase *v13; // rcx
  HWND v14; // rax
  CImmersiveMonitorManager *v15; // rcx
  int (__fastcall *v16)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // r10
  CClassicWindowManager *v17; // rcx
  bool (__fastcall *v18)(CClassicWindowManager *__hidden, HWND, struct IImmersiveMonitor *); // rax
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  void *v22; // rcx
  _DWORD *v23; // rbx
  unsigned __int64 v24; // rsi
  unsigned __int64 i; // r12
  char v26; // bl
  struct IImmersiveApplication *v27; // rcx
  int v29; // ebx
  CRotationManagerSync *v30; // rsi
  HWND v31; // rcx
  HWND v32; // r10
  void (__fastcall *v33)(CRotationManagerSync *, HWND, int, __int64); // rax
  __int64 v34; // rdx
  DWORD v35; // ebx
  int v36; // eax
  CRotationManagerSync *v37; // rcx
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v39)(CPrivilegedDesktopOperations *, unsigned int); // rax
  DWORD *v40; // rsi
  HWND v41; // rbx
  CClassicWindowManager *v42; // rcx
  bool (__fastcall *v43)(CClassicWindowManager *__hidden, HWND); // rax
  HWND v44; // rdx
  char v45; // al
  CCharmsWindowManager *v46; // rcx
  HWND v47; // rbx
  CIAMSpecialWindowBase *v48; // rcx
  HWND v49; // rax
  CImmersiveMonitorManager *v50; // rcx
  int (__fastcall *v51)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // r10
  __int64 v52; // r10
  void (__fastcall *v53)(__int64, HWND, _QWORD, __int64, void *); // r11
  HWND ForegroundWindow; // rax
  __int64 v55; // rdx
  CApplicationManager *v56; // rcx
  __int64 (__fastcall *v57)(CApplicationManager *, int, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned int, bool *); // rax
  int (__fastcall ***v58)(_QWORD, GUID *, HWND *); // rcx
  __int64 v59; // rcx
  void (__fastcall *v60)(CRotationManagerSync *); // rax
  __int64 v61; // r10
  __int64 (__fastcall *v62)(__int64, HWND, _QWORD, _QWORD, struct IImmersiveMonitor *); // r11
  struct CDelayIAMOperations::COperation *v63; // r13
  int v64; // eax
  __int64 v65; // rdx
  void (__fastcall *v66)(IamTraceLogging::OnShellHookMessage *__hidden); // rax
  volatile signed __int32 *v67; // rbx
  int cchValue; // [rsp+20h] [rbp-E0h]
  bool v69[8]; // [rsp+30h] [rbp-D0h] BYREF
  HWND v70; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveMonitor *v71; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp-B8h] BYREF
  void *v73; // [rsp+50h] [rbp-B0h] BYREF
  HWND v74; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v75; // [rsp+60h] [rbp-A0h] BYREF
  HWND hwnd; // [rsp+68h] [rbp-98h]
  int v77; // [rsp+70h] [rbp-90h]
  char v78; // [rsp+74h] [rbp-8Ch]
  char v79; // [rsp+75h] [rbp-8Bh]
  DWORD v80; // [rsp+78h] [rbp-88h]
  HWND hWnd[2]; // [rsp+80h] [rbp-80h]
  struct IImmersiveApplication *v82; // [rsp+90h] [rbp-70h] BYREF
  LPVOID Context; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v84; // [rsp+A0h] [rbp-60h] BYREF
  int v85; // [rsp+A4h] [rbp-5Ch] BYREF
  BOOL fPending; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v87; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h]
  __int64 v90; // [rsp+C8h] [rbp-38h]
  __int64 v91; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-20h] BYREF
  int *v94; // [rsp+E8h] [rbp-18h]
  HWND v95; // [rsp+F0h] [rbp-10h] BYREF
  int v96; // [rsp+F8h] [rbp-8h]
  _QWORD v97[2]; // [rsp+100h] [rbp+0h] BYREF
  HWND v98; // [rsp+110h] [rbp+10h] BYREF
  int v99; // [rsp+118h] [rbp+18h]
  __int64 v100; // [rsp+120h] [rbp+20h]
  char *v101; // [rsp+128h] [rbp+28h]
  int v102; // [rsp+130h] [rbp+30h]
  void **v103; // [rsp+140h] [rbp+40h] BYREF
  char v104[24]; // [rsp+148h] [rbp+48h] BYREF
  int v105; // [rsp+160h] [rbp+60h]
  _DWORD *v106; // [rsp+170h] [rbp+70h]
  int v107; // [rsp+178h] [rbp+78h] BYREF
  char v108[48]; // [rsp+180h] [rbp+80h] BYREF
  void *v109; // [rsp+1B0h] [rbp+B0h]
  char v110; // [rsp+1B8h] [rbp+B8h]
  void *Block; // [rsp+258h] [rbp+158h]
  __int64 v112; // [rsp+260h] [rbp+160h]
  volatile signed __int32 *v113; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Filename[264]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  v100 = -2LL;
  v6 = (char *)this - 128;
  if ( this == (CApplicationManager *)128 )
    v7 = 0LL;
  else
    v7 = (char *)this + 200;
  v101 = v7;
  v8 = *((_DWORD *)v7 + 11);
  if ( v8 != 2 )
  {
    v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_5;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
        goto LABEL_159;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess != 1 )
    {
      goto LABEL_6;
    }
    if ( v8 == 1 )
    {
      if ( !(unsigned int)IsAppCompatModeEnabled(16LL) )
      {
        v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
LABEL_5:
        if ( v9 != 1 )
          goto LABEL_6;
        goto LABEL_153;
      }
LABEL_159:
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_6;
    }
  }
LABEL_153:
  if ( *((_DWORD *)v7 + 10) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v84);
    if ( CurrentApartmentId >= 0 && v84 != *((_DWORD *)v7 + 10) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId,
        cchValue);
      goto LABEL_8;
    }
  }
LABEL_6:
  CurrentApartmentId = -2147417842;
  if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v7) )
    CurrentApartmentId = 0;
LABEL_8:
  v102 = CurrentApartmentId;
  v75 = a2;
  hwnd = a3;
  v77 = 0;
  v79 = 0;
  v80 = 0;
  *(_OWORD *)hWnd = 0LL;
  if ( a2 <= 0x22 && ((unsigned int)a2 < 0x15 || (unsigned int)a2 >= 0x1A) )
  {
    if ( (_DWORD)a2 != 19 )
    {
      switch ( (int)a2 )
      {
        case 17:
        case 18:
        case 19:
        case 20:
        case 26:
        case 29:
        case 32:
        case 34:
          break;
        default:
          goto LABEL_60;
      }
    }
    v78 = 0;
  }
  else
  {
LABEL_60:
    v78 = 1;
  }
  v82 = 0LL;
  IamTraceLogging::OnShellHookMessage::Start<unsigned __int64 &,HWND__ * &>((IamTraceLogging::OnShellHookMessage *)&v103);
  if ( v75 - 65534 > 1
    && (unsigned __int8)CApplicationManager::_AnalyzeShellNotification(
                          (CApplicationManager *)v6,
                          (struct CApplicationManager::HSHELL_DATA *)&v75) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v75 > 0x22 )
      goto LABEL_38;
    switch ( (_DWORD)v75 )
    {
      case 0x13:
LABEL_61:
        v70 = 0LL;
        v29 = v77;
        if ( v77 == 2 )
        {
          v98 = hwnd;
          v99 = 2;
          v70 = 0LL;
          v91 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByHwnd>(
                      (int)v6 + 568,
                      (unsigned int)&v98,
                      (unsigned int)&v91,
                      (unsigned int)&v92) >= 0 )
          {
            v58 = *(int (__fastcall ****)(_QWORD, GUID *, HWND *))(*((_QWORD *)v6 + 71) + 8 * v92);
            if ( (**v58)(v58, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v70) >= 0 )
              CApplicationManager::_UpdatePerApplicationDataIfNeeded((__int64)v6, (CImmersiveApp *)v70, hwnd, 0);
          }
          v29 = v77;
        }
        v30 = (CRotationManagerSync *)*((_QWORD *)v6 + 60);
        v31 = v70;
        v74 = v70;
        v32 = hwnd;
        Context = hwnd;
        v33 = *(void (__fastcall **)(CRotationManagerSync *, HWND, int, __int64))(*(_QWORD *)v30 + 24LL);
        if ( v33 == CRotationManagerSync::SetLogicalForegroundProcess )
        {
          if ( v29 == 1 || v70 )
          {
            v34 = *((_QWORD *)v30 + 11);
            if ( v34 )
            {
              *((_QWORD *)v30 + 11) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
              v31 = v74;
              v32 = (HWND)Context;
            }
            if ( v29 == 1 )
            {
              dwProcessId = 0;
              GetWindowThreadProcessId(v32, &dwProcessId);
              v35 = dwProcessId;
              if ( dwProcessId == HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[9].Ptr) )
              {
                if ( *((_DWORD *)v30 + 12) )
                {
                  *((_DWORD *)v30 + 10) = 0;
                }
                else if ( *((_DWORD *)v30 + 7) || !*((_BYTE *)v30 + 32) )
                {
                  CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference((char *)v30 + 24, 0LL);
                }
              }
              if ( v35 )
              {
                v36 = *((_DWORD *)v30 + 12);
                v37 = v36 ? (CRotationManagerSync *)((char *)v30 + 36) : (CRotationManagerSync *)((char *)v30 + 24);
                if ( v35 != *(_DWORD *)v37 )
                {
                  if ( !v36 )
                  {
                    if ( *((_BYTE *)v30 + 56) )
                    {
                      *((_DWORD *)v30 + 15) = v35;
                    }
                    else
                    {
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                        TemplateEventDescriptor(
                          Microsoft_Windows_Immersive_ShellHandle,
                          &ImmersiveShell_AppManager_SetActiveProcess_Start);
                      Ptr = (CPrivilegedDesktopOperations *)CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
                      v39 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *, unsigned int))(*(_QWORD *)Ptr + 32LL);
                      if ( v39 == CPrivilegedDesktopOperations::SetActiveProcess )
                        CPrivilegedDesktopOperations::SetActiveProcess(Ptr, v35);
                      else
                        v39(Ptr, v35);
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                        TemplateEventDescriptor(
                          Microsoft_Windows_Immersive_ShellHandle,
                          &ImmersiveShell_AppManager_SetActiveProcess_Stop);
                    }
                  }
                  if ( *((_DWORD *)v30 + 12) )
                    v40 = (DWORD *)((char *)v30 + 36);
                  else
                    v40 = (DWORD *)((char *)v30 + 24);
                  *v40 = v35;
                }
              }
            }
            else
            {
              if ( *((HWND *)v30 + 11) != v31 )
              {
                if ( v31 )
                  (*(void (__fastcall **)(HWND))(*(_QWORD *)v31 + 8LL))(v31);
                v59 = *((_QWORD *)v30 + 11);
                *((_QWORD *)v30 + 11) = v74;
                if ( v59 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
              }
              v60 = *(void (__fastcall **)(CRotationManagerSync *))(*(_QWORD *)v30 + 32LL);
              if ( v60 == CRotationManagerSync::ReconcileModernOrientationPreferences )
                CRotationManagerSync::ReconcileModernOrientationPreferences(v30);
              else
                v60(v30);
            }
          }
        }
        else
        {
          v33(v30, hwnd, v29, (__int64)v70);
        }
        CApplicationManager::_HandleActivation2((__int64)v6, (__int64)&v75, 1);
        v22 = v70;
        if ( !v70 )
          goto LABEL_38;
        v70 = 0LL;
        goto LABEL_37;
      case 0x12:
        v41 = hwnd;
        v42 = (CClassicWindowManager *)*((_QWORD *)v6 + 59);
        v43 = *(bool (__fastcall **)(CClassicWindowManager *__hidden, HWND))(*(_QWORD *)v42 + 72LL);
        v44 = hwnd;
        if ( v43 == CClassicWindowManager::HandleDestruction )
        {
          v45 = CClassicWindowManager::_HandleDestructionOrHide((char *)v42 - 56, hwnd, 1LL);
          goto LABEL_87;
        }
        break;
      case 0x16:
        v41 = hwnd;
        v42 = (CClassicWindowManager *)*((_QWORD *)v6 + 59);
        v43 = *(bool (__fastcall **)(CClassicWindowManager *__hidden, HWND))(*(_QWORD *)v42 + 64LL);
        v44 = hwnd;
        if ( v43 == CClassicWindowManager::HandleHide )
        {
          v45 = CClassicWindowManager::_HandleDestructionOrHide((char *)v42 - 56, hwnd, 0LL);
          goto LABEL_87;
        }
        break;
      case 0x11:
        if ( v77 != 1 )
        {
          if ( v77 != 2 )
            (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)v6 + 66) + 24LL))(*((_QWORD *)v6 + 66), hwnd);
          goto LABEL_38;
        }
        v47 = hwnd;
        v73 = 0LL;
        if ( GetShellWindow() != v47 && !(unsigned int)GetPropW(v47, L"MultimonitorActivationException") )
        {
          v48 = (CIAMSpecialWindowBase *)*((_QWORD *)v6 + 86);
          v49 = *(HWND (__fastcall **)(CIAMSpecialWindowBase *__hidden))(*(_QWORD *)v48 + 24LL) == CIAMSpecialWindowBase::GetWindow
              ? CIAMSpecialWindowBase::GetWindow(v48)
              : (HWND)(*(__int64 (__fastcall **)(CIAMSpecialWindowBase *))(*(_QWORD *)v48 + 24LL))(v48);
          if ( v49 != v47 )
          {
            v50 = (CImmersiveMonitorManager *)*((_QWORD *)v6 + 62);
            v51 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v50 + 88LL);
            if ( v51 == CImmersiveMonitorManager::QueryServiceFromWindow )
              CImmersiveMonitorManager::QueryServiceFromWindow(
                v50,
                v47,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &v73);
            else
              v51(
                v50,
                v47,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &v73);
          }
        }
        v52 = *((_QWORD *)v6 + 59);
        v53 = *(void (__fastcall **)(__int64, HWND, _QWORD, __int64, void *))(*(_QWORD *)v52 + 24LL);
        if ( (char *)v53 == (char *)CClassicWindowManager::HandleCreation )
          CClassicWindowManager::HandleCreation(v52, hwnd, v80, 1LL, v73);
        else
          v53(v52, hwnd, v80, 1LL, v73);
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow == hwnd )
        {
          v97[0] = v6;
          v97[1] = ForegroundWindow;
          CDelayIAMOperations::AddOperation<_lambda_27d5c6bd3555df46180c2775e5ad1d68_>(*((_QWORD *)v6 + 90), v97);
        }
        v22 = v73;
        if ( v73 )
        {
          v73 = 0LL;
LABEL_37:
          (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v22 + 16LL))(v22, v20, v21);
        }
LABEL_38:
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        goto LABEL_39;
      default:
        switch ( (int)v75 )
        {
          case 20:
            CApplicationManager::_HandleMonitorChanged(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v75);
            goto LABEL_38;
          case 21:
            if ( (unsigned int)(v77 - 2) > 1 )
              goto LABEL_21;
            CApplicationManager::_HandleImmersiveOwnedWindowVisibilityChange(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v75,
              a3);
            goto LABEL_38;
          case 23:
            goto LABEL_61;
          case 24:
LABEL_21:
            v70 = hwnd;
            v11 = hwnd;
            if ( hWnd[1] )
              v11 = hWnd[1];
            v12 = v75 == 21;
            dwProcessId = v80;
            v71 = 0LL;
            if ( GetShellWindow() != v11 && !(unsigned int)GetPropW(v11, L"MultimonitorActivationException") )
            {
              v13 = (CIAMSpecialWindowBase *)*((_QWORD *)v6 + 86);
              v14 = *(HWND (__fastcall **)(CIAMSpecialWindowBase *__hidden))(*(_QWORD *)v13 + 24LL) == CIAMSpecialWindowBase::GetWindow
                  ? CIAMSpecialWindowBase::GetWindow(v13)
                  : (HWND)(*(__int64 (__fastcall **)(CIAMSpecialWindowBase *))(*(_QWORD *)v13 + 24LL))(v13);
              if ( v14 != v11 )
              {
                v15 = (CImmersiveMonitorManager *)*((_QWORD *)v6 + 62);
                v16 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v15 + 88LL);
                if ( v16 == CImmersiveMonitorManager::QueryServiceFromWindow )
                  CImmersiveMonitorManager::QueryServiceFromWindow(
                    v15,
                    v11,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    (void **)&v71);
                else
                  v16(
                    v15,
                    v11,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    (void **)&v71);
              }
            }
            if ( v12 )
            {
              v61 = *((_QWORD *)v6 + 59);
              v62 = *(__int64 (__fastcall **)(__int64, HWND, _QWORD, _QWORD, struct IImmersiveMonitor *))(*(_QWORD *)v61 + 24LL);
              if ( (char *)v62 == (char *)CClassicWindowManager::HandleCreation )
                v19 = CClassicWindowManager::HandleCreation(v61, v70, dwProcessId, 0LL, v71);
              else
                v19 = v62(v61, v70, dwProcessId, 0LL, v71);
              v21 = 3LL;
            }
            else
            {
              v17 = (CClassicWindowManager *)*((_QWORD *)v6 + 59);
              v18 = *(bool (__fastcall **)(CClassicWindowManager *__hidden, HWND, struct IImmersiveMonitor *))(*(_QWORD *)v17 + 32LL);
              if ( v18 == CClassicWindowManager::HandleMonitorMove )
                v19 = CClassicWindowManager::HandleMonitorMove(v17, v70, v71);
              else
                v19 = v18(v17, v70, v71);
              v21 = 2LL;
            }
            if ( v19 && v71 )
              CApplicationManager::_TryPresentDesktopExperience((CApplicationManager *)v6, v70, v21, v71);
            v22 = v71;
            if ( !v71 )
              goto LABEL_38;
            v71 = 0LL;
            break;
          case 25:
          case 28:
            CApplicationManager::_HandleWindowBecameOwned(
              (CApplicationManager *)v6,
              a3,
              (const struct CApplicationManager::HSHELL_DATA *const)&v75);
            goto LABEL_38;
          case 26:
          case 29:
            CApplicationManager::_HandleWindowBecameUnowned(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v75);
            goto LABEL_38;
          case 27:
          case 30:
            CApplicationManager::_HandleWindowChangedOwner(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v75,
              a3);
            goto LABEL_38;
          case 32:
            v74 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
            v95 = hwnd;
            v96 = 2;
            if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                        (__int64)v6,
                        (int)&v95,
                        &v74,
                        0LL) >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
              (**(void (__fastcall ***)(HWND, GUID *, struct IImmersiveApplication **))v74)(
                v74,
                &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                &v82);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
            goto LABEL_38;
          case 34:
            if ( v77 == 2 )
              CApplicationManager::_HandleApplicationRequestActivation(
                (CApplicationManager *)v6,
                (const struct CApplicationManager::HSHELL_DATA *const)&v75);
            goto LABEL_38;
          default:
            goto LABEL_38;
        }
        goto LABEL_37;
    }
    v45 = v43(v42, v44);
LABEL_87:
    if ( !v45 )
    {
      v46 = (CCharmsWindowManager *)*((_QWORD *)v6 + 66);
      if ( *(bool (__fastcall **)(CCharmsWindowManager *__hidden, HWND))(*(_QWORD *)v46 + 32LL) == CCharmsWindowManager::HandleDestruction )
        CCharmsWindowManager::HandleDestruction(v46, v41);
      else
        (*(void (__fastcall **)(CCharmsWindowManager *, HWND))(*(_QWORD *)v46 + 32LL))(v46, v41);
    }
    goto LABEL_38;
  }
LABEL_39:
  if ( v75 < 0x20 )
    goto LABEL_40;
  if ( v75 == 32 )
  {
    CApplicationManager::_HandleCloseRequested(
      (CApplicationManager *)v6,
      (const struct CApplicationManager::HSHELL_DATA *)&v75,
      v82);
  }
  else
  {
    if ( v75 == 65534 )
    {
      v55 = 1026LL;
    }
    else
    {
      if ( v75 != 0xFFFF )
        goto LABEL_40;
      v55 = 1025LL;
    }
    v56 = (CApplicationManager *)((char *)this + 32);
    v57 = *(__int64 (__fastcall **)(CApplicationManager *, int, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned int, bool *))(*((_QWORD *)this + 4) + 24LL);
    if ( v57 == CApplicationManager::OnMessage )
      CApplicationManager::OnMessage(v56, v55, 0LL, (unsigned int)a3, v69);
    else
      v57(v56, v55, 0LL, (unsigned int)a3, v69);
  }
LABEL_40:
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v23 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v24 = *((_QWORD *)v6 + 96);
  if ( v24 )
  {
    v23 = (_DWORD *)*((_QWORD *)v6 + 95);
    v87 = v23;
    v89 = *((_QWORD *)v6 + 97);
    v88 = v24;
    v90 = *((_QWORD *)v6 + 98);
    *((_QWORD *)v6 + 95) = 0LL;
    *((_QWORD *)v6 + 97) = 0LL;
    *((_QWORD *)v6 + 96) = 0LL;
    *((_QWORD *)v6 + 98) = 0LL;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  for ( i = 0LL; i < v24; ++i )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v63 = CDelayIAMOperations::RemoveOperation(*((CDelayIAMOperations **)v6 + 90), v23[i]);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v63 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v63 + 8LL))(v63);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v63)(v63, 1LL);
    }
  }
  if ( v23 )
  {
    CoTaskMemFree(v23);
    v87 = 0LL;
  }
  v88 = 0LL;
  v90 = 0LL;
  wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((IamTraceLogging::OnShellHookMessage *)&v103);
  v103 = &IamTraceLogging::OnShellHookMessage::`vftable';
  v26 = 1;
  if ( !v113 )
    goto LABEL_46;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v103,
    &SRWLock);
  if ( !v113 || *v113 != 1 )
  {
    v26 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v113);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v26 )
  {
LABEL_46:
    if ( *v106 == 1 )
    {
      v64 = v106[21];
      v85 = v64;
      v65 = 2147942974LL;
      if ( v64 < 0 )
        v65 = (unsigned int)v64;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v106,
        v65,
        &v85);
      v66 = (void (__fastcall *)(IamTraceLogging::OnShellHookMessage *__hidden))v103[1];
      if ( v66 == IamTraceLogging::OnShellHookMessage::StopActivity )
        IamTraceLogging::OnShellHookMessage::StopActivity((IamTraceLogging::OnShellHookMessage *)&v103);
      else
        v66((IamTraceLogging::OnShellHookMessage *)&v103);
    }
  }
  if ( v113 )
  {
    if ( _InterlockedExchangeAdd(v113, 0xFFFFFFFF) == 1 )
    {
      v67 = v113;
      v94 = (int *)v113;
      if ( v113 )
      {
        wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v113 + 2);
        operator delete((void *)v67);
      }
    }
    v113 = 0LL;
  }
  v94 = &v107;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v112 = 0LL;
  }
  if ( v110 )
  {
    free_0(v109);
    v110 = 0;
  }
  v109 = 0LL;
  if ( v107 == 1 )
  {
    v107 = 2;
    if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_180786D90;
      qword_180786D90[0] = &CAppManagerLogging::`vftable';
      qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180786D90,
        (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v108);
  }
  v107 = 3;
  if ( v105 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v104);
  v27 = v82;
  if ( v82 )
  {
    v82 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  CoTaskMemFree(hWnd[0]);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return 0LL;
}
