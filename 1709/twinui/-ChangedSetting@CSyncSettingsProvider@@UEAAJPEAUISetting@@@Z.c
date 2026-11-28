/*
 * XREFs of ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1803A7CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x1803A84CC (-UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::ChangedSetting(CSyncSettingsProvider *this, ISetting *pSetting)
{
  IBooleanSetting *ptr; // rcx
  signed int updated; // ebx
  signed int v6; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszKey; // [rsp+20h] [rbp-20h] BYREF
  int fValue; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+70h] [rbp+30h] BYREF

  ptr = 0LL;
  spBooleanSetting.ptr_ = 0LL;
  updated = pSetting == 0LL ? 0x80070057 : 0;
  if ( pSetting )
  {
    v6 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    ptr = spBooleanSetting.ptr_;
    updated = v6;
  }
  fValue = 0;
  if ( updated >= 0 )
    updated = ptr->GetValue(ptr, &fValue);
  memset(&spszKey, 0, sizeof(spszKey));
  if ( updated >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
    spszKey._cchStringData = -1LL;
    spszKey._cchStringDataCapacity = -1LL;
    updated = pSetting->GetKey(pSetting, (wchar_t **)&spszKey);
    if ( updated >= 0 )
      updated = CSyncSettingsProvider::UpdateDeviceConsent(this, (DeviceAccessConsentValue)(2 - (fValue != 0)));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
  return (unsigned int)updated;
}
