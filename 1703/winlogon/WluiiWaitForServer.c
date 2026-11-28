/*
 * XREFs of WluiiWaitForServer @ 0x140016290
 * Callers:
 *     WluiDisplayLocked @ 0x1400021A8 (WluiDisplayLocked.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400035A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140004274 (WluiGetShutdownResolverInfo.c)
 *     WluiDisplayWelcome @ 0x14000D4A4 (WluiDisplayWelcome.c)
 *     WluiFinishOperation @ 0x140010E24 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140014164 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiRequestCredentials @ 0x1400142DC (WluiRequestCredentials.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x140014468 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseContext @ 0x140016230 (WluiReleaseContext.c)
 *     WluiReportResult @ 0x140028210 (WluiReportResult.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140028704 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400715F4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400716E8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400717E0 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x1400718A8 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x140071924 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x140071A14 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x140071AF0 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x140071BEC (WluiDisplaySecurityOptions.c)
 *     WluiPromptForCredentials @ 0x140071D44 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x140071FA0 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x140072090 (WluiSecureDisplayLocked.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140005B98 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x140021CA0 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400969E8 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    WluiiShutdownImpl(1);
  }
  v2 = ServerReadyEvent;
  if ( !ServerReadyEvent )
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)WluiiStartupImpl(0LL, phNewToken, &v3) )
        goto LABEL_11;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1LL, phNewToken, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_11:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400969E8 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1);
  return 0LL;
}
