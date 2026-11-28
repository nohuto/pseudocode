/*
 * XREFs of ?GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemoryMappedHeap@@@Z @ 0x1800F8ED8
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F9274 (-_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheManager::GetNewCache(
        CAppResolverCacheManager *this,
        const struct _GUID *a2,
        struct IMemoryMappedCache **a3,
        struct IMemoryMappedHeap **a4)
{
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0LL;
  v7 = CAppResolverCacheManager::_InitializeMemoryMappedCache(this);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x370,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 40) + 24LL))(
           *((_QWORD *)this + 40),
           &GUID_AppResolverCache,
           3LL);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x374,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9);
    if ( v8 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IMemoryMappedHeap **))(*(_QWORD *)*a3 + 40LL))(
              *a3,
              10485760LL,
              a4);
      v8 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x377,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  return (unsigned int)v8;
}
