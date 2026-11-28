/*
 * XREFs of ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800A5338
 * Callers:
 *     ?AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z @ 0x1800A3FF0 (-AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4060 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180011EB4 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800ACB7C (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800ACBC0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAppResolverCacheManager::RegisterShortcutHotKeys(CAppResolverCacheManager *this)
{
  char *v1; // r12
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v4; // rsi
  const struct CCacheShortcut *v5; // r13
  int v6; // ebx
  __int64 v7; // rbp
  int ShortcutCount; // eax
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  char *v16; // rax
  char *v17; // r14
  int v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+80h] [rbp+18h]

  v1 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    CacheInstance = CAppResolverCacheManager::GetCacheInstance(this);
    v4 = CacheInstance;
    if ( CacheInstance )
    {
      v5 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
      v6 = 0;
      v18 = 0;
      v7 = 0LL;
      ShortcutCount = CCacheInstance::GetShortcutCount(CacheInstance);
      v9 = ShortcutCount;
      v19 = ShortcutCount;
      if ( ShortcutCount > 0 )
      {
        do
        {
          if ( v7 < 0 )
            break;
          v10 = *((_QWORD *)v4 + 4);
          v11 = v10 ? *(_DWORD *)(v10 + 48) : 0;
          if ( v6 >= v11 )
            break;
          v12 = *(_DWORD *)(v10 + 44);
          v13 = v12 == -1 ? 0LL : *((_QWORD *)v4 + 2) + v12;
          if ( *(_DWORD *)(v13 + 4 * v7) == -1 )
            break;
          v14 = *((_QWORD *)v4 + 2) + *(unsigned int *)(v13 + 4 * v7);
          if ( !v14 )
            break;
          if ( *(_WORD *)(v14 + 68) )
          {
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
            v15 = *((_QWORD *)this + 4);
            if ( v15 )
            {
              if ( *(_DWORD *)(v14 + 12) != -1 )
                v1 = (char *)v5 + *(unsigned int *)(v14 + 12);
              if ( *(_DWORD *)(v14 + 8) == -1 )
                v16 = 0LL;
              else
                v16 = (char *)v5 + *(unsigned int *)(v14 + 8);
              if ( *((_DWORD *)v16 + 2) == -1 )
                v17 = 0LL;
              else
                v17 = (char *)v5 + *((unsigned int *)v16 + 2);
              (*(void (__fastcall **)(__int64, _QWORD, char *, char *, int))(*(_QWORD *)v15 + 32LL))(
                v15,
                *(unsigned __int16 *)(v14 + 68),
                v17,
                v1,
                1);
              v6 = v18;
              v1 = 0LL;
              v9 = v19;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
          }
          if ( *(_DWORD *)(v14 + 40) != -1 )
          {
            if ( (const struct CCacheShortcut *)((char *)v5 + *(unsigned int *)(v14 + 40)) )
              AppResolverCacheHelpers::RegisterDarwinLink((AppResolverCacheHelpers *)v14, v5, 0LL);
          }
          ++v6;
          ++v7;
          v18 = v6;
        }
        while ( v7 < v9 );
      }
      CCacheInstance::Release(v4);
    }
  }
}
