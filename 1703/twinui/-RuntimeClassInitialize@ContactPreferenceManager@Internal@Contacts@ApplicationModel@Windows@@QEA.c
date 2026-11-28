/*
 * XREFs of ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1804E8DFC
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@QEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEBQEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1804E87B8 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x1804E8D04 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager *pContactsListManager,
        HKEY hkeyPeopleProviderApp,
        HSTRING hstrContactId)
{
  unsigned __int64 StringHash; // rax
  HRESULT result; // eax
  LSTATUS v10; // eax
  unsigned int v11; // ecx
  HANDLE CurrentProcess; // rbx
  HANDLE v13; // rax
  Microsoft::WRL::ComPtr<ITaskService> v14; // [rsp+50h] [rbp+8h] BYREF

  if ( this->_spContactsListManager.ptr_ != pContactsListManager )
  {
    if ( pContactsListManager )
      pContactsListManager->AddRef(pContactsListManager);
    v14.ptr_ = (ITaskService *)this->_spContactsListManager.ptr_;
    this->_spContactsListManager.ptr_ = pContactsListManager;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  StringHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(hstrContactId);
  this->_ullContactIdHash = StringHash;
  result = StringCchPrintfW(this->_szContactIdHashString, 0x11uLL, L"%016I64X", StringHash);
  if ( result >= 0 )
  {
    v10 = RegOpenKeyExW(hkeyPeopleProviderApp, this->_szContactIdHashString, 0, 0xF003Fu, &this->_shkeyContact._obj);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    result = 0;
    if ( v11 != -2147024894 )
      result = v11;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v13 = GetCurrentProcess();
      if ( DuplicateHandle(
             v13,
             hkeyPeopleProviderApp,
             CurrentProcess,
             (LPHANDLE)&this->_shkeyPeopleProviderApp._obj,
             0,
             0,
             2u) )
      {
        return 0;
      }
      else
      {
        return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
