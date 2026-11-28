/*
 * XREFs of IppResetMulticastTimer @ 0x1C002A52C
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0066BDC (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppReconnectMulticastAddress @ 0x1C0085FAC (IppReconnectMulticastAddress.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00879E8 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 */

__int64 __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rbx
  unsigned __int64 v9; // rdi
  __int64 result; // rax

  v6 = *(_QWORD *)(a3 + 8);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
    goto LABEL_2;
  result = (unsigned int)(*(_DWORD *)(a2 + 20) - v9);
  if ( (unsigned int)result > 0x7FFFFFFF )
    result = 0LL;
  if ( (unsigned int)result > a4 && !a6 )
  {
    if ( *(_QWORD *)a2 != a2 )
    {
      TtStopTimer(a1);
LABEL_3:
      if ( !a5 && (*(_BYTE *)(v6 + 394) & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
        IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 736), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
        *(_BYTE *)(v6 + 394) |= 4u;
      }
      result = TtStartTimerEx(a1, a2, v9, a5);
      if ( (_DWORD)result )
        return IppTimerUpdateNextExpirationTick((unsigned int)v9, (unsigned int)result);
      return result;
    }
LABEL_2:
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1LL);
    goto LABEL_3;
  }
  return result;
}
