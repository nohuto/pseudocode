/*
 * XREFs of ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180078930
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x180107294 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18018365C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 *     ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x180183D38 (-TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
