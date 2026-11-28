/*
 * XREFs of ?GetLogoBackground@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x180263390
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

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        unsigned int *a2)
{
  LONG *v2; // rsi
  unsigned int v3; // edi
  int v5; // ebx
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+90h] [rbp+40h] BYREF

  v2 = (LONG *)((char *)this + 120);
  v3 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 30) == -1 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 48, (__int64)&v12);
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v11);
    v10 = 0LL;
    v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
           (__int64)this + 32,
           (__int64 *)&v10);
    if ( v5 >= 0 )
    {
      v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&v11,
             v10,
             0,
             (__int64)&PKEY_Tile_Background,
             1u);
      if ( v5 >= 0 )
      {
        v9 = 4;
        v8 = PKEY_Tile_Background;
        v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v11, &v8, v2);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>((__int64)&v11);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  }
  if ( v5 >= 0 )
    v3 = *v2;
  result = (unsigned int)v5;
  *a2 = v3;
  return result;
}
