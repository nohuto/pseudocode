/*
 * XREFs of ?IsFirstPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180123C1C
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 */

char __fastcall CLanguageLogicSingleton::IsFirstPrimaryLanguage(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-68h] BYREF
  int v5; // [rsp+30h] [rbp-58h] BYREF
  const unsigned __int16 *v6; // [rsp+38h] [rbp-50h]
  char v7; // [rsp+7Ch] [rbp-Ch]

  memset_0(&v5, 0, 0x50uLL);
  v5 = 15;
  v4[0] = L"LanguageInstalledProfilesCollection";
  v6 = a2;
  v4[1] = &v5;
  v7 = 1;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)v4);
  return v7;
}
