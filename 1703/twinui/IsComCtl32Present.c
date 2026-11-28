/*
 * XREFs of IsComCtl32Present @ 0x180124B58
 * Callers:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z @ 0x180197824 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802E48BC (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x1802E77C8 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x18039ACB8 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x1803E00C8 (--0SettingsUI@@QEAA@XZ.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x1803E360C (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1803E6AC8 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180446C64 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x18049B2C0 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x1804EC29C (--0PermissionsUI@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180126380 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsComCtl32Present()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_shell_comctl32_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_shell_comctl32_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_shell_comctl32_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_shell_comctl32_l1_1_0 = 2 - (Present != 0);
  return result;
}
