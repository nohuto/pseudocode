/*
 * XREFs of WPP_SF_dd @ 0x1804A2F94
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180264BA0 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x1804A0DCC (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1804A1FE0 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A44E0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804C9184 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dd(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, int _a1, int _a2)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = _a1;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v5, 4LL, &_a2, 4LL, 0LL);
}
