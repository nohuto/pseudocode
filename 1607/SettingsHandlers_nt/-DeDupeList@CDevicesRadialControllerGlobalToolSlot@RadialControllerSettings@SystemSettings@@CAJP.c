/*
 * XREFs of ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x1802418AC
 * Callers:
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180244230 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x18026E584 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
        const unsigned __int16 *a1,
        int a2)
{
  __int64 v3; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int ConfigById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _DWORD *v9; // rax
  int v10; // r9d
  int v11; // ebx
  __int64 v12; // rcx
  __int64 i; // rdx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = 0LL;
  v3 = a2;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(Instance, a1, &v16);
  v6 = ConfigById;
  if ( ConfigById < 0 )
  {
    v7 = 965LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ConfigById);
    return v6;
  }
  v9 = *(_DWORD **)v16;
  v10 = *(_DWORD *)(*(_QWORD *)v16 + 4 * v3);
  if ( v10 != -1 )
  {
    v11 = 0;
    v12 = (__int64)(*((_QWORD *)v16 + 1) - (_QWORD)v9) >> 2;
    if ( (int)v12 > 0 )
    {
      for ( i = 0LL; i == v3 || *v9 != v10; ++i )
      {
        ++v11;
        ++v9;
        if ( v11 >= (int)v12 )
          return 0LL;
      }
      v14 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                     v14,
                     a1,
                     v11,
                     -1);
      v6 = ConfigById;
      if ( ConfigById < 0 )
      {
        v7 = 972LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
