/*
 * XREFs of ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEBGPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026CB50
 * Callers:
 *     ?GetConfigByIdHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@PEBG@Z @ 0x18026BB9C (-GetConfigByIdHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAU.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180244900 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(
        PCNZWCH lpString1,
        unsigned __int16 *a2,
        struct Windows::Data::Input::RadialControllerActions *a3)
{
  _DWORD *v5; // rdx
  _DWORD *i; // rax
  __int64 v7; // rbx
  unsigned int j; // esi
  const char *v9; // r9
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_DWORD **)a2;
  for ( i = v5; i != *((_DWORD **)a2 + 1); ++i )
  {
    if ( *i != -1 )
      break;
  }
  if ( i == *((_DWORD **)a2 + 1) )
  {
    v7 = 0LL;
    *((_QWORD *)a2 + 1) = v5;
    for ( j = 0; j < 8; ++j )
    {
      if ( CompareStringW(0x7Fu, 1u, lpString1, -1, (PCNZWCH)(&off_180445B90)[3 * j], -1) == 2 )
      {
        *((_DWORD *)a2 + 7) = dword_180445BA4[6 * j];
        while ( (unsigned int)v7 < dword_180445BA0[6 * j] )
        {
          try
          {
            v13 = (&off_180445B98)[3 * j][v7];
            std::vector<int>::push_back((unsigned __int64 *)a2, (unsigned int *)&v13, (__int64)a3);
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0xC1,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radial"
                                            "controllersingleton.cpp",
                                   v9);
          }
          v7 = (unsigned int)(v7 + 1);
        }
        goto LABEL_20;
      }
    }
    *((_DWORD *)a2 + 7) = 1;
    while ( (unsigned int)v7 < 4 )
    {
      try
      {
        v13 = dword_18034DA60[v7];
        std::vector<int>::push_back((unsigned __int64 *)a2, (unsigned int *)&v13, (__int64)a3);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xD4,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcont"
                                        "rollersingleton.cpp",
                               v10);
      }
      v7 = (unsigned int)(v7 + 1);
    }
LABEL_20:
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0xD8u,
      "PopulateConfigWithDefaultIfNeeded: defaultActionIndex=%d, actionCount=%d",
      *((_DWORD *)a2 + 6),
      (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 2);
  }
  else if ( *((_DWORD *)a2 + 6) == -1 )
  {
    *((_DWORD *)a2 + 6) = 0;
  }
  return 0LL;
}
