/*
 * XREFs of ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1802444D4
 * Callers:
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180243250 (-HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettin.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1802437D0 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(
        HSTRING *this)
{
  int v2; // esi
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int ConfigById; // eax
  unsigned int v6; // ebx
  struct Windows::Data::Input::RadialControllerActions *v8; // rbx
  _DWORD *v9; // r8
  int v10; // edx
  int v11; // r10d
  char v12; // cl
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0LL;
  v2 = 0;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                 Instance,
                 StringRawBuffer,
                 &v15);
  v6 = ConfigById;
  if ( ConfigById >= 0 )
  {
    v8 = v15;
    if ( ((*((_QWORD *)v15 + 1) - *(_QWORD *)v15) & 0xFFFFFFFFFFFFFFFCuLL) != 0x18 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)0x8000FFFFLL);
    v9 = *(_DWORD **)v8;
    v10 = 0;
    v11 = -1;
    v12 = 1;
    while ( 1 )
    {
      v13 = 6;
      if ( (int)((__int64)(*((_QWORD *)v8 + 1) - *(_QWORD *)v8) >> 2) < 6 )
        v13 = (__int64)(*((_QWORD *)v8 + 1) - *(_QWORD *)v8) >> 2;
      if ( v10 >= v13 )
        break;
      if ( *v9 != -1 )
      {
        ++v2;
        v11 = v10;
        if ( v2 > 1 )
          goto LABEL_15;
        if ( *((_DWORD *)this + 58) != v10 )
          break;
      }
      ++v10;
      ++v9;
    }
    if ( v2 != 1 || *((_DWORD *)this + 58) != v11 )
LABEL_15:
      v12 = 0;
    *((_BYTE *)this + 240) = v12;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ConfigById);
    return v6;
  }
}
