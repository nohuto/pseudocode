/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x1800827C8
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180082FF4 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 * Callees:
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800327F8 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180189C4C (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1804C66BC (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x1804C6804 (-PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z.c)
 */

void __fastcall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(
        DataPersistence::CDataPersistence *this)
{
  unsigned int v2; // ecx
  CAutoHandle<HKEY__ *> *p_shkeyVolatileAppData; // rdi
  HKEY obj; // rcx
  DWORD v5; // r14d
  bool v6; // bl
  LONG v7; // eax
  bool v8; // sf
  HKEY v9; // rcx
  unsigned int cchValueName; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int dwValueType; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int dwDisposition; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int cchAppRelativeApplicationId; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int dwFlags; // [rsp+64h] [rbp-9Ch] BYREF
  PERSISTED_APPLICATION_DATA_FLAGS value; // [rsp+68h] [rbp-98h] BYREF
  CAutoHandle<HKEY__ *> shkSessionKey; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *pszKey; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+98h] [rbp-68h] BYREF
  wchar_t szAppPackageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t szRelativeApplicationId[72]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t szValueName[512]; // [rsp+1C0h] [rbp+C0h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkSessionKey);
  if ( CreateShellSessionKey(v2, &shkSessionKey._obj) >= 0 )
  {
    p_shkeyVolatileAppData = &this->_shkeyVolatileAppData;
    if ( !RegCreateKeyExW(
            shkSessionKey._obj,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0LL,
            1u,
            0xF003Fu,
            0LL,
            &this->_shkeyVolatileAppData._obj,
            &dwDisposition)
      && dwDisposition == 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
        &this->_appDataLock.SRWLock_);
      memset_0(szValueName, 0, sizeof(szValueName));
      obj = p_shkeyVolatileAppData->_obj;
      v5 = 0;
      cchValueName = 512;
      if ( !RegEnumValueW(obj, 0, szValueName, &cchValueName, 0LL, &dwValueType, 0LL, 0LL) )
      {
        do
        {
          if ( dwValueType == 4 )
          {
            cchAppPackageFamilyName = 65;
            cchAppRelativeApplicationId = 66;
            v6 = 0;
            v7 = ParseApplicationUserModelId(
                   szValueName,
                   &cchAppPackageFamilyName,
                   szAppPackageFamilyName,
                   &cchAppRelativeApplicationId,
                   szRelativeApplicationId);
            v8 = v7 < 0;
            if ( v7 > 0 )
              v8 = 1;
            if ( !v8 )
            {
              if ( CompareStringOrdinal(szAppPackageFamilyName, -1, L"DefaultBrowser_NOPUBLISHERID", -1, 1) == 2 )
                goto LABEL_14;
              memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
              spszPackageFullName._cchStringData = -1LL;
              spszPackageFullName._cchStringDataCapacity = -1LL;
              if ( CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                     szAppPackageFamilyName,
                     &spszPackageFullName._pszStringData) >= 0 )
                v6 = CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
                       spszPackageFullName._pszStringData,
                       szRelativeApplicationId);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
              if ( v6 )
              {
LABEL_14:
                if ( SHRegGetDWORD(p_shkeyVolatileAppData->_obj, 0LL, szValueName, &dwFlags) >= 0 )
                {
                  value = dwFlags;
                  pszKey = szValueName;
                  CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                    &this->_htAppData,
                    (const wchar_t *const *)&pszKey,
                    &value);
                }
              }
            }
          }
          v9 = p_shkeyVolatileAppData->_obj;
          ++v5;
          cchValueName = 512;
        }
        while ( !RegEnumValueW(v9, v5, szValueName, &cchValueName, 0LL, &dwValueType, 0LL, 0LL) );
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
    }
  }
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkSessionKey);
}
