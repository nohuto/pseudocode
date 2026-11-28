/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802185A8
 * Callers:
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180217DAC (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x180217EF0 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802186EC (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ?push_back@?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAX$$QEAW4AppType@DataModel@SystemSettings@@@Z @ 0x1800A2E90 (-push_back@-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemS.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 *v4; // rsi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v3 = (unsigned __int64 *)((char *)this + 24);
    if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    {
      v4 = (unsigned __int64 *)((char *)this + 48);
      if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
      {
        try
        {
          v8 = 17;
          std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)this + 3, &v8);
          v8 = 9;
          std::vector<enum SystemSettings::DataModel::AppType>::push_back(v3, &v8);
          v8 = 17;
          std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)this, &v8);
          v8 = 16;
          std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)this, &v8);
          v8 = 9;
          std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)this, &v8);
          v8 = 17;
          std::vector<enum SystemSettings::DataModel::AppType>::push_back(v4, &v8);
          std::vector<enum SystemSettings::DataModel::AppType>::push_back(v4, (unsigned int *)"T");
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
