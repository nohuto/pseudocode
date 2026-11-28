/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802640E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800BED38 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800BFAB8 (--1-$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C1528 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18025FDA4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v2; // rsi
  int String; // ebx
  __int64 v6; // rdi
  const WCHAR *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-31h] BYREF
  PROPERTYKEY v11; // [rsp+40h] [rbp-29h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp-9h] BYREF
  PCNZWCH sourceString[2]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v14[24]; // [rsp+78h] [rbp+Fh]

  v2 = (HSTRING *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (unsigned int)WindowsDuplicateString(*v2, a2);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 48, (__int64)&v12);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v9);
  v10 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v10);
  if ( String >= 0 )
  {
    *(_OWORD *)sourceString = PKEY_Tile_LongDisplayName;
    *(_DWORD *)v14 = 11;
    *(PROPERTYKEY *)&v14[4] = PKEY_ItemNameDisplay;
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v10, 0, (__int64)sourceString, 2u);
    if ( String >= 0 )
    {
      sourceString[0] = 0LL;
      v11.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      sourceString[1] = 0LL;
      *(_QWORD *)v14 = 0LL;
      v11.pid = 11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      v6 = -1LL;
      sourceString[1] = (PCNZWCH)-1LL;
      *(_QWORD *)v14 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64)&v9,
                  (__int128 *)&v11,
                  (unsigned __int16 **)sourceString) < 0 )
      {
        v11 = PKEY_ItemNameDisplay;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        sourceString[1] = (PCNZWCH)-1LL;
        *(_QWORD *)v14 = -1LL;
        String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   (__int64)&v9,
                   (__int128 *)&v11,
                   (unsigned __int16 **)sourceString);
      }
      if ( String >= 0 )
      {
        WindowsDeleteString(*v2);
        v7 = sourceString[0];
        *v2 = 0LL;
        do
          ++v6;
        while ( v7[v6] );
        String = WindowsCreateString(v7, v6, v2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>((__int64)&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v2, a2);
  return (unsigned int)String;
}
