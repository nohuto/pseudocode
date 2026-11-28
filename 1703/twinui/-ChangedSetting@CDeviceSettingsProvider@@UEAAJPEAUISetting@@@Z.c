/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1803DC260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x1803DD128 (-UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, ISetting *pSetting)
{
  IBooleanSetting *ptr; // rcx
  signed int v5; // ebx
  signed int v6; // eax
  int v7; // r15d
  unsigned __int64 v8; // rdi
  __int64 v9; // r14
  wchar_t **parray; // rcx
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // rax
  const wchar_t *v12; // rdx
  const wchar_t *Id; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszKey; // [rsp+20h] [rbp-20h] BYREF
  int fValue; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+80h] [rbp+40h] BYREF

  ptr = 0LL;
  spBooleanSetting.ptr_ = 0LL;
  v5 = pSetting == 0LL ? 0x80070057 : 0;
  if ( pSetting )
  {
    v6 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    ptr = spBooleanSetting.ptr_;
    v5 = v6;
  }
  fValue = 0;
  if ( v5 >= 0 )
    v5 = ptr->GetValue(ptr, &fValue);
  memset(&spszKey, 0, sizeof(spszKey));
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
    spszKey._cchStringData = -1LL;
    spszKey._cchStringDataCapacity = -1LL;
    v5 = pSetting->GetKey(pSetting, (wchar_t **)&spszKey);
    if ( v5 >= 0 )
    {
      v7 = -(fValue != 0);
      v8 = 0LL;
      if ( this->_spCapabilities._celem )
      {
        v9 = 0LL;
        do
        {
          parray = this->_spCapabilities._parray;
          if ( parray[v8] && !_wcsicmp(parray[v8], spszKey._pszStringData) )
          {
            pDeviceAndConsentList = this->_pDeviceAndConsentList;
            if ( pDeviceAndConsentList[v9].Type )
            {
              Id = pDeviceAndConsentList[v9].Id;
              v12 = 0LL;
            }
            else
            {
              v12 = pDeviceAndConsentList[v9].Id;
              Id = 0LL;
            }
            CDeviceSettingsProvider::UpdateDeviceConsent(this, v12, Id, (DeviceAccessConsentValue)(v7 + 2));
          }
          ++v8;
          ++v9;
        }
        while ( v8 < this->_spCapabilities._celem );
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszKey);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
  return (unsigned int)v5;
}
