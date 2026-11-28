/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C00B4898
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0057130 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00B4798 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppReferencePath @ 0x1C0098F6C (IppReferencePath.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, void **a2)
{
  PVOID PoolWithTag; // rax

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
  *a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    IppReferencePath(a1);
    memset(*a2, 0, 0x28uLL);
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  return 3221225495LL;
}
