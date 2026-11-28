/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0
 * Callers:
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180062370 (-OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065F1C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E9220 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800E9FD8 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D9460 (-OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801F6CC0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801F892C (-SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FA88 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FB0C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1802230E0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 *     ?DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ @ 0x180233F40 (-DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180234AA4 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait(__int64 a1)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), &dwindex);
  return *(unsigned int *)(a1 + 160);
}
