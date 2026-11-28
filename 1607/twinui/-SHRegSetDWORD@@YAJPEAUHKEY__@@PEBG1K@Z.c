/*
 * XREFs of ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0
 * Callers:
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18001C0AC (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?Run@?$CTaskWrapper@AEBV_lambda_ec9840e5ef3ce407e75cf22fb805533b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180042750 (-Run@-$CTaskWrapper@AEBV_lambda_ec9840e5ef3ce407e75cf22fb805533b_@@@ComTaskPool@Internal@Windows.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x18005FAFC (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--operator().c)
 *     CortanaHelpers::SetIsAssignedAccess @ 0x1800C790C (CortanaHelpers--SetIsAssignedAccess.c)
 *     CortanaHelpers::SetAnyAboveLockAppsActive @ 0x1800C7948 (CortanaHelpers--SetAnyAboveLockAppsActive.c)
 *     CortanaHelpers::SetWindowsHelloActive @ 0x1800C7984 (CortanaHelpers--SetWindowsHelloActive.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180155260 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18032BB30 (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     _lambda_9b435e3c1a514c05137454ca6de0d1a1_::operator() @ 0x180440FE8 (_lambda_9b435e3c1a514c05137454ca6de0d1a1_--operator().c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18053BB40 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x18053C060 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x1805753CC (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180593A54 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x1805AC870 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180152408 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

signed int __fastcall SHRegSetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  signed int result; // eax
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  result = _RegSetKeyValue(a1, a2, a3, 4u, &v5, 4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
