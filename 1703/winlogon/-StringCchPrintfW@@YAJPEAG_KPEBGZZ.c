/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     NotifyLoadConfiguration @ 0x1400173A0 (NotifyLoadConfiguration.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14001B428 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001BE50 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001C440 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001EAC0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14001F030 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001FD50 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     WluiiStartupImpl @ 0x140021CA0 (WluiiStartupImpl.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400229C0 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140023740 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003978C (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039DF8 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A0FC (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A3F8 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003AB40 (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140040278 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140045520 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1400490E8 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400498B0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14004CE50 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004D7E0 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14004DE74 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14004F0F8 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1400516A8 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400600B4 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x1400615E0 (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140062144 (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140062FB4 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400668AC (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     GetConnectedAccountUserInfo @ 0x140068404 (GetConnectedAccountUserInfo.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x14006A498 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     Attach @ 0x14006D308 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v3; // edi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 result; // rax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = 0;
  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    result = (unsigned int)v5;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v6 = a2 - 1;
    v7 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v7 < 0 )
      goto LABEL_10;
    if ( v7 == v6 )
    {
      a1[v6] = 0;
      return 0LL;
    }
    if ( v7 > v6 )
    {
LABEL_10:
      a1[v6] = 0;
      return (unsigned int)-2147024774;
    }
    return v3;
  }
  return result;
}
