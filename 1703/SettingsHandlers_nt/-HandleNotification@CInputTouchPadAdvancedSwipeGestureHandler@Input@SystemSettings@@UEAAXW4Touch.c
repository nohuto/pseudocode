/*
 * XREFs of ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801B09B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x1801B0628 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B915C (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::HandleNotification(
        __int64 a1,
        int a2)
{
  __int64 v2; // rbx
  int SettingValue; // eax
  const WCHAR *v4; // r8
  int v5; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 - 120);
  if ( a2 == *(_DWORD *)(v2 + 52) )
  {
    SettingValue = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
                     (SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *)(a1 - 200),
                     &v11);
    if ( SettingValue < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        201LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)SettingValue);
    v4 = *(const WCHAR **)(v2 + 24);
    v10 = v11;
    v5 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v4,
           4u,
           (BYTE *)&v10,
           4u);
    v7 = v5 < 0;
    if ( v5 > 0 )
    {
      v5 = (unsigned __int16)v5 | 0x80070000;
      v7 = v5 < 0;
    }
    if ( v7 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v5);
    v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v6, *(unsigned int *)(v2 + 16));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        203LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v8);
  }
}
