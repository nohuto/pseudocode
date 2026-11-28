/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18012AD2C
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180107230 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180128698 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x18012AA54 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x18012B210 (-ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B508 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B998 (-SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_s_SearchOnWUCompleted_CB@CLanguageLogicSingleton@@CAJPEAX@Z @ 0x180130EE0 (-_s_SearchOnWUCompleted_CB@CLanguageLogicSingleton@@CAJPEAX@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@Z @ 0x18025C578 (--$_Notify@V_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@-$CSingletonHelper@AEAU_LanguageSettingN.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = a2;
  v4[1] = a3;
  return SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_>(
           a1,
           v4);
}
