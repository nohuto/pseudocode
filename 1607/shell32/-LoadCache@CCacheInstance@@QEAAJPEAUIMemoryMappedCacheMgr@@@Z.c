/*
 * XREFs of ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800FA948
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800FAB84 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCacheInstance::LoadCache(CCacheInstance *this, struct IMemoryMappedCacheMgr *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(struct IMemoryMappedCacheMgr *, GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &GUID_AppResolverCache,
         3LL);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x531,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 >= 0 )
  {
    v5 = CCacheInstance::_VerifyCacheAndSetHeader(this);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x534,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5);
  }
  return (unsigned int)v4;
}
