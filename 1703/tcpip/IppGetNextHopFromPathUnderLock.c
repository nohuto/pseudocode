/*
 * XREFs of IppGetNextHopFromPathUnderLock @ 0x1C004C2B0
 * Callers:
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppFillPathRodUnderLock @ 0x1C0161454 (IppFillPathRodUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNextHopFromPathUnderLock(__int64 a1)
{
  __int64 v1; // r10

  v1 = *(_QWORD *)(a1 + 224);
  if ( v1 )
  {
    if ( *(_DWORD *)v1 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1LL);
    }
    else if ( *(_DWORD *)v1 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
    }
  }
  return v1;
}
