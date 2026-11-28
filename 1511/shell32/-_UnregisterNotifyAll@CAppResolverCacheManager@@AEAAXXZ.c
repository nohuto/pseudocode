/*
 * XREFs of ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x1800A5480
 * Callers:
 *     ?RegisterForNotifications@CAppResolverCacheManager@@QEAAJPEAUIAppResolverProxy@@@Z @ 0x1800A42E8 (-RegisterForNotifications@CAppResolverCacheManager@@QEAAJPEAUIAppResolverProxy@@@Z.c)
 *     ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4368 (-UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverCacheManager::_UnregisterNotifyAll(HWND *this)
{
  _DWORD *v2; // rdi
  __int64 v3; // rsi

  if ( *((_DWORD *)this + 175) )
    SendNotifyMessageW(this[79], 0x8003u, 0LL, 0LL);
  v2 = this + 42;
  v3 = 10LL;
  do
  {
    if ( *v2 != -1 )
    {
      SendNotifyMessageW(this[79], 0x8001u, (unsigned int)*v2, 0LL);
      *v2 = -1;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  *((_BYTE *)this + 49) = 0;
}
