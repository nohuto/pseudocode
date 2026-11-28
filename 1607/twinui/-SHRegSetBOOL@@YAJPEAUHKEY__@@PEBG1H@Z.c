/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC
 * Callers:
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ @ 0x1800FDBD0 (-Prelaunch@XamlLauncher@@UEAAJXZ.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18010748C (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     _lambda_8f8d221c832c12dba723349507a776df_::operator() @ 0x180196710 (_lambda_8f8d221c832c12dba723349507a776df_--operator().c)
 *     ?LockScreenActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801A4B00 (-LockScreenActiveWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18032B37C (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x18032BA90 (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x18032BBC8 (-SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x18032BC8C (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18032BD2C (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x18032BE70 (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180593A54 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180152408 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValue(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
