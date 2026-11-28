/*
 * XREFs of ?GetLogoBackground@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x180263560
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800BFAB8 (--1-$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C1528 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802299C8 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18025FDA4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CExecutableInfo *this,
        LONG *a2)
{
  int v4; // edi
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+88h] [rbp+38h] BYREF

  v4 = -2147467263;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 48, (__int64)&v10);
  if ( *((_BYTE *)this + 124) )
  {
    *a2 = *((_DWORD *)this + 30);
  }
  else
  {
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v9);
    v8 = 0LL;
    v4 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
           (__int64)this + 32,
           (__int64 *)&v8);
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&v9,
             v8,
             0,
             (__int64)&PKEY_Tile_Background,
             1u);
      if ( v4 >= 0 )
      {
        v7 = 4;
        v6 = PKEY_Tile_Background;
        v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v6, a2);
        if ( v4 >= 0 )
        {
          *((_BYTE *)this + 124) = 1;
          *((_DWORD *)this + 30) = *a2;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>((__int64)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return (unsigned int)v4;
}
