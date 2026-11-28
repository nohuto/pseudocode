/*
 * XREFs of ?GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z @ 0x1800FA9E0
 * Callers:
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x180185C38 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x180185CCC (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCacheInstance::GetLatestCache(
        CCacheInstance *this,
        struct IMemoryMappedCacheMgr *a2,
        struct CCacheInstance **a3)
{
  __int64 v4; // rdx
  CCacheInstance *v5; // rbx
  int v7; // edi
  int v8; // eax
  struct IMemoryMappedCache *v9; // rcx
  CCacheInstance *v11; // rax
  int inited; // eax
  unsigned int v13; // edx
  struct IMemoryMappedCache *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 1);
  v5 = 0LL;
  v7 = -2147467259;
  if ( v4 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IMemoryMappedCacheMgr *, __int64, struct IMemoryMappedCache **))(*(_QWORD *)a2 + 32LL))(
           a2,
           v4,
           &v14);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x553,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v8);
    if ( !v7 )
    {
      v7 = -2147024882;
      v11 = (CCacheInstance *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v5 = v11;
      if ( v11 )
      {
        *((_QWORD *)v11 + 1) = 0LL;
        *((_QWORD *)v11 + 2) = 0LL;
        *((_DWORD *)v11 + 6) = 0;
        *(_DWORD *)v11 = 1;
        *((_BYTE *)v11 + 28) = 0;
      }
      else
      {
        v5 = 0LL;
      }
      if ( v5 )
      {
        inited = CCacheInstance::InitHeap(v5, v14);
        v7 = inited;
        if ( inited < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x55B,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)inited);
        if ( v7 < 0 )
        {
          CCacheInstance::`scalar deleting destructor'(v5, v13);
          v5 = 0LL;
        }
      }
    }
    v9 = v14;
    v14 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(struct IMemoryMappedCache *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *a3 = v5;
  return (unsigned int)v7;
}
