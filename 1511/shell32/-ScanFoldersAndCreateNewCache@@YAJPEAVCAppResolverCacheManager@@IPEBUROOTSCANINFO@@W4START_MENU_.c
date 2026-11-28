/*
 * XREFs of ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800D8E4C
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x18010DA78 (-_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ScanFoldersAndCreateNewCache(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int NewCache; // edi
  _QWORD *v8; // rbx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  NewCache = -2147024882;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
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
      (void *)0xB2,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      v11);
  }
  return NewCache;
}
