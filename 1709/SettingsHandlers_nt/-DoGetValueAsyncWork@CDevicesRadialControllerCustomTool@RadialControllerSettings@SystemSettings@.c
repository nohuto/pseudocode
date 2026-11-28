/*
 * XREFs of ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801C4350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801D56F0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D5894 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801D7154 (-WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::DoGetValueAsyncWork(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v3; // rax
  int GlobalConfig; // eax
  _DWORD *v5; // r9
  _DWORD *i; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v8; // [rsp+48h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x14Bu,
    "CDevicesRadialControllerCustomTool::DoGetValueAsyncWork Begin: this=0x%08x",
    (_DWORD)this);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(Instance);
  v3 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v8 = 0LL;
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(v3, &v8);
  if ( GlobalConfig < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      311LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)GlobalConfig);
    __debugbreak();
  }
  v5 = (_DWORD *)*((_QWORD *)v8 + 1);
  for ( i = *(_DWORD **)v8; i != v5 && *i != 7; ++i )
    ;
  *((_BYTE *)this + 264) = i != v5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x151u,
    "CDevicesRadialControllerCustomTool::DoGetValueAsyncWork Complete: this=0x%08x",
    (_DWORD)this);
}
