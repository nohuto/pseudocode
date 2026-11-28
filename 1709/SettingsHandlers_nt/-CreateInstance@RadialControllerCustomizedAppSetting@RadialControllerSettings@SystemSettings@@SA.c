/*
 * XREFs of ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801BF134
 * Callers:
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801C14F8 (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B81A4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ??0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801BE18C (--0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801C18F0 (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D5894 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateInstance(
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting **a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v4; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v5; // rax
  unsigned int v6; // edi
  int v7; // eax
  char *Instance; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v11; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v5 = (SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)operator new(
                                                                                           0x148uLL,
                                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::RadialControllerCustomizedAppSetting(v5);
    v11 = v4;
  }
  if ( v4 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      "na",
      0xF2u,
      "CustomizedAppSetting::CreateInstance: appId=%ws, friendlyName=%ws, imagePath=%ws",
      *((_QWORD *)a1 + 1),
      *((_QWORD *)a1 + 2),
      *((_QWORD *)a1 + 4));
    v7 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(v4, a1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
        Instance,
        (__int64)v4);
      v11 = 0LL;
      *a2 = v4;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v11);
  return v6;
}
