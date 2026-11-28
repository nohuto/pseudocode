/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180150C9C
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180150FA8 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801524D0 (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x180196400 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180590FD8 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x180591128 (-PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z.c)
 */

void __fastcall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(HKEY *this)
{
  unsigned int v2; // ecx
  HKEY *v3; // rdi
  HKEY v4; // rcx
  DWORD v5; // r14d
  bool v6; // bl
  LONG v7; // eax
  bool v8; // sf
  unsigned __int16 **v9; // r8
  const unsigned __int16 *v10; // r8
  HKEY v11; // rcx
  DWORD cchValueName; // [rsp+50h] [rbp-B0h] BYREF
  DWORD Type; // [rsp+54h] [rbp-ACh] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+5Ch] [rbp-A4h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v18; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR packageFullName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  WCHAR *v23; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v24[8]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR ValueName[512]; // [rsp+1C0h] [rbp+C0h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  if ( CreateShellSessionKey(v2, &hKey) >= 0 )
  {
    v3 = this + 18;
    if ( !RegCreateKeyExW(
            hKey,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0LL,
            1u,
            0xF003Fu,
            0LL,
            this + 18,
            &dwDisposition)
      && dwDisposition == 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 21), (__int64)v24);
      memset_0(ValueName, 0, sizeof(ValueName));
      v4 = *v3;
      v5 = 0;
      cchValueName = 512;
      if ( !RegEnumValueW(v4, 0, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL) )
      {
        do
        {
          if ( Type == 4 )
          {
            packageFamilyNameLength = 65;
            packageRelativeApplicationIdLength = 66;
            v6 = 0;
            v7 = ParseApplicationUserModelId(
                   ValueName,
                   &packageFamilyNameLength,
                   packageFamilyName,
                   &packageRelativeApplicationIdLength,
                   packageRelativeApplicationId);
            v8 = v7 < 0;
            if ( v7 > 0 )
              v8 = 1;
            if ( !v8 )
            {
              if ( CompareStringOrdinal(packageFamilyName, -1, L"DefaultBrowser_NOPUBLISHERID", -1, 1) == 2 )
                goto LABEL_14;
              packageFullName = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
              v21 = -1LL;
              v22 = -1LL;
              if ( (int)CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                          packageFamilyName,
                          (const unsigned __int16 *)&packageFullName,
                          v9) >= 0 )
                v6 = CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
                       packageFullName,
                       packageRelativeApplicationId,
                       v10);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFullName);
              if ( v6 )
              {
LABEL_14:
                if ( SHRegGetDWORD(*v3, 0LL, ValueName, &v17) >= 0 )
                {
                  v18 = v17;
                  v23 = ValueName;
                  CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                    this + 22,
                    &v23,
                    &v18);
                }
              }
            }
          }
          v11 = *v3;
          ++v5;
          cchValueName = 512;
        }
        while ( !RegEnumValueW(v11, v5, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL) );
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v24);
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
