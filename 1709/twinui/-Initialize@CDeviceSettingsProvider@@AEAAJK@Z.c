/*
 * XREFs of ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803A76C8
 * Callers:
 *     ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x1803A7940 (-IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803A777C (-InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::Initialize(CDeviceSettingsProvider *this, unsigned int dwProcessID)
{
  HRESULT result; // eax
  IDeviceAccessPolicyManager *ptr; // r14
  IDeviceAccessPolicyManager_vtbl *v5; // rsi
  PCWSTR StringRawBuffer; // rax

  result = CDeviceSettingsProvider::InitializeProcessInformation(this, dwProcessID);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_pPolicyManager);
    result = CoCreateInstance(
               &CLSID_DeviceAccessPolicyManager,
               0LL,
               1u,
               &GUID_02a175a2_f59b_4490_8008_da0592239633,
               (LPVOID *)&this->_pPolicyManager.ptr_);
    if ( result >= 0 )
    {
      ptr = this->_pPolicyManager.ptr_;
      v5 = ptr->__vftable;
      StringRawBuffer = WindowsGetStringRawBuffer(this->_strPackageSid._hstring, 0LL);
      result = v5->RetrieveConsentList(ptr, StringRawBuffer, 0LL, &this->_pDeviceAndConsentList, &this->_cDeviceList);
      if ( result == -2147024894 )
        result = 0;
      if ( result >= 0 )
        this->_fInitialized = 1;
    }
  }
  return result;
}
