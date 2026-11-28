/*
 * XREFs of ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z @ 0x1801D5B68
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801BF410 (-DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Syst.c)
 *     ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801C0630 (-GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@S.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x1801CDE5C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAvailableAppsLoadStateChange(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char a2)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-58h] BYREF
  int v3; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+38h] [rbp-40h]
  __int128 v5; // [rsp+48h] [rbp-30h]
  __int64 v6; // [rsp+58h] [rbp-20h]
  char v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v3 = 11 - (a2 != 0);
  v2[0] = L"RadialControllerAddApp";
  v2[1] = &v3;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
    (__int64)this,
    (__int64)v2);
}
