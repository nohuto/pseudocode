/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C9CF0 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800322AC (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x18007D634 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18007D694 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18007D704 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z @ 0x18007DB70 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18007DBF0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ??$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SAXAEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@$$QEA_N@Z @ 0x180094AA4 (--$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeCon.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x180094B94 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800BAAF4 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800CD87C (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  HRESULT LastError; // edi
  const char *v3; // r9
  _TABLETMODESTATE *p_m_mode; // r14
  bool v5; // di
  HRESULT v6; // eax
  HRESULT (__fastcall *GetShellModePreference)(ITabletModeController *, SHELLMODE_PREFERENCE *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> *v8; // rcx
  int v9; // edi
  int BOOLWithREGSAM; // eax
  bool v11; // al
  bool m_tabletModeAvailable; // cl
  _TMCTRIGGER m_cachedModeTrigger; // edx
  _TABLETMODESTATE v14; // ecx
  HRESULT (__fastcall *GetShellModeTriggerConfig)(ITabletModeController *, SHELLMODE_TRIGGER_CONFIG *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> *v16; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int v19; // edx
  unsigned int v20; // edx
  bool checkPreference[4]; // [rsp+30h] [rbp-40h] BYREF
  SHELLMODE_TRIGGER_CONFIG triggerConfig; // [rsp+34h] [rbp-3Ch] BYREF
  int previous; // [rsp+38h] [rbp-38h] BYREF
  HANDLE preference; // [rsp+40h] [rbp-30h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  LastError = CImmersiveShellComponent::RegisterServiceInformation(
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                (__int64)&prgServices,
                1uLL);
  if ( LastError < 0 )
  {
    v19 = 35;
    goto LABEL_27;
  }
  if ( !SHCreateThreadWithHandle(s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &preference) )
  {
    v20 = 417;
LABEL_30:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v20,
                  "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                  v3);
LABEL_32:
    if ( LastError >= 0 )
      goto LABEL_5;
    v19 = 36;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      LastError);
    return (unsigned int)LastError;
  }
  WaitForSingleObject(preference, 0xFFFFFFFF);
  if ( !GetExitCodeThread(preference, (LPDWORD)&triggerConfig) )
  {
    v20 = 420;
    goto LABEL_30;
  }
  CloseHandle(preference);
  LastError = triggerConfig;
  if ( triggerConfig < STC_FIRST )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1A6u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      triggerConfig);
    goto LABEL_32;
  }
LABEL_5:
  p_m_mode = &this->m_mode;
  v5 = 1;
  checkPreference[0] = 1;
  if ( TabletModeHelpers::QueryTabletMode(&this->m_mode) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, checkPreference, 0LL);
    v5 = checkPreference[0];
  }
  v6 = TabletModeController::InitializeModeTriggerCachedValue(this);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6);
  if ( v5 )
  {
    GetShellModePreference = this->GetShellModePreference;
    v8 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>;
    if ( (char *)GetShellModePreference == (char *)TabletModeController::GetShellModePreference )
      TabletModeController::GetShellModePreference((TabletModeController *)v8, (SHELLMODE_PREFERENCE *)&preference);
    else
      GetShellModePreference(v8, (SHELLMODE_PREFERENCE *)&preference);
    v9 = 0;
    previous = 0;
    v11 = 1;
    if ( (_DWORD)preference )
    {
      if ( (_DWORD)preference != 2
        || (BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                               (HKEY__ *)0xFFFFFFFF80000001LL,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                               L"TabletMode",
                               0,
                               &previous),
            v9 = previous,
            BOOLWithREGSAM < 0)
        || !previous )
      {
        v11 = 0;
      }
    }
    m_tabletModeAvailable = this->m_tabletModeAvailable;
    if ( m_tabletModeAvailable && v11 )
    {
      *p_m_mode = TABLETMODESTATE_TABLETMODE;
    }
    else
    {
      *p_m_mode = TABLETMODESTATE_DESKTOPMODE;
      if ( v11 && !m_tabletModeAvailable )
        this->m_cachedModeTrigger = FORCED;
    }
    TabletModeController::HandleSwitchModeTelemetry(
      this,
      *p_m_mode,
      (_TMCTRIGGER)(8 - (this->m_cachedModeTrigger != FORCED)));
    m_cachedModeTrigger = this->m_cachedModeTrigger;
    v14 = *p_m_mode;
    this->m_TelemetryStateHelper._tmPreviousState = this->m_TelemetryStateHelper._tmCurrentState;
    this->m_TelemetryStateHelper._tmCurrentState = v14 == TABLETMODESTATE_TABLETMODE;
    this->m_TelemetryStateHelper._tmcTrigger = 8 - (m_cachedModeTrigger != FORCED);
    TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
      &this->m_TelemetryStateHelper._csmPreviousState,
      &this->m_TelemetryStateHelper._csmCurrentState,
      &this->m_TelemetryStateHelper._tmPreviousState,
      &this->m_TelemetryStateHelper._tmCurrentState,
      &this->m_TelemetryStateHelper._tmcTrigger);
    GetShellModeTriggerConfig = this->GetShellModeTriggerConfig;
    v16 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>;
    if ( (char *)GetShellModeTriggerConfig == (char *)TabletModeController::GetShellModeTriggerConfig )
      TabletModeController::GetShellModeTriggerConfig((TabletModeController *)v16, &triggerConfig);
    else
      GetShellModeTriggerConfig(v16, &triggerConfig);
    checkPreference[0] = v9 != 0;
    TabletModeControllerTelemetry::TabletModeSettings<enum SHELLMODE_PREFERENCE &,enum SHELLMODE_TRIGGER_CONFIG &,bool>(
      (SHELLMODE_PREFERENCE *)&preference,
      &triggerConfig,
      checkPreference);
    TabletModeController::PublishWnfStateData(*p_m_mode);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    this->m_telemetryTimer = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
  }
  return 0LL;
}
