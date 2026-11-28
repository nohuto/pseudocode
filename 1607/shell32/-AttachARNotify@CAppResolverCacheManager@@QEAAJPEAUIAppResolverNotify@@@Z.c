/*
 * XREFs of ?AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z @ 0x1800F7BDC
 * Callers:
 *     ?RegisterARNotify@CAppResolver@@UEAAJPEAUIAppResolverNotify@@@Z @ 0x1800F1660 (-RegisterARNotify@CAppResolver@@UEAAJPEAUIAppResolverNotify@@@Z.c)
 * Callees:
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800F9134 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::AttachARNotify(
        CAppResolverCacheManager *this,
        struct IAppResolverNotify *a2)
{
  bool v4; // bl

  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_QWORD *)this + 4) = a2;
  if ( *((_BYTE *)this + 40) )
    v4 = a2 != 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v4 )
    CAppResolverCacheManager::RegisterShortcutHotKeys(this);
  return 0LL;
}
