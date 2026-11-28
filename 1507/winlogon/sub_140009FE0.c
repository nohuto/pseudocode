/*
 * XREFs of sub_140009FE0 @ 0x140009FE0
 * Callers:
 *     WluiWaitForUnlock @ 0x140002798 (WluiWaitForUnlock.c)
 *     WluiDisplayLocked @ 0x140002814 (WluiDisplayLocked.c)
 *     WluiReportResult @ 0x140009970 (WluiReportResult.c)
 *     WluiRequestCredentials @ 0x140009B74 (WluiRequestCredentials.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     WluiDisplayStatus @ 0x140009D50 (WluiDisplayStatus.c)
 *     WluiReleaseContext @ 0x140009F7C (WluiReleaseContext.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14000D520 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x14000ED14 (WluiGetShutdownResolverInfo.c)
 *     WluiDisplayWelcome @ 0x140018CC0 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140022950 (WluiNotifyUserIsLoggedOn.c)
 *     WluiFinishOperation @ 0x140022B1C (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022BC0 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z @ 0x1400587F8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z @ 0x1400588DC (-WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z @ 0x1400589C4 (-WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z.c)
 *     WluiDelayLocked @ 0x140058AD4 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x140058BC8 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x140058CA4 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x140058D98 (WluiDisplaySecurityOptions.c)
 *     WluiPromptForCredentials @ 0x140058EF4 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x140059120 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x140059214 (WluiSecureDisplayLocked.c)
 * Callees:
 *     sub_140003D70 @ 0x140003D70 (sub_140003D70.c)
 *     sub_14000AFF0 @ 0x14000AFF0 (sub_14000AFF0.c)
 */

__int64 sub_140009FE0()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_140078520 && SessionId )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    sub_14000AFF0(1LL);
  }
  v2 = ServerReadyEvent;
  if ( !ServerReadyEvent )
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)sub_140003D70(0, hObject, &v3) )
        goto LABEL_11;
      goto LABEL_16;
    }
    if ( (unsigned int)sub_140003D70(1u, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_11:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_140078520 = 1;
    return 1LL;
  }
LABEL_16:
  sub_14000AFF0(1LL);
  return 0LL;
}
