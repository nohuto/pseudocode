/*
 * XREFs of ?_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x18023FD48
 * Callers:
 *     ?HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x18023ECA0 (-HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sys.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180062CB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@PEA_N@Z @ 0x18023FE38 (-_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Syst.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_RemoveAppFromUIList(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  int AppUIIndex; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  bool v8; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x7Cu,
    "_RemoveAppFromUIList: id=%ws",
    *((_QWORD *)a2 + 1));
  if ( *((_QWORD *)this + 29) )
  {
    v10 = 0;
    AppUIIndex = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_TryGetAppUIIndex(
                   this,
                   a2,
                   &v10);
    v5 = AppUIIndex;
    if ( AppUIIndex < 0 )
    {
      v6 = 129LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)AppUIIndex);
      return v5;
    }
    v8 = v10;
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      "na",
      0x83u,
      "_RemoveAppFromUIList: found=%d, index=%d",
      v10,
      *((_DWORD *)a2 + 13));
    if ( v8 )
    {
      AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                     *((_QWORD *)this + 29),
                     *((_DWORD *)a2 + 13),
                     0);
      v5 = AppUIIndex;
      if ( AppUIIndex < 0 )
      {
        v6 = 135LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
