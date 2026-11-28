/*
 * XREFs of ?RegisterForNotifications@CAppResolverCacheManager@@QEAAJPEAUIAppResolverProxy@@@Z @ 0x1800A42E8
 * Callers:
 *     ?RegisterForNotifications@CAppResolver@@UEAAJPEAUIAppResolverProxy@@@Z @ 0x1800F7D30 (-RegisterForNotifications@CAppResolver@@UEAAJPEAUIAppResolverProxy@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x1800A5480 (-_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::RegisterForNotifications(
        CAppResolverCacheManager *this,
        struct IAppResolverProxy *a2)
{
  struct IAppResolverProxy *v5; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( *((struct IAppResolverProxy **)this + 108) != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = (struct IAppResolverProxy *)*((_QWORD *)this + 108);
    *((_QWORD *)this + 108) = a2;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v5);
  }
  CAppResolverCacheManager::_UnregisterNotifyAll(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return 0LL;
}
