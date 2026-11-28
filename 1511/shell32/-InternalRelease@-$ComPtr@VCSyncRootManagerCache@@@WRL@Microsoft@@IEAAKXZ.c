/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ @ 0x1802219FC
 * Callers:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18021DA4C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1802219D0 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSyncRootManagerCache>::InternalRelease(CSyncRootManagerCache **a1)
{
  CSyncRootManagerCache *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CSyncRootManagerCache::Release(v1);
  }
  return result;
}
