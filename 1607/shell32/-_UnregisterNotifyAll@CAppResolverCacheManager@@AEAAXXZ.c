/*
 * XREFs of ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x1800F7784
 * Callers:
 *     ?RegisterForNotifications@CAppResolver@@UEAAJXZ @ 0x1800F15F0 (-RegisterForNotifications@CAppResolver@@UEAAJXZ.c)
 *     ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F81BC (-UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverCacheManager::_UnregisterNotifyAll(HWND *this)
{
  _DWORD *v2; // rdi
  __int64 v3; // rsi

  if ( *((_DWORD *)this + 155) )
    SendNotifyMessageW(this[69], 0x8003u, 0LL, 0LL);
  v2 = (_DWORD *)this + 71;
  v3 = 9LL;
  do
  {
    if ( *v2 != -1 )
    {
      SendNotifyMessageW(this[69], 0x8001u, (unsigned int)*v2, 0LL);
      *v2 = -1;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  *((_BYTE *)this + 41) = 0;
}
