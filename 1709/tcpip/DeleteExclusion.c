/*
 * XREFs of DeleteExclusion @ 0x1C01B3AC4
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     InetReleasePortReservationsByKey @ 0x1C0090EB4 (InetReleasePortReservationsByKey.c)
 *     InetReleasePortReservation @ 0x1C01B2FB4 (InetReleasePortReservation.c)
 * Callees:
 *     <none>
 */

void __fastcall DeleteExclusion(__int64 a1, unsigned __int16 *a2)
{
  ULONG v2; // edi
  unsigned int v4; // r14d
  int v5; // r12d
  __int64 v6; // rbp
  __int64 v7; // rsi
  ULONG v8; // ebx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 i; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2[4];
  v4 = a2[5];
  v5 = a2[8] & 2;
  ExFreePoolWithTag(a2, 0);
  v6 = (unsigned __int8)v2;
  v7 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  while ( 1 )
  {
    if ( *(_WORD *)(v7 + 16) )
    {
      v8 = 1;
      v10 = *(_QWORD *)(v7 + 24) + 24 * v6;
      if ( v10 )
      {
        for ( i = *(_QWORD *)(v10 + 8); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (i & 3) != 0 )
          {
            *(_DWORD *)v10 &= ~v5;
            goto LABEL_7;
          }
        }
      }
    }
    else
    {
      v8 = 256 - v6;
      if ( 256 - (_DWORD)v6 + v2 - 1 > v4 )
        v8 = v4 - v2 + 1;
    }
    RtlClearBits((PRTL_BITMAP)(a1 + 216), v2, v8);
LABEL_7:
    v2 += v8;
    if ( v2 > v4 )
      break;
    v9 = (unsigned __int64)v2 >> 8;
    v6 = (unsigned __int8)v2;
    if ( v7 != *(_QWORD *)(a1 + 8 * v9 + 232) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = *(_QWORD *)(a1 + 8 * v9 + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
      while ( *(_DWORD *)(v7 + 8) )
        ;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
