/*
 * XREFs of WPP_SF_dd @ 0x180363AAC
 * Callers:
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0 (-SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z.c)
 *     ?_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9B50 (-_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 *     ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800BBDE0 (-SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z.c)
 *     _lambda_8f1dfbe160d3ccd16867e48f94de3b5e_::operator() @ 0x180183764 (_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_--operator().c)
 *     ?UnlockAutoRotation@CRotationManagerSync@@UEAAJXZ @ 0x180298480 (-UnlockAutoRotation@CRotationManagerSync@@UEAAJXZ.c)
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_KPEAUIAsyncCallback@@@Z @ 0x1802A2468 (-_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_K.c)
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180363110 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804DA740 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x18056CA3C (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18056DC80 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x180570220 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180572E70 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18059376C (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180594D44 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805BA870 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dd(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, va, 4LL, 0LL);
}
