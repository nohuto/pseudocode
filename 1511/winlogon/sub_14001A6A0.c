/*
 * XREFs of sub_14001A6A0 @ 0x14001A6A0
 * Callers:
 *     WluiWaitForUnlock @ 0x140003924 (WluiWaitForUnlock.c)
 *     WluiDisplayLocked @ 0x1400039A0 (WluiDisplayLocked.c)
 *     WluiDisplayWelcome @ 0x140011064 (WluiDisplayWelcome.c)
 *     WluiReleaseContext @ 0x14001A34C (WluiReleaseContext.c)
 *     WluiFinishOperation @ 0x14001D8B8 (WluiFinishOperation.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     WluiRequestCredentials @ 0x14001DA00 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14001DAC4 (WluiReportResult.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001DF18 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiGetShutdownResolverInfo @ 0x140020AF0 (WluiGetShutdownResolverInfo.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140026B04 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z @ 0x140059E9C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKQEAKKPEAK1@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z @ 0x140059F80 (-WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z @ 0x14005A068 (-WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14005A178 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14005A1F8 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x14005A2EC (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x14005A3C8 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x14005A4BC (WluiDisplaySecurityOptions.c)
 *     WluiPromptForCredentials @ 0x14005A618 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x14005A844 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14005A93C (WluiSecureDisplayLocked.c)
 * Callees:
 *     sub_14001AD90 @ 0x14001AD90 (sub_14001AD90.c)
 *     sub_14001DDB0 @ 0x14001DDB0 (sub_14001DDB0.c)
 */

__int64 sub_14001A6A0()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_140079598 && SessionId )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    sub_14001DDB0(1LL);
  }
  v2 = ServerReadyEvent;
  if ( !ServerReadyEvent )
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)sub_14001AD90(0LL, hObject, &v3) )
        goto LABEL_11;
      goto LABEL_16;
    }
    if ( (unsigned int)sub_14001AD90(1LL, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_11:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_140079598 = 1;
    return 1LL;
  }
LABEL_16:
  sub_14001DDB0(1LL);
  return 0LL;
}
