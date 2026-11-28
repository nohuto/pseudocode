/*
 * XREFs of ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1801C6C68
 * Callers:
 *     ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z @ 0x1801C3F08 (-CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@.c)
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801C5660 (-HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettin.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindGlobalActionOnList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@H@Z @ 0x1801C45A8 (-FindGlobalActionOnList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSe.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801D56F0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D5894 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
        __int64 a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v6; // rbp
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int GlobalConfig; // eax
  unsigned int v9; // ebx
  __int64 v11; // r8
  int GlobalActionOnList; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  v6 = a2;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(Instance, &v14);
  v9 = GlobalConfig;
  if ( GlobalConfig >= 0 )
  {
    v11 = *(_QWORD *)v14;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)v14 + 1) - *(_QWORD *)v14) >> 2) < 6
      || *(_DWORD *)(v11 + 4 * v6) == -1
      || (GlobalActionOnList = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::FindGlobalActionOnList(
                                 a3,
                                 *(_DWORD *)(v11 + 4 * v6)),
          *a4 = GlobalActionOnList,
          GlobalActionOnList == -1) )
    {
      *a4 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::FindGlobalActionOnList(
              a3,
              -1);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2F9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)GlobalConfig);
    return v9;
  }
}
