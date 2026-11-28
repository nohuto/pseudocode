/*
 * XREFs of ?InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z @ 0x18024349C
 * Callers:
 *     ??0CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180240BFC (--0CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?SetAppId@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAAXPEAUHSTRING__@@@Z @ 0x180243A00 (-SetAppId@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180244900 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E4C4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::InitializeDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        const unsigned __int16 *a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int ConfigById; // eax
  unsigned int v5; // ebx
  struct Windows::Data::Input::RadialControllerActions *v7; // rsi
  char *v8; // rbx
  const char *v9; // r9
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v10; // rax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h] BYREF
  int v13; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF
  int v18; // [rsp+78h] [rbp+20h] BYREF

  v14 = -2LL;
  v16 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(Instance, a2, &v16);
  v5 = ConfigById;
  if ( ConfigById >= 0 )
  {
    v7 = v16;
    v8 = (char *)v16 + 32;
    if ( *((_QWORD *)v16 + 4) == *((_QWORD *)v16 + 5) && *((_QWORD *)v16 + 7) == *((_QWORD *)v16 + 8) )
    {
      try
      {
        LODWORD(v16) = 17;
        std::vector<int>::push_back((char *)v7 + 56, &v16);
        v17 = 9;
        std::vector<int>::push_back((char *)v7 + 56, &v17);
        v18 = 17;
        std::vector<int>::push_back(v8, &v18);
        v11 = 16;
        std::vector<int>::push_back(v8, &v11);
        v12 = 9;
        std::vector<int>::push_back(v8, &v12);
        v13 = 17;
        std::vector<int>::push_back((char *)v7 + 80, &v13);
        std::vector<int>::push_back((char *)v7 + 80, L"T");
      }
      catch ( ... )
      {
        LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0xD7,
                         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                         v9);
        return (unsigned int)v16;
      }
      v10 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v10);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ConfigById);
    return v5;
  }
}
