/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0016350
 * Callers:
 *     IppStopRouterDiscovery @ 0x1C00010BC (IppStopRouterDiscovery.c)
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0013E74 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0018DF8 (IppRestartDad.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  _DWORD *result; // rax
  _DWORD *v10; // rbx

  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable();
  if ( (_BYTE)result )
  {
    result = *(_DWORD **)(a1 + 40);
    if ( result[5] != 131 )
    {
      result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v10 = result;
      if ( result )
      {
        memset(result, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1LL);
        v10[8] = a5;
        *((_QWORD *)v10 + 2) = a1;
        *((_QWORD *)v10 + 1) = IppActiveReferenceWorker;
        *((_BYTE *)v10 + 24) = a3;
        v10[7] = a4;
        *((_QWORD *)v10 + 5) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 240, v10);
      }
    }
  }
  return result;
}
