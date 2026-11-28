/*
 * XREFs of IppGetNextHopFromPathUnderLock @ 0x1C002078C
 * Callers:
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppFillPathRodUnderLock @ 0x1C00BC6F4 (IppFillPathRodUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopFromPathUnderLock(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9

  v1 = *(_QWORD *)(a1 + 224);
  if ( v1 )
  {
    if ( *(_DWORD *)v1 == 1634496585 )
    {
      v2 = *(_QWORD *)(v1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v2
                                        + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v1 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
    }
  }
  return v1;
}
