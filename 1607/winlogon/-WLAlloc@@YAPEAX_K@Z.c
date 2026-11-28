/*
 * XREFs of ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001DB0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E30 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140010C60 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x1400178F0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14001CF40 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F2E8 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F680 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     AddUserToWinsta @ 0x140026740 (AddUserToWinsta.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140027C20 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400294A4 (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14003AA6C (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14003AD1C (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z.c)
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z @ 0x14003B070 (-WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z @ 0x14003B4AC (-WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D8B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14003F71C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003FBFC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x1400422EC (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14004292C (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042C10 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042EA0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x1400430FC (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x140043240 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x1400436EC (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140043D90 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004645C (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140048A3C (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400490E4 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x1400496A4 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x14004CE44 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140059B2C (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14005C56C (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?GetPwdResetInfo@CUser@@AEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14005D2E0 (-GetPwdResetInfo@CUser@@AEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14005E020 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14005E5F8 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14005F520 (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x1400603BC (-TestTokenPrivilege@@YAHPEAXK@Z.c)
 *     ?DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z @ 0x140060B34 (-DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z.c)
 *     ?LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z @ 0x140061090 (-LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall WLAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, a1);
}
