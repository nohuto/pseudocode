/*
 * XREFs of ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801D6258
 * Callers:
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801D5810 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801D6114 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1801DA984 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActions *a2)
{
  _DWORD *v3; // rcx
  _DWORD *i; // rax
  __int64 j; // rbx
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_DWORD **)this;
  for ( i = v3; i != *((_DWORD **)this + 1); ++i )
  {
    if ( *i != -1 )
      break;
  }
  if ( i == *((_DWORD **)this + 1) )
  {
    *((_QWORD *)this + 1) = v3;
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= 5 )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          "na",
          0x151u,
          "PopulateConfigWithDefaultIfNeeded: actionCount=%d",
          (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2);
        break;
      }
      try
      {
        v11 = dword_1802BDB48[j];
        std::vector<int>::push_back(this, &v11);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x14E,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcont"
                                        "rollersingleton.cpp",
                               v6);
      }
    }
  }
  v7 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
         (SystemSettings::RadialControllerSettings *)((char *)this + 32),
         a2);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x154,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
