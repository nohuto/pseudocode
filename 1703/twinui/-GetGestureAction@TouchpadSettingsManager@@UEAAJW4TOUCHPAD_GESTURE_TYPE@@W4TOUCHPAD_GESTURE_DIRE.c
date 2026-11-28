/*
 * XREFs of ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x1804799F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1804799B4 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureAction(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        TOUCHPAD_GESTURE_DIRECTION direction,
        PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION *action)
{
  unsigned int v4; // r11d
  TouchpadSettingsManager *v9; // rcx
  HRESULT v10; // ebx
  unsigned int v11; // edx
  PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION v13; // eax
  const TouchpadSettingsManager::GestureSetActionEntry *v14; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int settingValue; // [rsp+48h] [rbp+10h] BYREF
  SETTING_IDENTIFIER settingIdentifier; // [rsp+58h] [rbp+20h] BYREF

  *action = PTP_SLIDEACTION_NONE;
  v4 = 0;
  settingValue = 0;
  switch ( type )
  {
    case GESTURE_TYPE_NONE:
      return 0LL;
    case GESTURE_TYPE_THREECONTACTSWIPE:
      v10 = this->m_settingsCache.ptr_->GetDWORD(
              this->m_settingsCache.ptr_,
              SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE,
              &settingValue);
      if ( v10 < 0 )
      {
        v11 = 281;
        goto LABEL_8;
      }
      break;
    case GESTURE_TYPE_FOURCONTACTSWIPE:
      v10 = this->m_settingsCache.ptr_->GetDWORD(
              this->m_settingsCache.ptr_,
              SI_PRECISIONTOUCHPAD_FOURFINGERSLIDE,
              &settingValue);
      if ( v10 < 0 )
      {
        v11 = 285;
LABEL_8:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          v10);
        return (unsigned int)v10;
      }
      break;
    default:
      goto LABEL_16;
  }
  v4 = settingValue;
  if ( settingValue == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(v9, type, direction, &settingIdentifier) )
    {
      v10 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x12Cu,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        -2147467259);
      return (unsigned int)v10;
    }
    v10 = this->m_settingsCache.ptr_->GetDWORD(this->m_settingsCache.ptr_, settingIdentifier, &settingValue);
    if ( v10 < 0 )
    {
      v11 = 302;
      goto LABEL_8;
    }
    v13 = settingValue;
    goto LABEL_22;
  }
LABEL_16:
  v14 = TouchpadSettingsManager::s_GestureSetToActionMapping;
  while ( v14->slideSet != v4 || v14->direction != direction )
  {
    if ( ++v14 == (const TouchpadSettingsManager::GestureSetActionEntry *)"shell\\twinui\\touchpadgestureprovider\\lib\\t"
                                                                          "ouchpadgesturehandler.cpp" )
      return 0LL;
  }
  v13 = v14->action;
LABEL_22:
  *action = v13;
  return 0LL;
}
