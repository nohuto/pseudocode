/*
 * XREFs of IppGetNextHopFromPathUnderLock @ 0x1C002B444
 * Callers:
 *     IppRateLimitIcmp @ 0x1C002B260 (IppRateLimitIcmp.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopFromPathUnderLock(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // r9

  v1 = *(_QWORD *)(a1 + 232);
  if ( v1 )
  {
    if ( *(_DWORD *)v1 == 1634496585 )
    {
      v3 = *(_QWORD *)(v1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v3
                                        + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v1 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
    }
  }
  return v1;
}
