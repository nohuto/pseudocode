/*
 * XREFs of IppResetMulticastTimer @ 0x1C001603C
 * Callers:
 *     IppReconnectMulticastAddress @ 0x1C0015F88 (IppReconnectMulticastAddress.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C017E5B8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rbx
  unsigned __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v11; // ecx

  v6 = *(_QWORD *)(a3 + 8);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1LL);
    goto LABEL_3;
  }
  result = 0LL;
  v11 = *(_DWORD *)(a2 + 20) - v9;
  if ( v11 <= 0x7FFFFFFF )
    result = v11;
  if ( (unsigned int)result > a4 && !a6 )
  {
    TtStopTimer(a1, (__int64 *)a2);
LABEL_3:
    if ( !a5 && (*(_BYTE *)(v6 + 402) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
      IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
      *(_BYTE *)(v6 + 402) |= 4u;
    }
    result = TtStartTimerEx(a1, a2, (unsigned int)v9);
    if ( (_DWORD)result )
      return IppTimerUpdateNextExpirationTick((unsigned int)v9, (unsigned int)result);
  }
  return result;
}
