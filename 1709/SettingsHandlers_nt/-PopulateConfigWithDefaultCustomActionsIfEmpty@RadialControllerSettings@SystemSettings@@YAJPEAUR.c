/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801D6114
 * Callers:
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801D5910 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D5A54 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801D6258 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1801DA984 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  char *v3; // rdi
  char *v4; // rsi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v3 = (char *)this + 24;
    if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    {
      v4 = (char *)this + 48;
      if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
      {
        try
        {
          v8 = 17;
          std::vector<int>::push_back((char *)this + 24, &v8);
          v8 = 9;
          std::vector<int>::push_back(v3, &v8);
          v8 = 17;
          std::vector<int>::push_back(this, &v8);
          v8 = 16;
          std::vector<int>::push_back(this, &v8);
          v8 = 9;
          std::vector<int>::push_back(this, &v8);
          v8 = 17;
          std::vector<int>::push_back(v4, &v8);
          std::vector<int>::push_back(v4, "T");
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x2Au,
            "PopulateConfigWithDefaultCustomActionsIfEmpty",
            -2LL);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x2C,
                                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialco"
                                          "ntrollersingleton.cpp",
                                 v5);
        }
      }
    }
  }
  return 0LL;
}
