/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C016097C
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C01609F4 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, void **a2)
{
  PVOID PoolWithTag; // rax

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
    *a2 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225495LL;
    IppReferencePath(a1);
    memset(*a2, 0, 0x28uLL);
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  }
  return 0LL;
}
