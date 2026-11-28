/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18025D324
 * Callers:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18025D2F8 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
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
    return CSyncRootManagerCache::Release(v1, (unsigned int)v1);
  }
  return result;
}
