/*
 * XREFs of ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800A4D0C
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemoryMappedHeap@@@Z @ 0x1800A4BEC (-GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemory.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::_InitializeMemoryMappedCache(CAppResolverCacheManager *this)
{
  LPVOID *v1; // rcx
  unsigned int v2; // ebx
  HRESULT Instance; // eax
  unsigned int v4; // edi
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (LPVOID *)((char *)this + 376);
  v2 = 0;
  if ( !*v1 )
  {
    Instance = CoCreateInstance(&CLSID_MemoryMappedCacheMgr, 0LL, 1u, &GUID_ecf31d61_e474_453c_bee7_de68e441c6d0, v1);
    v4 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3EA,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    return v4;
  }
  return v2;
}
