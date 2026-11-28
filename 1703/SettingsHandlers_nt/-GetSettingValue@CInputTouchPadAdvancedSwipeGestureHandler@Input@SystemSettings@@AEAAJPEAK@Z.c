/*
 * XREFs of ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x1801B0628
 * Callers:
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B06E0 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801B09B0 (-HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4Touch.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        unsigned int *a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  const wchar_t *v5; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 10);
  *a2 = *(_DWORD *)(v2 + 48);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v2 + 40),
         &v7) >= 0 )
  {
    if ( v7 == 0xFFFF )
    {
      v4 = *(_DWORD *)(v2 + 48);
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             *(const WCHAR **)(v2 + 24),
             a2) < 0 )
        *a2 = v4;
    }
    else
    {
      v5 = (const wchar_t *)&unk_18036A5C0;
      while ( *(_DWORD *)v5 != *(_DWORD *)(v2 + 72) || *((_DWORD *)v5 + 1) != v7 )
      {
        v5 += 6;
        if ( v5 == L"SystemSettings_Input_Touch_KeyRecorder_Description" )
          return 0LL;
      }
      *a2 = *((_DWORD *)v5 + 2);
    }
  }
  return 0LL;
}
