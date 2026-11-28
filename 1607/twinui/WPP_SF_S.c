/*
 * XREFs of WPP_SF_S @ 0x180284A30
 * Callers:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180283B70 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1802E5ED0 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1802E6B10 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1802E8F5C (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802F0368 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180362950 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1803F1860 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1804E1B20 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1804E6680 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1804E6FF0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804EAC04 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x1804EB3F0 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z @ 0x1804EB530 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z.c)
 *     ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x1804EB5B0 (-OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x1804EBA6C (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1804EC060 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1804EC818 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1804ED070 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x1804EDBA0 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1804EDC40 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1804EDED0 (-UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x1804EE174 (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 *     ?Shutdown@MiracastDeviceChallenge@@UEAAXXZ @ 0x1804EE320 (-Shutdown@MiracastDeviceChallenge@@UEAAXXZ.c)
 *     ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x1804EE390 (-StartChallenge@MiracastDeviceChallenge@@UEAAJXZ.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18056DC80 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x18056E198 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18056E288 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18056E548 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18057187C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180592750 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1805B81F8 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805B82C8 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805BA010 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rax
  const wchar_t *v7; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v7, 2 * v6, 0LL);
}
