/*
 * XREFs of ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800CECD8
 * Callers:
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x1800A9AA0 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18015832C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 *     ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x180158A18 (-TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACHE_BASE_INFO::AllocationDone(CACHE_BASE_INFO *this, struct IMemoryMappedHeap *a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v4);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 1) = v4;
  return result;
}
