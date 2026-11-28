/*
 * XREFs of ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x180440720
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x180440424 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureStartSwipeThreshold(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        TOUCHPAD_GESTURE_DIRECTION direction,
        int *pThreshold)
{
  unsigned int v4; // r11d
  TouchpadSettingsManager *v9; // rcx
  HRESULT v10; // edi
  unsigned int v11; // edx
  const TouchpadSettingsManager::GestureActionSIDEntry *v13; // rax
  int startSwipeThreshold; // eax
  const TouchpadSettingsManager::GestureSetSIDEntry *v15; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int settingValue; // [rsp+48h] [rbp+10h] BYREF
  SETTING_IDENTIFIER settingIdentifier; // [rsp+58h] [rbp+20h] BYREF

  *pThreshold = 0;
  v4 = 0;
  settingValue = 0;
  switch ( type )
  {
    case GESTURE_TYPE_NONE:
      *pThreshold = 250;
      return 0LL;
    case GESTURE_TYPE_THREECONTACTSWIPE:
      v10 = this->m_settingsCache.ptr_->GetDWORD(
              this->m_settingsCache.ptr_,
              SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE,
              &settingValue);
      if ( v10 < 0 )
      {
        v11 = 233;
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
        v11 = 237;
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
      goto LABEL_19;
  }
  v4 = settingValue;
  if ( settingValue == 0xFFFF )
  {
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(v9, type, direction, &settingIdentifier) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFEu,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        -2147467259);
      return 2147500037LL;
    }
    v10 = this->m_settingsCache.ptr_->GetDWORD(this->m_settingsCache.ptr_, settingIdentifier, &settingValue);
    if ( v10 < 0 )
    {
      v11 = 255;
      goto LABEL_8;
    }
    v13 = TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( settingValue != v13->action )
    {
      if ( ++v13 == (const TouchpadSettingsManager::GestureActionSIDEntry *)&unk_18062F798 )
      {
        startSwipeThreshold = 500;
        goto LABEL_25;
      }
    }
    startSwipeThreshold = v13->startSwipeThreshold;
    goto LABEL_25;
  }
LABEL_19:
  v15 = TouchpadSettingsManager::s_GestureSetToSIDMapping;
  while ( v15->slideSet != v4 || v15->direction != direction )
  {
    if ( ++v15 == (const TouchpadSettingsManager::GestureSetSIDEntry *)TouchpadSettingsManager::s_GestureActionToSIDMapping )
      return 0LL;
  }
  startSwipeThreshold = v15->startSwipeThreshold;
LABEL_25:
  *pThreshold = startSwipeThreshold;
  return 0LL;
}
