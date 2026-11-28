/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0089D94
 * Callers:
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0089B28 (IppRestartDad.c)
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008C5A0 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C00A1B58 (IppStopRouterDiscovery.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4)
{
  _DWORD *result; // rax
  _DWORD *v9; // rbx

  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable(a1, a2);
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
        *((_BYTE *)v9 + 24) = a3;
        *(_DWORD *)((char *)v9 + 25) = a4;
        *(_QWORD *)((char *)v9 + 29) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 240, v9);
      }
    }
  }
  return result;
}
