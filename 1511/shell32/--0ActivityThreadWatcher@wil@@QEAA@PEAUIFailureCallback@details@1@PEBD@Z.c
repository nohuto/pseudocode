/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1801120A4
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A43A4 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180396AC0 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        struct wil::details::IFailureCallback *a2,
        const char *a3)
{
  char *v3; // rbx
  __int64 v5; // rsi
  DWORD CurrentThreadId; // r14d
  unsigned __int64 v7; // rbp
  _QWORD *i; // rcx
  signed __int64 v10; // rax

  *(_DWORD *)this = 0;
  v3 = (char *)this + 32;
  *((_QWORD *)this + 2) = 0LL;
  v5 = wil::details::g_pThreadFailureCallbacks;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 8) = this;
  if ( !v5 )
    goto LABEL_13;
  CurrentThreadId = GetCurrentThreadId();
  v7 = CurrentThreadId % 0x14uLL;
  for ( i = *(_QWORD **)(v5 + 8 * v7); i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == CurrentThreadId )
      goto LABEL_5;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    i[2] = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    _m_prefetchw((const void *)(v5 + 8 * v7));
    do
    {
      v10 = *(_QWORD *)(v5 + 8 * v7);
      i[2] = v10;
    }
    while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8 * v7), (signed __int64)i, v10) );
  }
  else
  {
LABEL_13:
    i = 0LL;
  }
LABEL_5:
  *(_QWORD *)v3 = i;
  if ( i )
  {
    *((_QWORD *)v3 + 2) = *i;
    *i = v3;
    *((_DWORD *)v3 + 6) = GetCurrentThreadId();
  }
  return this;
}
