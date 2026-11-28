/*
 * XREFs of IppGetNextHopFromPathUnderLock @ 0x1C00A0108
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppFillPathRodUnderLock @ 0x1C0169880 (IppFillPathRodUnderLock.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNextHopFromPathUnderLock(__int64 a1)
{
  __int64 v1; // r10

  v1 = *(_QWORD *)(a1 + 224);
  if ( v1 )
  {
    if ( *(_DWORD *)v1 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1);
    }
    else if ( *(_DWORD *)v1 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
    }
  }
  return v1;
}
