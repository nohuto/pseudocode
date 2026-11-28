/*
 * XREFs of ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800905C0
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x1800E0C5C (-_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ScanFoldersAndCreateNewCache(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int NewCache; // edi
  _QWORD *v8; // rbx
  __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  NewCache = -2147024882;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 14) = 0;
    v8[8] = 0LL;
    *((_WORD *)v8 + 36) = 0;
    v8[5] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    NewCache = CAppResolverCacheBuilder::ScanFoldersAndCreateNewCache(v8, a1, v9, a3, a4);
    CAppResolverCacheBuilder::_Cleanup((CAppResolverCacheBuilder *)v8);
    CZeroInitNew::operator delete(v8);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL);
  }
  return NewCache;
}
