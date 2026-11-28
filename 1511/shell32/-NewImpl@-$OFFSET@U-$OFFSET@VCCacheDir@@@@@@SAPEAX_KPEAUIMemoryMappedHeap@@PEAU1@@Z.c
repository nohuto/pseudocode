/*
 * XREFs of ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x1800C5E18
 * Callers:
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheDir@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheDir@@@@@@PEAPEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x18006EB44 (--$SharedMemAllocArray@U-$OFFSET@VCCacheDir@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_ARRAY@U.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1800C7700 (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x18010B64C (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z.c)
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18010C244 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x18010EC80 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ??$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheTile@@@@PEAPEAVCCacheTile@@@Z @ 0x18015898C (--$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheTile@@@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall OFFSET<OFFSET<CCacheDir>>::NewImpl(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  unsigned int v6; // r14d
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
