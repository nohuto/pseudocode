/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C00BC1D0
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C000C110 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00BC0D0 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppReferencePath @ 0x1C00C2CCC (IppReferencePath.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, void **a2)
{
  PVOID PoolWithTag; // rax
  __int64 v5; // rdx

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
  *a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    IppReferencePath(a1, v5);
    memset(*a2, 0, 0x28uLL);
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  return 3221225495LL;
}
