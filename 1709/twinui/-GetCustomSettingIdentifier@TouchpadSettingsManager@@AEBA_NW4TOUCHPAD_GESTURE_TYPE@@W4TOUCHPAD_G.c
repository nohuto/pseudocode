/*
 * XREFs of ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x180440424
 * Callers:
 *     ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x180440460 (-GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRE.c)
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x180440720 (-GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD.c)
 *     ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1804408C0 (-GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRE.c)
 * Callees:
 *     <none>
 */

char __fastcall TouchpadSettingsManager::GetCustomSettingIdentifier(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        TOUCHPAD_GESTURE_DIRECTION direction,
        SETTING_IDENTIFIER *pIdentifier)
{
  const TouchpadSettingsManager::SettingIdentifierEntry *v4; // rax

  v4 = TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( v4->direction != direction || v4->type != type )
  {
    if ( ++v4 == (const TouchpadSettingsManager::SettingIdentifierEntry *)"shell\\twinui\\touchpadgestureprovider\\lib\\t"
                                                                          "ouchpadgesturehandler.cpp" )
      return 0;
  }
  *pIdentifier = v4->settingIdentifier;
  return 1;
}
