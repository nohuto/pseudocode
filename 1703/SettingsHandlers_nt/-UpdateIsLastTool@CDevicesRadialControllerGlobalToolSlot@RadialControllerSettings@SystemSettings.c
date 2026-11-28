/*
 * XREFs of ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801F3284
 * Callers:
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801F1D50 (-HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettin.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801F20D8 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180217BAC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this)
{
  int v2; // edi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int GlobalConfig; // eax
  unsigned int v5; // ebx
  struct Windows::Data::Input::RadialControllerActions *v7; // rbx
  _DWORD *v8; // r8
  int v9; // edx
  int v10; // r10d
  char v11; // cl
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = 0LL;
  v2 = 0;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(Instance, &v14);
  v5 = GlobalConfig;
  if ( GlobalConfig >= 0 )
  {
    v7 = v14;
    if ( ((*((_QWORD *)v14 + 1) - *(_QWORD *)v14) & 0xFFFFFFFFFFFFFFFCuLL) != 0x18 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        674LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)0x8000FFFFLL);
    v8 = *(_DWORD **)v7;
    v9 = 0;
    v10 = -1;
    v11 = 1;
    while ( 1 )
    {
      v12 = 6;
      if ( (int)((__int64)(*((_QWORD *)v7 + 1) - *(_QWORD *)v7) >> 2) < 6 )
        v12 = (__int64)(*((_QWORD *)v7 + 1) - *(_QWORD *)v7) >> 2;
      if ( v9 >= v12 )
        break;
      if ( *v8 != -1 )
      {
        ++v2;
        v10 = v9;
        if ( v2 > 1 )
          goto LABEL_15;
        if ( *((_DWORD *)this + 58) != v9 )
          break;
      }
      ++v9;
      ++v8;
    }
    if ( v2 != 1 || *((_DWORD *)this + 58) != v10 )
LABEL_15:
      v11 = 0;
    *((_BYTE *)this + 240) = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2A1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)GlobalConfig);
    return v5;
  }
}
