/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x18047D738
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F660 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180010780 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18047109C (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetUInt32(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
