/*
 * XREFs of TcpDeliverDataToClient @ 0x1C00446C0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpIndicateData @ 0x1C00450C0 (TcpIndicateData.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpNetBufferListChainDelay @ 0x1C0054654 (TcpNetBufferListChainDelay.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00583C8 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C007D05C (TcpTcbSignalNotificationChannelEvent.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A4D58 (TcpStartRcvWndTuningTimer.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     OlmNotifyReceiveComplete @ 0x1C011F73C (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpDeliverDataToClient(
        KSPIN_LOCK *SpinLock,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD **a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  PKSPIN_LOCK v10; // r14
  int v11; // r14d
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  char *v14; // r9
  unsigned __int64 v15; // rdi
  KSPIN_LOCK v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  unsigned int v22; // r13d
  int v23; // ecx
  unsigned __int64 v24; // r8
  char *v25; // r9
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  _OWORD **v30; // rdi
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  char *v33; // r8
  int v34; // eax
  char *v35; // r8
  int v36; // eax
  KSPIN_LOCK v37; // rdx
  int v38; // ecx
  PKSPIN_LOCK v39; // r14
  int v40; // eax
  char *v41; // r13
  PKSPIN_LOCK v42; // rdi
  int v43; // edx
  _DWORD *v44; // rcx
  __int16 v45; // r14
  __int16 v46; // di
  __int64 v47; // r8
  __int16 v48; // dx
  unsigned __int16 v49; // dx
  _QWORD *v50; // r14
  __int64 v51; // rax
  int v52; // ecx
  _OWORD *v53; // rdx
  _QWORD *v54; // rcx
  char v55; // [rsp+30h] [rbp-D0h]
  __int64 v56; // [rsp+40h] [rbp-C0h]
  __int16 v57; // [rsp+70h] [rbp-90h]
  unsigned __int64 v58; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+80h] [rbp-80h] BYREF
  _QWORD **v60; // [rsp+88h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v66[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v67[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v68[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v69[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v70; // [rsp+108h] [rbp+8h] BYREF

  v60 = a4;
  v8 = a2;
  v59 = 0LL;
  LODWORD(v9) = 0;
  v10 = SpinLock + 43;
  if ( (KSPIN_LOCK *)a2 == SpinLock + 43 )
    *((_DWORD *)SpinLock + 29) |= 0x800000u;
  else
    *((_DWORD *)SpinLock + 29) |= 0x1000000u;
  v70 = 0;
  *(_QWORD *)a2 = &v70;
  while ( 1 )
  {
    if ( *(_QWORD *)(v8 + 8) )
    {
      if ( !*a3 )
        break;
      v20 = *(_QWORD *)(v8 + 8);
      v21 = *(_QWORD *)(v8 + 16);
      v22 = a5;
      *(_BYTE *)(v8 + 98) &= ~1u;
      v62 = v20;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      v64 = v21;
      v9 = TcpSatisfyReceiveRequests(SpinLock, (__int64)a3, (__int64)&v62, (__int64)&v61);
      if ( (PKSPIN_LOCK)v8 == v10 )
      {
        v23 = v61;
        if ( (_DWORD)v61 )
        {
          if ( (_DWORD)v61 == 1 )
          {
            *((_DWORD *)SpinLock + 186) = 0;
            if ( dword_1C01B8064 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v23 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v68[0] = SpinLock;
                  v68[1] = 0LL;
                  Template_pqq(v23, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v68, (_DWORD)SpinLock, 3, 0);
                }
              }
            }
          }
        }
        else
        {
          v37 = SpinLock[7];
          v38 = a6 + 500;
          if ( a6 + 500 != *((_DWORD *)SpinLock + 186) )
          {
            v39 = SpinLock + 89;
            if ( a6 == -500 )
              v38 = 1;
            *((_DWORD *)SpinLock + 186) = v38;
            v40 = *((_DWORD *)SpinLock + 182);
            if ( !v40 || v38 - v40 < 0 )
            {
              v57 = PartitionMask;
              v63 = (unsigned __int16)v37;
              v41 = (char *)PartitionTable + 120 * (v37 & (unsigned __int16)PartitionMask);
              v42 = *(PKSPIN_LOCK *)v41;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v41, &LockHandle);
              v43 = 0;
              if ( *((int *)v42 + 2) >= 0 )
              {
                v44 = v42 + 8;
                do
                {
                  while ( *v44 )
                    ;
                  ++v43;
                  v44 += 16;
                }
                while ( v43 <= *((_DWORD *)v42 + 2) );
              }
              if ( v57 != PartitionMask )
              {
                v45 = v63;
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v46 = PartitionMask;
                  v41 = (char *)PartitionTable + 120 * (unsigned __int16)(v45 & PartitionMask);
                  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v41, &LockHandle);
                }
                while ( v46 != PartitionMask );
                v39 = SpinLock + 89;
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v41 + 3)) )
                RtlResumeTimerWheel(*((_QWORD *)v41 + 3), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v41 + 3), v39) )
                TcpPartitionUpdateNextExpirationTick(v41, *((unsigned int *)SpinLock + 182));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v21 = v64;
              v22 = a5;
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v47 = 48LL * v22;
            v48 = TimerTable[v47 + 4];
            v49 = v48 ? v48 - 1 : 2;
            if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
            {
              v69[1] = 0LL;
              v69[0] = SpinLock;
              Template_pqqqxxii(
                48 * v22,
                48 * v22 + v49,
                (unsigned int)v69,
                (_DWORD)SpinLock,
                3,
                244,
                v22,
                TimerTable[v47 + 3],
                TimerTable[v47 + 2],
                TimerTable[48 * v22 + 5 + v49],
                TimerTable[48 * v22 + 8 + v49]);
            }
          }
        }
      }
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      v24 = *(_QWORD *)(v8 + 24);
      a2 = (unsigned __int64)v22 << 7;
      if ( v24 >= v9 )
      {
        v33 = (char *)ReceiveDpcTable + 24 * v22;
        *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + a2 + 56) -= v9;
        v34 = *((_DWORD *)v33 + 5);
        if ( (v34 & 1) != 0 )
        {
          *((_DWORD *)v33 + 5) = v34 | 4;
          *(_QWORD *)(v8 + 24) -= v9;
        }
        else
        {
          a2 = a6 + 100;
          if ( a6 == -100 )
            a2 = 1LL;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, a2, 0) )
            TcpTimerUpdateNextExpirationTick(TimerTable, a2);
          *(_QWORD *)(v8 + 24) -= v9;
        }
      }
      else
      {
        v25 = (char *)ReceiveDpcTable + 24 * v22;
        v9 -= v24;
        *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + a2 + 56) -= v24;
        v26 = *((_DWORD *)v25 + 5);
        if ( (v26 & 1) != 0 )
          *((_DWORD *)v25 + 5) = v26 | 4;
        else
          TcpStartRcvWndTuningTimer(a6);
        *(_QWORD *)(v8 + 32) -= v9;
        v27 = *(_QWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 24) = 0LL;
        if ( v9 + v27 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v9 + *(_DWORD *)(v8 + 72)));
        *(_QWORD *)(v8 + 72) = 0LL;
      }
      v28 = v62;
      if ( v62 )
      {
        v29 = *(_QWORD *)(v8 + 8);
        if ( v29 )
          *(_QWORD *)(v21 + 72) = v29;
        else
          *(_QWORD *)(v8 + 16) = v21;
        *(_QWORD *)(v8 + 8) = v28;
      }
      goto LABEL_38;
    }
    if ( !*a3 || (*(_BYTE *)(v8 + 98) & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    v11 = TcpIndicateData((_DWORD)SpinLock, v8, (_DWORD)a3, (unsigned int)&v59, (__int64)&v58, a5);
    v12 = v58;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v66[0] = SpinLock;
      v66[1] = 0LL;
      Template_ppppqpqqqq(
        0,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v66,
        (_DWORD)SpinLock,
        v8,
        0,
        v59,
        0,
        v58,
        v11,
        0,
        0,
        *((_DWORD *)SpinLock + 79));
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v11 == -1073741285 )
    {
      *(_BYTE *)(v8 + 98) |= 1u;
      goto LABEL_38;
    }
    if ( v12 != v59 )
      *(_BYTE *)(v8 + 98) |= 1u;
    *((_DWORD *)SpinLock + 29) |= 0x800u;
    v13 = *(_QWORD *)(v8 + 24);
    a2 = (unsigned __int64)a5 << 7;
    if ( v13 >= v12 )
    {
      v35 = (char *)ReceiveDpcTable + 24 * a5;
      *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + a2 + 56) -= v12;
      v36 = *((_DWORD *)v35 + 5);
      if ( (v36 & 1) != 0 )
      {
        *((_DWORD *)v35 + 5) = v36 | 4;
      }
      else
      {
        a2 = a6 + 100;
        if ( a6 == -100 )
          a2 = 1LL;
        if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, a2, 0) )
          TcpTimerUpdateNextExpirationTick(TimerTable, a2);
        v12 = v58;
      }
      *(_QWORD *)(v8 + 24) -= v12;
    }
    else
    {
      v14 = (char *)ReceiveDpcTable + 24 * a5;
      v15 = v12 - v13;
      v16 = SpinLock[2];
      v58 = v15;
      *(_QWORD *)(*(_QWORD *)(v16 + 128) + a2 + 56) -= v13;
      v17 = *((_DWORD *)v14 + 5);
      if ( (v17 & 1) != 0 )
        *((_DWORD *)v14 + 5) = v17 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(v8 + 32) -= v15;
      v18 = *(_QWORD *)(v8 + 72);
      *(_QWORD *)(v8 + 24) = 0LL;
      if ( v15 + v18 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v15 + *(_DWORD *)(v8 + 72)));
      *(_QWORD *)(v8 + 72) = 0LL;
    }
    if ( !(*(_QWORD *)(v8 + 24) + *(_QWORD *)(v8 + 32)) )
      break;
LABEL_38:
    if ( *a3 )
    {
      v32 = *(_QWORD *)(v8 + 48);
      if ( v32 )
      {
        a2 = (unsigned __int64)v60;
        **v60 = v32;
        *(_QWORD *)a2 = *(_QWORD *)(v8 + 56);
      }
    }
    else
    {
      if ( !*(_QWORD *)(v8 + 48) )
      {
        v30 = (_OWORD **)(v8 + 40);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v50 = *(_QWORD **)(v8 + 8);
          if ( v50 && v50[6] )
          {
            v51 = v50[9];
            *(_QWORD *)(v8 + 8) = v51;
            if ( !v51 )
              *(_QWORD *)(v8 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            OlmNotifyReceiveComplete(SpinLock);
            if ( dword_1C01B8064 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v52 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
                {
                  v67[1] = 0LL;
                  v56 = v50[5];
                  v55 = v50[6];
                  v67[0] = SpinLock;
                  Template_ppppqpqqqq(
                    v52,
                    (unsigned int)&TCP_DELIVERY_COMPLETING,
                    (unsigned int)v67,
                    (_DWORD)SpinLock,
                    v8,
                    0,
                    v55,
                    0,
                    v56,
                    0,
                    0,
                    0,
                    0);
                }
              }
            }
            TcpCompleteClientReceiveRequest(v50, 0LL, SpinLock);
            FsbFree(v50);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
          v53 = *v30;
          *(_OWORD *)v30 = **v30;
          *(_QWORD *)(v8 + 56) = *((_QWORD *)v53 + 2);
          *((_DWORD *)SpinLock + 29) ^= (*((_DWORD *)SpinLock + 29) ^ (((*((_DWORD *)SpinLock + 29) & 0x20000000) == 0) << 29)) & 0x20000000;
          if ( *(_OWORD **)(v8 + 64) == v53 )
            *(_QWORD *)(v8 + 64) = v30;
          if ( (*((_DWORD *)SpinLock + 29) & 0x20000000) != 0 )
            *((_BYTE *)SpinLock + 570) &= ~2u;
          else
            *((_BYTE *)SpinLock + 570) |= 2u;
          FsbFree(v53);
        }
      }
      v31 = v60;
      *a3 = *(_QWORD *)(v8 + 48);
      *v31 = *(_QWORD *)(v8 + 56);
    }
    v10 = SpinLock + 43;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 56) = 0LL;
  }
  if ( SpinLock[4] )
  {
    if ( !SpinLock[33]
      && (*((_WORD *)SpinLock + 289) & 0x400) != 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(1024LL, a2) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, (unsigned int)v9, (unsigned int)v59);
  }
  TcpLeaveTcbDelivery(SpinLock);
  if ( (SpinLock[15] & 2) == 0 )
    return 0;
  if ( *a3 )
  {
    v54 = v60;
    **v60 = 0LL;
    TcpNetBufferListChainDelay(*a3, *v54, a5);
  }
  return 1;
}
