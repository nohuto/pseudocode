/*
 * XREFs of ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800FAB84
 * Callers:
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800FA948 (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x180185CCC (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x180107090 (-HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCacheInstance::_VerifyCacheAndSetHeader(CCacheInstance *this)
{
  _QWORD *v2; // rsi
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  AR_CACHE_HEADER *v6; // rcx
  const void *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 4) = 0LL;
  v2 = (_QWORD *)((char *)this + 16);
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 32LL))(
         *((_QWORD *)this + 1),
         (char *)this + 16);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56F,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 4) = *v2;
    v5 = CCacheInstance::ValidateCache(this, 1);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x574,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5);
    if ( v4 < 0 )
    {
      *((_QWORD *)this + 4) = 0LL;
      SafeRelease<IViewSettings>((__int64 *)this + 1);
    }
    else
    {
      v6 = (AR_CACHE_HEADER *)*((_QWORD *)this + 4);
      v7 = (const void *)*v2;
      *((_DWORD *)this + 6) = *((_DWORD *)v6 + 3);
      *((_BYTE *)this + 28) = AR_CACHE_HEADER::HasLanguageChanged(v6, v7);
    }
  }
  return (unsigned int)v4;
}
