/*
 * XREFs of ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180367E5C
 * Callers:
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180220F5C (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x18035D6D0 (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x18035D790 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x18036ADAC (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::_InitializeIfNeeded(__int64 a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( (a2 & *(_DWORD *)(a1 + 84)) != a2 )
    return (unsigned int)COperationStatusTileCache::_RefreshCachedValues(a1);
  return v2;
}
