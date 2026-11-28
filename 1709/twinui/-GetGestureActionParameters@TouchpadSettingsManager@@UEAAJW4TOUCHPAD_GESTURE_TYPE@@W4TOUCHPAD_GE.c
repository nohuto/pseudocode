/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x1804405C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        TOUCHPAD_GESTURE_DIRECTION direction,
        unsigned int *resultParams)
{
  const TouchpadSettingsManager::SettingIdentifierEntry *v4; // r10
  unsigned int v6; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int settingParameters; // [rsp+48h] [rbp+20h] BYREF

  *resultParams = 0;
  v4 = TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( v4->direction != direction || v4->type != type )
  {
    if ( ++v4 == (const TouchpadSettingsManager::SettingIdentifierEntry *)"shell\\twinui\\touchpadgestureprovider\\lib\\t"
                                                                          "ouchpadgesturehandler.cpp" )
    {
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x145u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        -2147467259);
      return v6;
    }
  }
  v8 = this->m_settingsCache.ptr_->GetDWORD(this->m_settingsCache.ptr_, v4->paramIdentifier, &settingParameters);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x148u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      v8);
    return v6;
  }
  *resultParams = settingParameters;
  return 0LL;
}
