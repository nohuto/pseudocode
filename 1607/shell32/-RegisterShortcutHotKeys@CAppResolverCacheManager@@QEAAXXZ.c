/*
 * XREFs of ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800F9134
 * Callers:
 *     ?AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z @ 0x1800F7BDC (-AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800FA098 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800FA0D4 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180142F18 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolverCacheManager::RegisterShortcutHotKeys(CAppResolverCacheManager *this)
{
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v3; // rdi
  const struct CCacheShortcut *v4; // r14
  int v5; // r12d
  __int64 v6; // rsi
  int ShortcutCount; // eax
  bool v8; // r9
  __int64 v9; // r13
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  char *v16; // r9
  char *v17; // rax
  char *v18; // r8

  if ( *((_QWORD *)this + 4) )
  {
    CacheInstance = CAppResolverCacheManager::GetCacheInstance(this);
    v3 = CacheInstance;
    if ( CacheInstance )
    {
      v4 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
      v5 = 0;
      v6 = 0LL;
      ShortcutCount = CCacheInstance::GetShortcutCount(CacheInstance);
      v9 = ShortcutCount;
      if ( ShortcutCount > 0 )
      {
        do
        {
          if ( v6 < 0 )
            break;
          v10 = *((_QWORD *)v3 + 4);
          v11 = v10 ? *(_DWORD *)(v10 + 48) : 0;
          if ( v5 >= v11 )
            break;
          v12 = *(_DWORD *)(v10 + 44);
          v13 = v12 == -1 ? 0LL : *((_QWORD *)v3 + 2) + v12;
          if ( *(_DWORD *)(v13 + 4 * v6) == -1 )
            break;
          v14 = *((_QWORD *)v3 + 2) + *(unsigned int *)(v13 + 4 * v6);
          if ( !v14 )
            break;
          if ( *(_WORD *)(v14 + 68) )
          {
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
            v15 = *((_QWORD *)this + 4);
            if ( v15 )
            {
              if ( *(_DWORD *)(v14 + 12) == -1 )
                v16 = 0LL;
              else
                v16 = (char *)v4 + *(unsigned int *)(v14 + 12);
              if ( *(_DWORD *)(v14 + 8) == -1 )
                v17 = 0LL;
              else
                v17 = (char *)v4 + *(unsigned int *)(v14 + 8);
              if ( *((_DWORD *)v17 + 2) == -1 )
                v18 = 0LL;
              else
                v18 = (char *)v4 + *((unsigned int *)v17 + 2);
              (*(void (__fastcall **)(__int64, _QWORD, char *, char *, int))(*(_QWORD *)v15 + 32LL))(
                v15,
                *(unsigned __int16 *)(v14 + 68),
                v18,
                v16,
                1);
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
          }
          if ( *(_DWORD *)(v14 + 40) != -1 )
          {
            if ( (const struct CCacheShortcut *)((char *)v4 + *(unsigned int *)(v14 + 40)) )
              AppResolverCacheHelpers::RegisterDarwinLink((AppResolverCacheHelpers *)v14, v4, 0LL, v8);
          }
          ++v5;
          ++v6;
        }
        while ( v6 < v9 );
      }
      CCacheInstance::Release(v3);
    }
  }
}
