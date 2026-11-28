/*
 * XREFs of ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@45@@Z @ 0x180124D34
 * Callers:
 *     ?GetSettingsCollection@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180021670 (-GetSettingsCollection@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D7DC0 (-GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x180055B0C (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

char __fastcall CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  char v10; // si
  int v11; // ebx
  __int64 v12; // rdx
  _RTL_CRITICAL_SECTION *v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 408);
  v10 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 408));
  v14 = v5;
  v11 = 0;
  if ( a2 && *(_WORD *)a2 )
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a1 + 320,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 320);
  if ( v11 >= 0 )
  {
    if ( a3 && *(_WORD *)a3 )
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 344,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
    else
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 344);
    if ( v11 >= 0 )
    {
      v12 = a5;
      *(_QWORD *)(a1 + 304) = a4;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=((__int64 *)(a1 + 312), v12);
      if ( *(int *)(a1 + 300) < 2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 300));
        v10 = 1;
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return v10;
}
