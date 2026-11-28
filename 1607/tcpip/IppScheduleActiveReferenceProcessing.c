/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C00AB36C
 * Callers:
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C00AD190 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C00B2E6C (IppStopRouterDiscovery.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  char v5; // r14
  _DWORD *result; // rax
  _DWORD *v9; // rbx

  v4 = a4;
  v5 = a3;
  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  if ( (_BYTE)result )
  {
    result = *(_DWORD **)(a1 + 40);
    if ( result[5] != 131 )
    {
      result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x25uLL, 0x676E7049u);
      v9 = result;
      if ( result )
      {
        memset(result, 0, 0x25uLL);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *((_QWORD *)v9 + 2) = a1;
        *((_QWORD *)v9 + 1) = IppActiveReferenceWorker;
        *((_BYTE *)v9 + 24) = v5;
        *(_DWORD *)((char *)v9 + 25) = v4;
        *(_QWORD *)((char *)v9 + 29) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 240, v9);
      }
    }
  }
  return result;
}
