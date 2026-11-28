/*
 * XREFs of ?IsBrightnessToolEnabledOnAppConfiguration@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@AEAA_NXZ @ 0x1801F1FC0
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801F0B50 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180217BAC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

bool __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::IsBrightnessToolEnabledOnAppConfiguration(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int GlobalConfig; // eax
  _DWORD *v3; // rdx
  _DWORD *i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(Instance, &v7);
  if ( GlobalConfig < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      494LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)GlobalConfig);
    __debugbreak();
  }
  v3 = (_DWORD *)*((_QWORD *)v7 + 1);
  for ( i = *(_DWORD **)v7; i != v3 && *i != 3; ++i )
    ;
  return i != v3;
}
