/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804EE07C
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804EDFCC (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1804EC278 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1804EE514 (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        DirectUI::Element *peSetting,
        IBooleanSetting *pSetting,
        ISettingsProvider *pProvider)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::TouchSwitch *v10; // rsi
  DirectUI::TouchSwitch *v11; // r14
  __int64 v12; // rbx
  __int64 ClassInfoPtr; // rax
  signed int v14; // ebx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  IBooleanSetting *ptr; // rbx
  IBooleanSetting *v18; // rbx
  IBooleanSetting *v19; // rbx
  Microsoft::WRL::ComPtr<ITaskService> fGPControlled; // [rsp+20h] [rbp-E0h] BYREF
  int fValue; // [rsp+28h] [rbp-D8h] BYREF
  int fEnabled; // [rsp+2Ch] [rbp-D4h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszErrorText; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszDescription; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszTitle; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t szOff[128]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t szOn[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( this->_spSetting.ptr_ != pSetting )
  {
    if ( pSetting )
      pSetting->AddRef(pSetting);
    fGPControlled.ptr_ = (ITaskService *)this->_spSetting.ptr_;
    this->_spSetting.ptr_ = pSetting;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fGPControlled);
  }
  if ( this->_spProvider.ptr_ != pProvider )
  {
    if ( pProvider )
      pProvider->AddRef(pProvider);
    fGPControlled.ptr_ = (ITaskService *)this->_spProvider.ptr_;
    this->_spProvider.ptr_ = pProvider;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fGPControlled);
  }
  v8 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(peSetting, v8);
  v10 = 0LL;
  v11 = (DirectUI::TouchSwitch *)Descendent;
  if ( Descendent )
  {
    v12 = (__int64)Descendent->GetClassInfoW(Descendent);
    ClassInfoPtr = DirectUI::TouchSwitch::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, ClassInfoPtr) )
      v10 = v11;
  }
  this->_peToggle = v10;
  v14 = v10 == 0LL ? 0x80004005 : 0;
  if ( v10 )
  {
    v15 = StrToID(L"eToggleError");
    v16 = DirectUI::Element::FindDescendent(peSetting, v15);
    v14 = ElementCast<DirectUI::RichText>(v16, &this->_peErrorText);
    if ( v14 >= 0 )
    {
      memset(&pszTitle, 0, sizeof(pszTitle));
      ptr = this->_spSetting.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszTitle);
      pszTitle._cchStringData = -1LL;
      pszTitle._cchStringDataCapacity = -1LL;
      if ( ptr->GetTitle(ptr, &pszTitle._pszStringData) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(this->_peToggle, pszTitle._pszStringData);
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1597u, szOn, 128);
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1598u, szOff, 128);
      DirectUI::TouchSwitch::SetOnOffText(this->_peToggle, szOn, szOff);
      memset(&pszDescription, 0, sizeof(pszDescription));
      v18 = this->_spSetting.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszDescription);
      pszDescription._cchStringData = -1LL;
      pszDescription._cchStringDataCapacity = -1LL;
      if ( v18->GetDescription(v18, &pszDescription._pszStringData) >= 0 )
        DirectUI::Element::SetAccName(this->_peToggle, pszDescription._pszStringData);
      if ( this->_spSetting.ptr_->GetValue(this->_spSetting.ptr_, &fValue) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(this->_peToggle, fValue != 0);
      if ( this->_spSetting.ptr_->IsEnabled(this->_spSetting.ptr_, &fEnabled, (int *)&fGPControlled) >= 0 )
        DirectUI::Element::SetEnabled(this->_peToggle, fEnabled == 1);
      memset(&pszErrorText, 0, sizeof(pszErrorText));
      v19 = this->_spSetting.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszErrorText);
      pszErrorText._cchStringData = -1LL;
      pszErrorText._cchStringDataCapacity = -1LL;
      if ( v19->GetError(v19, &pszErrorText._pszStringData) >= 0 )
        PermissionsToggleController::_ShowErrorText(this, pszErrorText._pszStringData);
      v14 = DirectUI::Element::AddListener(this->_peToggle, this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszErrorText);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszDescription);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszTitle);
    }
  }
  return (unsigned int)v14;
}
