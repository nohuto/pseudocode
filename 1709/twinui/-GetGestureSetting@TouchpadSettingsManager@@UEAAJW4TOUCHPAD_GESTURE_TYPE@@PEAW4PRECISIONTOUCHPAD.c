/*
 * XREFs of ?GetGestureSetting@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180440670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureSetting(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        PRECISIONTOUCHPAD_SLIDE_SETS *pSetting)
{
  PRECISIONTOUCHPAD_SLIDE_SETS v3; // ebx
  int v5; // edx
  HRESULT v6; // edi
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int settingValue; // [rsp+38h] [rbp+10h] BYREF

  v3 = PTP_SLIDESET_NONE;
  *pSetting = PTP_SLIDESET_NONE;
  settingValue = 0;
  if ( type == GESTURE_TYPE_NONE )
    goto LABEL_10;
  v5 = type - 1;
  if ( !v5 )
  {
    v6 = this->m_settingsCache.ptr_->GetDWORD(
           this->m_settingsCache.ptr_,
           SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE,
           &settingValue);
    if ( v6 < 0 )
    {
      v7 = 157;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  if ( v5 == 1 )
  {
    v6 = this->m_settingsCache.ptr_->GetDWORD(
           this->m_settingsCache.ptr_,
           SI_PRECISIONTOUCHPAD_FOURFINGERSLIDE,
           &settingValue);
    if ( v6 < 0 )
    {
      v7 = 161;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        v6);
      return (unsigned int)v6;
    }
LABEL_9:
    v3 = settingValue;
  }
LABEL_10:
  *pSetting = v3;
  return 0LL;
}
