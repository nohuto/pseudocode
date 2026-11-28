/*
 * XREFs of IppConfirmNeighborReachability @ 0x1C01626DC
 * Callers:
 *     IpFlcQueryNeighborReachability @ 0x1C0172BF0 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C0020CD0 (IppUpdateNeighborReachability.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     IppNotifyNeighborResolution @ 0x1C0162E44 (IppNotifyNeighborResolution.c)
 */

__int64 __fastcall IppConfirmNeighborReachability(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  unsigned int v5; // esi
  unsigned __int64 v6; // rdi
  bool v7; // zf
  unsigned int v8; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  RtlAcquireWriteLock(v2 + 288, &LockHandle);
  v5 = 0;
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( a2 <= *(_DWORD *)(v2 + 444) && a2 <= (int)v6 - *(_DWORD *)(a1 + 32) )
  {
    switch ( *(_DWORD *)(a1 + 64) )
    {
      case 2:
        TtStopTimer(*(_QWORD *)(v2 + 328), (__int64 *)(a1 + 72));
        v7 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
        *(_BYTE *)(a1 + 71) = 0;
        if ( !v7 )
          IppNotifyNeighborResolution(a1);
        break;
      case 4:
        break;
      case 5:
LABEL_10:
        *(_DWORD *)(a1 + 32) = v6 - a2;
        *(_DWORD *)(a1 + 24) = v6 - a2;
        goto LABEL_11;
      default:
        goto LABEL_11;
    }
    IppUpdateNeighborState(a1, 5LL, 3LL);
    IppUpdateNeighborReachability(a1, 1, 0);
    goto LABEL_10;
  }
LABEL_11:
  if ( *(_DWORD *)(a1 + 64) == 5 )
  {
    v8 = v6 - *(_DWORD *)(a1 + 32);
    v5 = *(_DWORD *)(v2 + 444);
    if ( v8 < v5 )
      v5 = v8;
  }
  else if ( *(_DWORD *)(a1 + 64) != 6 )
  {
    v5 = *(_DWORD *)(v2 + 444);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
