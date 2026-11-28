/*
 * XREFs of ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F9274
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemoryMappedHeap@@@Z @ 0x1800F8ED8 (-GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemory.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::_InitializeMemoryMappedCache(CAppResolverCacheManager *this)
{
  LPVOID *ppv; // rcx
  unsigned int v2; // ebx
  HRESULT Instance; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 320);
  v2 = 0;
  if ( !*ppv )
  {
    Instance = CoCreateInstance(&CLSID_MemoryMappedCacheMgr, 0LL, 1u, &GUID_ecf31d61_e474_453c_bee7_de68e441c6d0, ppv);
    v4 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x365,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)Instance);
    return v4;
  }
  return v2;
}
