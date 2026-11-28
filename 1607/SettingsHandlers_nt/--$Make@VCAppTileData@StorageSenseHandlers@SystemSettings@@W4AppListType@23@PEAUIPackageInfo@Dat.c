/*
 * XREFs of ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180087ABC
 * Callers:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180086CF8 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18008F4E0 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802BF080 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1802BF7E0 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x1800828B4 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800BBE0C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v6;
  if ( v6 )
  {
    v7 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData((__int64)v6, *a2, *a3);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(a1, v7);
    v9 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v9);
  return a1;
}
