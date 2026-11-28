/*
 * XREFs of ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180029650 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x1800298F0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180029990 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180029A7C (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180029B78 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180029C84 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18002A454 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A830 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18002A93C (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18002AA2C (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18002AB74 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x180583990 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180583AD0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::Mutex::Lock(__int64 a1, __int64 a2, DWORD a3)
{
  void *v3; // rbx
  __int64 result; // rax

  v3 = *(void **)(a1 + 8);
  *(_DWORD *)a2 = WaitForSingleObjectEx(v3, a3, 0);
  result = a2;
  *(_QWORD *)(a2 + 8) = v3;
  return result;
}
