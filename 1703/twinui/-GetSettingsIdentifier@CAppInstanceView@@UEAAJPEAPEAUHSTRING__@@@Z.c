/*
 * XREFs of ?GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetSettingsIdentifier(CAppInstanceView *this, HSTRING__ **phstrSettingsIdentifier)
{
  Windows::Internal::String *p_wpFileSavePickerEventSink; // rdi
  int Service; // ebx
  Microsoft::WRL::ComPtr<IPickerInternal> spPicker; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+28h] [rbp-80h]
  _GUID settingsId; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR szSettingsId[40]; // [rsp+40h] [rbp-68h] BYREF

  v8 = -2LL;
  *phstrSettingsIdentifier = 0LL;
  p_wpFileSavePickerEventSink = (Windows::Internal::String *)&this->_wpFileSavePickerEventSink;
  if ( !WindowsIsStringEmpty((HSTRING)this->_wpFileSavePickerEventSink.ptr_) )
    return (unsigned int)WindowsDuplicateString(p_wpFileSavePickerEventSink->_hstring, phstrSettingsIdentifier);
  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
  {
    Service = spPicker.ptr_->GetSettingsIdentifier(spPicker.ptr_, &settingsId);
    if ( Service >= 0 )
    {
      Service = StringFromGUID2(&settingsId, szSettingsId, 39);
      if ( Service >= 0 )
        Service = Windows::Internal::String::_InitializeHelper(p_wpFileSavePickerEventSink, szSettingsId);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  if ( Service >= 0 )
    return (unsigned int)WindowsDuplicateString(p_wpFileSavePickerEventSink->_hstring, phstrSettingsIdentifier);
  return (unsigned int)Service;
}
