/*
 * XREFs of ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18055C0A8
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180008F70 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18055BE20 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x1800854C0 (CSyncIntegrationManager_CreateInstance.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18055BCC0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v2);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, (__int64)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v2) < 0
    || (*(int (__fastcall **)(__int64, Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v2 + 24LL))(v2, this) < 0 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(this);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v2);
}
