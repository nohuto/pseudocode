/*
 * XREFs of IppResetMulticastTimer @ 0x1C00203CC
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0020220 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A85D4 (IppModifyMulticastGroupUnderLock.c)
 *     IppReconnectMulticastAddress @ 0x1C00ADF78 (IppReconnectMulticastAddress.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 */

__int64 __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rdi
  unsigned __int64 v9; // rbp
  __int64 v10; // r8
  int v11; // ecx
  unsigned int v12; // edi
  __int64 result; // rax
  _QWORD *v14; // rcx

  v6 = *(_QWORD *)(a3 + 8);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
    goto LABEL_2;
  result = (unsigned int)(*(_DWORD *)(a2 + 20) - v9);
  if ( (unsigned int)result > 0x7FFFFFFF )
    result = 0LL;
  if ( (unsigned int)result > a4 && !a6 )
  {
LABEL_2:
    if ( *(_QWORD *)a2 == a2 )
    {
      v10 = *(_QWORD *)(a3 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v10
                                        + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
    }
    else
    {
      TtStopTimer(a1, a2);
    }
    if ( !a5 && (*(_BYTE *)(v6 + 402) & 4) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v6 + 144), 1u);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
      *(_BYTE *)(v6 + 402) |= 4u;
    }
    v11 = *(_DWORD *)(a2 + 16);
    v12 = a5 + v9;
    if ( !(a5 + (_DWORD)v9) )
      v12 = 1;
    result = v12;
    if ( !v12 )
      result = 1LL;
    *(_DWORD *)(a2 + 20) = result;
    if ( v11 && (int)result - v11 >= 0 )
      goto LABEL_18;
    if ( !a5 )
    {
      *(_DWORD *)(a2 + 16) = 0;
      result = a1
             + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
      v14 = *(_QWORD **)(result + 8);
      if ( *v14 != result )
        __fastfail(3u);
      *(_QWORD *)a2 = result;
      *(_QWORD *)(a2 + 8) = v14;
      *v14 = a2;
      *(_QWORD *)(result + 8) = a2;
      return result;
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
      RtlResumeTimerWheel(a1, (unsigned int)v9);
    result = RtlIndicateTimerWheelEntryTimerStart(a1, a2);
    if ( !(_BYTE)result )
LABEL_18:
      v12 = 0;
    if ( v12 )
      return IppTimerUpdateNextExpirationTick((unsigned int)v9, v12);
  }
  return result;
}
