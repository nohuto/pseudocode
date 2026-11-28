/*
 * XREFs of ?IsCustomActionOnAppConfiguration@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA_NXZ @ 0x180243690
 * Callers:
 *     ?HandleNotification@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180243430 (-HandleNotification@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSet.c)
 *     ?get_IsEnabled@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1802448D0 (-get_IsEnabled@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

bool __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::IsCustomActionOnAppConfiguration(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this)
{
  HSTRING v1; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int ConfigById; // eax
  _DWORD *v5; // rdx
  _DWORD *i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HSTRING)*((_QWORD *)this + 31);
  v9 = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v1, 0LL);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                 Instance,
                 StringRawBuffer,
                 &v9);
  if ( ConfigById < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ConfigById);
    __debugbreak();
  }
  v5 = (_DWORD *)*((_QWORD *)v9 + 1);
  for ( i = *(_DWORD **)v9; i != v5 && *i != 7; ++i )
    ;
  return i != v5;
}
