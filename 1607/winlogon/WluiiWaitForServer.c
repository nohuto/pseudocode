/*
 * XREFs of WluiiWaitForServer @ 0x14000E440
 * Callers:
 *     WluiDisplayLocked @ 0x14000413C (WluiDisplayLocked.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400046F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140005A54 (WluiGetShutdownResolverInfo.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14000C000 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000C398 (WluiWaitForLockScreenDismiss.c)
 *     WluiReportResult @ 0x14000C414 (WluiReportResult.c)
 *     WluiRequestCredentials @ 0x14000C510 (WluiRequestCredentials.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     WluiFinishOperation @ 0x14000C6A8 (WluiFinishOperation.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     WluiDisplayWelcome @ 0x140027DB0 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140028498 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14006BE2C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x14006BF24 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x14006C020 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14006C134 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14006C1B4 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x14006C2A8 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006C38C (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x14006C490 (WluiDisplaySecurityOptions.c)
 *     WluiPromptForCredentials @ 0x14006C5F4 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x14006C824 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14006C91C (WluiSecureDisplayLocked.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x14000C230 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x140019120 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_14008F874 && SessionId != RtlGetCurrentServiceSessionId() )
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
      if ( Binding || !(unsigned int)WluiiStartupImpl(0LL, hObject, &v3) )
        goto LABEL_11;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1LL, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_11:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_14008F874 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1);
  return 0LL;
}
