/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011DF8C
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FFA90 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011B9A4 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x18011DCB4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x18011E480 (-ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011E7B8 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011EC48 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_s_SearchOnWUCompleted_CB@CLanguageLogicSingleton@@CAJPEAX@Z @ 0x1801242E0 (-_s_SearchOnWUCompleted_CB@CLanguageLogicSingleton@@CAJPEAX@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_@@@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_@@@Z @ 0x1801184AC (--$_Notify@V_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_@@@-$CSingletonHelper@AEAU_LanguageSettingN.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a3;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_>(
    a1,
    (__int64)v3);
}
