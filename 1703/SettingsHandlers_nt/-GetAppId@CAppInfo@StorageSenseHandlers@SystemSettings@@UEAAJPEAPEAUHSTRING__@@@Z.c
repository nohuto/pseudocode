/*
 * XREFs of ?GetAppId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802627F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800BED38 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800BFAB8 (--1-$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C1528 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18025FDA4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  int String; // ebx
  __int64 v5; // rdi
  PROPERTYKEY v7; // [rsp+30h] [rbp-40h] BYREF
  PCNZWCH sourceString; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+30h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+B8h] [rbp+48h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 48, (__int64)&v13);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v12);
  v11 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v11);
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
               (__int64)&v12,
               v11,
               0,
               (__int64)&PKEY_AppUserModel_ID,
               1u);
    if ( String >= 0 )
    {
      sourceString = 0LL;
      v7 = PKEY_AppUserModel_ID;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      v5 = -1LL;
      v9 = -1LL;
      v10 = -1LL;
      String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 (__int64)&v12,
                 (__int128 *)&v7,
                 (unsigned __int16 **)&sourceString);
      if ( String >= 0 )
      {
        do
          ++v5;
        while ( sourceString[v5] );
        String = WindowsCreateString(sourceString, v5, a2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>((__int64)&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)String;
}
