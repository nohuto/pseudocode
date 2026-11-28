/*
 * XREFs of ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x180074568
 * Callers:
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x180052F18 (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheDir@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheDir@@@@@@PEAPEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x180053A64 (--$SharedMemAllocArray@U-$OFFSET@VCCacheDir@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_ARRAY@U.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x1800DE110 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x1800DF010 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 *     ??$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheTile@@@@PEAPEAVCCacheTile@@@Z @ 0x180183CD4 (--$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheTile@@@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OFFSET<OFFSET<CCacheDir>>::NewImpl(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ebp
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0LL;
  v6 = a1;
  if ( a1 <= 0xFFFFFFFF
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v8) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)a2 + 24LL))(a2, v6, a3) >= 0
    && *a3 != -1 )
  {
    return v8 + (unsigned int)*a3;
  }
  return v3;
}
