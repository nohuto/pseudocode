/*
 * XREFs of ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x180185CCC
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z @ 0x1800FA9E0 (-GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800FAB84 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCacheInstance::InitHeap(CCacheInstance *this, struct IMemoryMappedCache *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 || *((_QWORD *)this + 1) )
  {
    v4 = -2147467259;
    v7 = 1339LL;
    v6 = 2147500037LL;
    goto LABEL_7;
  }
  *((_QWORD *)this + 1) = a2;
  (*(void (__fastcall **)(struct IMemoryMappedCache *))(*(_QWORD *)a2 + 8LL))(a2);
  v3 = CCacheInstance::_VerifyCacheAndSetHeader(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = (unsigned int)v3;
    v7 = 1344LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)v6);
  }
  return v4;
}
