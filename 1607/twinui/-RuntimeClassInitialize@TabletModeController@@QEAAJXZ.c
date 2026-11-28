/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180107778
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801A1AFC (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180067CD8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180106E88 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180106F08 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180106F70 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1801074C0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z @ 0x180107700 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18018AFB0 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x18018B0BC (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x180196318 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1801A4F14 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  int v2; // eax
  int LastError; // edi
  const char *v4; // r9
  enum _TABLETMODESTATE *v5; // rdx
  int *v6; // r14
  bool v7; // di
  int v8; // eax
  __int64 (__fastcall *v9)(TabletModeController *, enum SHELLMODE_PREFERENCE *); // rax
  TabletModeController *v10; // rcx
  int v11; // esi
  int BOOLWithREGSAM; // eax
  bool v13; // al
  char v14; // cl
  int v15; // ecx
  int v16; // edx
  wil::TraceLoggingProvider *v17; // rax
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(TabletModeController *, enum SHELLMODE_TRIGGER_CONFIG *); // rax
  TabletModeController *v20; // rcx
  wil::TraceLoggingProvider *v21; // rax
  __int64 v22; // r9
  __int64 v23; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  int pHandle; // [rsp+20h] [rbp-50h]
  int v30; // [rsp+28h] [rbp-48h]
  bool v31; // [rsp+30h] [rbp-40h] BYREF
  DWORD ExitCode; // [rsp+34h] [rbp-3Ch] BYREF
  int v33; // [rsp+38h] [rbp-38h] BYREF
  HANDLE hHandle; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v35[2]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v35[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v35[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v35,
         1u);
  LastError = v2;
  if ( v2 < 0 )
  {
    v26 = (unsigned int)v2;
    v27 = 35LL;
    goto LABEL_30;
  }
  if ( !SHCreateThreadWithHandle(s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v28 = 436LL;
LABEL_33:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v28,
                  (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
                  v4);
LABEL_35:
    if ( LastError >= 0 )
      goto LABEL_5;
    v26 = (unsigned int)LastError;
    v27 = 36LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v26);
    return (unsigned int)LastError;
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  if ( !GetExitCodeThread(hHandle, &ExitCode) )
  {
    v28 = 439LL;
    goto LABEL_33;
  }
  CloseHandle(hHandle);
  LastError = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B9,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)ExitCode);
    goto LABEL_35;
  }
LABEL_5:
  v6 = (int *)((char *)this + 160);
  v7 = 1;
  v31 = 1;
  if ( (int)TabletModeHelpers::QueryTabletMode((_DWORD *)this + 40, v5) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v31, 0LL);
    v7 = v31;
  }
  v8 = TabletModeController::InitializeModeTriggerCachedValue(this);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
  if ( v7 )
  {
    v9 = *(__int64 (__fastcall **)(TabletModeController *, enum SHELLMODE_PREFERENCE *))(*((_QWORD *)this + 10) + 56LL);
    v10 = (TabletModeController *)((char *)this + 80);
    if ( v9 == TabletModeController::GetShellModePreference )
      TabletModeController::GetShellModePreference(v10, (enum SHELLMODE_PREFERENCE *)&hHandle);
    else
      v9(v10, (enum SHELLMODE_PREFERENCE *)&hHandle);
    v11 = 0;
    v33 = 0;
    v13 = 1;
    if ( (_DWORD)hHandle )
    {
      if ( (_DWORD)hHandle != 2
        || (BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                               HKEY_CURRENT_USER,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                               L"TabletMode",
                               0,
                               &v33),
            v11 = v33,
            BOOLWithREGSAM < 0)
        || !v33 )
      {
        v13 = 0;
      }
    }
    v14 = *((_BYTE *)this + 640);
    if ( v14 && v13 )
    {
      *v6 = 1;
    }
    else
    {
      *v6 = 0;
      if ( v13 && !v14 )
        *((_DWORD *)this + 174) = 5;
    }
    TabletModeController::HandleSwitchModeTelemetry(this, *v6, 8 - (*((_DWORD *)this + 174) != 5));
    v15 = *v6;
    v16 = -(*((_DWORD *)this + 174) != 5);
    *((_DWORD *)this + 137) = *((_DWORD *)this + 138);
    *((_DWORD *)this + 139) = v16 + 8;
    *((_DWORD *)this + 138) = v15 == 1;
    v17 = TabletModeControllerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
    {
      TabletModeControllerTelemetry::Instance();
      v30 = *((_DWORD *)this + 139);
      pHandle = *((_DWORD *)this + 138);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        v18,
        *((unsigned int *)this + 135),
        *((unsigned int *)this + 136),
        *((unsigned int *)this + 137));
    }
    v19 = *(__int64 (__fastcall **)(TabletModeController *, enum SHELLMODE_TRIGGER_CONFIG *))(*((_QWORD *)this + 10)
                                                                                            + 48LL);
    v20 = (TabletModeController *)((char *)this + 80);
    if ( v19 == TabletModeController::GetShellModeTriggerConfig )
      TabletModeController::GetShellModeTriggerConfig(v20, (enum SHELLMODE_TRIGGER_CONFIG *)&ExitCode);
    else
      v19(v20, (enum SHELLMODE_TRIGGER_CONFIG *)&ExitCode);
    v21 = TabletModeControllerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v21) )
    {
      TabletModeControllerTelemetry::Instance();
      LOBYTE(v22) = v11 != 0;
      TabletModeControllerTelemetry::TabletModeSettings_(v23, (unsigned int)hHandle, ExitCode, v22, pHandle, v30);
    }
    TabletModeController::PublishWnfStateData((unsigned int)*v6);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    *((_QWORD *)this + 89) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
  }
  return 0LL;
}
