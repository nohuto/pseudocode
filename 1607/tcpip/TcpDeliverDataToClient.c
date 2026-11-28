/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0045C70
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 * Callees:
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpIndicateData @ 0x1C0006FB0 (TcpIndicateData.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C000A4A4 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C001D514 (TcpTcbSignalNotificationChannelEvent.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00BD4B4 (TcpStartRcvWndTuningTimer.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     OlmNotifyReceiveComplete @ 0x1C0125D0C (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpDeliverDataToClient(
        _DWORD *SpinLock,
        unsigned __int64 a2,
        __int64 **a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  PKSPIN_LOCK v6; // r14
  __int64 **v7; // r15
  __int64 v8; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // r13d
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  _OWORD **v19; // rdi
  _QWORD *v20; // rcx
  int v21; // r14d
  struct _NET_BUFFER *v22; // rdi
  struct _NET_BUFFER *v23; // rdi
  KSPIN_LOCK v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  KSPIN_LOCK v31; // rdx
  int v32; // ecx
  int v33; // eax
  __int16 v34; // r13
  char *v35; // r12
  PKSPIN_LOCK v36; // rdi
  int v37; // edx
  _DWORD *v38; // rcx
  __int16 v39; // r13
  __int16 v40; // di
  __int16 v41; // dx
  unsigned __int16 v42; // dx
  _QWORD *v43; // r14
  __int64 v44; // rax
  int v45; // ecx
  _OWORD *v46; // rdx
  __int64 *v47; // rcx
  __int64 v48; // [rsp+28h] [rbp-D8h]
  char v49; // [rsp+30h] [rbp-D0h]
  __int64 v50; // [rsp+40h] [rbp-C0h]
  PNET_BUFFER v51; // [rsp+70h] [rbp-90h] BYREF
  PNET_BUFFER v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h]
  _QWORD **v55; // [rsp+90h] [rbp-70h]
  __int64 v56; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-60h]
  __int64 v58; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v60[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v61[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v62[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v63[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v64; // [rsp+108h] [rbp+8h] BYREF

  v55 = (_QWORD **)a4;
  v6 = (PKSPIN_LOCK)(SpinLock + 86);
  v52 = 0LL;
  v7 = a3;
  v8 = a2;
  LOBYTE(v10) = 0;
  if ( (_DWORD *)a2 == SpinLock + 86 )
    SpinLock[29] |= 0x800000u;
  else
    SpinLock[29] |= 0x1000000u;
  v64 = 0;
  *(_QWORD *)a2 = &v64;
  while ( 1 )
  {
    if ( *(_QWORD *)(v8 + 8) )
    {
      if ( !*v7 )
        break;
      v11 = *(_QWORD *)(v8 + 8);
      v12 = *(_QWORD *)(v8 + 16);
      *(_BYTE *)(v8 + 98) &= ~1u;
      v56 = v11;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      v13 = a5;
      v58 = v12;
      v57 = TcpSatisfyReceiveRequests(SpinLock, 0, v8, a5, v7, &v56, &v53);
      v10 = v57;
      if ( (PKSPIN_LOCK)v8 == v6 )
      {
        v14 = v53;
        if ( (_DWORD)v53 )
        {
          if ( (_DWORD)v53 == 1 )
          {
            SpinLock[190] = 0;
            if ( dword_1C01C9064 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v14 = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v61[0] = SpinLock;
                  LODWORD(v48) = 0;
                  v61[1] = 0LL;
                  Template_pqq(v14, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v61, (_DWORD)SpinLock, 3, v48);
                }
              }
            }
          }
        }
        else
        {
          v31 = *((_QWORD *)SpinLock + 7);
          v32 = a6 + 500;
          if ( a6 + 500 != SpinLock[190] )
          {
            if ( a6 == -500 )
              v32 = 1;
            SpinLock[190] = v32;
            v33 = SpinLock[186];
            if ( !v33 || v32 - v33 < 0 )
            {
              v34 = PartitionMask;
              v54 = (unsigned __int16)v31;
              v35 = (char *)PartitionTable + 128 * (v31 & (unsigned __int16)PartitionMask);
              v36 = *(PKSPIN_LOCK *)v35;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v35, &LockHandle);
              v37 = 0;
              if ( *((int *)v36 + 2) >= 0 )
              {
                v38 = v36 + 8;
                do
                {
                  while ( *v38 )
                    ;
                  ++v37;
                  v38 += 16;
                }
                while ( v37 <= *((_DWORD *)v36 + 2) );
              }
              if ( v34 != PartitionMask )
              {
                v39 = v54;
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v40 = PartitionMask;
                  v35 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v39 & PartitionMask);
                  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v35, &LockHandle);
                }
                while ( v40 != PartitionMask );
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v35 + 3)) )
                RtlResumeTimerWheel(*((_QWORD *)v35 + 3), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v35 + 3), SpinLock + 182) )
                TcpPartitionUpdateNextExpirationTick((__int64)v35, SpinLock[186]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v10 = v57;
              v12 = v58;
              v13 = a5;
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            a4 = 408LL * v13;
            v41 = *(_WORD *)((char *)TimerTable + a4 + 32);
            v42 = v41 ? v41 - 1 : 2;
            if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
            {
              v60[1] = 0LL;
              v60[0] = SpinLock;
              Template_pqqqxxii(
                51 * v13,
                51 * v13 + v42,
                (unsigned int)v60,
                (_DWORD)SpinLock,
                3,
                244,
                v13,
                *(PKSPIN_LOCK)((char *)TimerTable + a4 + 24),
                *(PKSPIN_LOCK)((char *)TimerTable + a4 + 16),
                TimerTable[51 * v13 + 5 + v42],
                TimerTable[51 * v13 + 8 + v42]);
            }
          }
        }
      }
      SpinLock[29] |= 0x800u;
      a3 = *(__int64 ***)(v8 + 24);
      a2 = (unsigned __int64)v13 << 7;
      if ( (unsigned __int64)a3 >= v10 )
      {
        a3 = (__int64 **)((char *)ReceiveDpcTable + 24 * v13);
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + a2 + 56) -= v10;
        v29 = *((_DWORD *)a3 + 5);
        if ( (v29 & 1) != 0 )
        {
          *((_DWORD *)a3 + 5) = v29 | 4;
          *(_QWORD *)(v8 + 24) -= v10;
        }
        else
        {
          a2 = a6 + 100;
          if ( a6 == -100 )
            a2 = 1LL;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, a2, 0) )
            TcpTimerUpdateNextExpirationTick((__int64)TimerTable, a2);
          *(_QWORD *)(v8 + 24) -= v10;
        }
      }
      else
      {
        a4 = (__int64)ReceiveDpcTable + 24 * v13;
        v10 -= (unsigned __int64)a3;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + a2 + 56) -= a3;
        v15 = *(_DWORD *)(a4 + 20);
        if ( (v15 & 1) != 0 )
          *(_DWORD *)(a4 + 20) = v15 | 4;
        else
          TcpStartRcvWndTuningTimer(a6);
        *(_QWORD *)(v8 + 32) -= v10;
        v16 = *(_QWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 24) = 0LL;
        if ( v10 + v16 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v10 + *(_DWORD *)(v8 + 72)));
        *(_QWORD *)(v8 + 72) = 0LL;
      }
      v17 = v56;
      if ( v56 )
      {
        v18 = *(_QWORD *)(v8 + 8);
        if ( v18 )
          *(_QWORD *)(v12 + 72) = v18;
        else
          *(_QWORD *)(v8 + 16) = v12;
        *(_QWORD *)(v8 + 8) = v17;
      }
      goto LABEL_19;
    }
    if ( !*v7 || (*(_BYTE *)(v8 + 98) & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v21 = TcpIndicateData((char *)SpinLock, (char *)v8, v7, &v52, &v51, a5);
    v22 = v51;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v62[0] = SpinLock;
      v62[1] = 0LL;
      Template_ppppqpqqqq(
        0,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v62,
        (_DWORD)SpinLock,
        v8,
        0,
        (char)v52,
        0,
        (char)v51,
        v21,
        0,
        0,
        SpinLock[79]);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v21 == -1073741285 )
    {
      *(_BYTE *)(v8 + 98) |= 1u;
      goto LABEL_19;
    }
    if ( v22 != v52 )
      *(_BYTE *)(v8 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    a3 = *(__int64 ***)(v8 + 24);
    a2 = (unsigned __int64)a5 << 7;
    if ( a3 >= (__int64 **)v22 )
    {
      a3 = (__int64 **)((char *)ReceiveDpcTable + 24 * a5);
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + a2 + 56) -= v22;
      v30 = *((_DWORD *)a3 + 5);
      if ( (v30 & 1) != 0 )
      {
        *((_DWORD *)a3 + 5) = v30 | 4;
      }
      else
      {
        a2 = a6 + 100;
        if ( a6 == -100 )
          a2 = 1LL;
        if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, a2, 0) )
          TcpTimerUpdateNextExpirationTick((__int64)TimerTable, a2);
        v22 = v51;
      }
      *(_QWORD *)(v8 + 24) -= v22;
    }
    else
    {
      a4 = (__int64)ReceiveDpcTable + 24 * a5;
      v23 = (struct _NET_BUFFER *)((char *)v22 - (char *)a3);
      v24 = *((_QWORD *)SpinLock + 2);
      v51 = v23;
      *(_QWORD *)(*(_QWORD *)(v24 + 128) + a2 + 56) -= a3;
      v25 = *(_DWORD *)(a4 + 20);
      if ( (v25 & 1) != 0 )
        *(_DWORD *)(a4 + 20) = v25 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(v8 + 32) -= v23;
      v26 = *(_QWORD *)(v8 + 72);
      *(_QWORD *)(v8 + 24) = 0LL;
      if ( (struct _NET_BUFFER *)((char *)v23 + v26) )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)((_DWORD)v23 + *(_DWORD *)(v8 + 72)));
      *(_QWORD *)(v8 + 72) = 0LL;
    }
    if ( !(*(_QWORD *)(v8 + 24) + *(_QWORD *)(v8 + 32)) )
      break;
LABEL_19:
    if ( *v7 )
    {
      v28 = *(_QWORD *)(v8 + 48);
      if ( v28 )
      {
        a2 = (unsigned __int64)v55;
        **v55 = v28;
        *(_QWORD *)a2 = *(_QWORD *)(v8 + 56);
      }
    }
    else
    {
      if ( !*(_QWORD *)(v8 + 48) )
      {
        v19 = (_OWORD **)(v8 + 40);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v43 = *(_QWORD **)(v8 + 8);
          if ( v43 && v43[6] )
          {
            v44 = v43[9];
            *(_QWORD *)(v8 + 8) = v44;
            if ( !v44 )
              *(_QWORD *)(v8 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
            OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
            if ( dword_1C01C9064 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v45 = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
                {
                  v63[1] = 0LL;
                  v50 = v43[5];
                  v49 = v43[6];
                  v63[0] = SpinLock;
                  Template_ppppqpqqqq(
                    v45,
                    (unsigned int)&TCP_DELIVERY_COMPLETING,
                    (unsigned int)v63,
                    (_DWORD)SpinLock,
                    v8,
                    0,
                    v49,
                    0,
                    v50,
                    0,
                    0,
                    0,
                    0);
                }
              }
            }
            TcpCompleteClientReceiveRequest((__int64)v43, 0LL, (__int64)SpinLock);
            FsbFree(v43);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v46 = *v19;
          *(_OWORD *)v19 = **v19;
          *(_QWORD *)(v8 + 56) = *((_QWORD *)v46 + 2);
          SpinLock[29] ^= (SpinLock[29] ^ (((SpinLock[29] & 0x20000000) == 0) << 29)) & 0x20000000;
          if ( *(_OWORD **)(v8 + 64) == v46 )
            *(_QWORD *)(v8 + 64) = v19;
          if ( (SpinLock[29] & 0x20000000) != 0 )
            *((_BYTE *)SpinLock + 578) &= ~2u;
          else
            *((_BYTE *)SpinLock + 578) |= 2u;
          FsbFree(v46);
        }
      }
      v20 = v55;
      *v7 = *(__int64 **)(v8 + 48);
      *v20 = *(_QWORD *)(v8 + 56);
    }
    *(_QWORD *)(v8 + 48) = 0LL;
    v6 = (PKSPIN_LOCK)(SpinLock + 86);
    *(_QWORD *)(v8 + 56) = 0LL;
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 33)
      && (*((_WORD *)SpinLock + 293) & 0x400) != 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(1024LL, a2, a3, a4) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v10, (char)v52);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) == 0 )
    return 0;
  if ( *v7 )
  {
    v47 = (__int64 *)v55;
    **v55 = 0LL;
    TcpNetBufferListChainDelay((__int64)*v7, *v47, a5);
  }
  return 1;
}
