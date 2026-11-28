/*
 * XREFs of TcpDisconnectTcb @ 0x1C005B2B0
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C005A5A0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C0113EC0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDisconnectTcbComplete @ 0x1C007AD00 (TcpDisconnectTcbComplete.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C007C9D4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C007D05C (TcpTcbSignalNotificationChannelEvent.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqp @ 0x1C01174E8 (Template_pqp.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C0119450 (TcpDisconnectTcbSendRequestComplete.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     Template_pxz @ 0x1C011CA98 (Template_pxz.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C011FEE0 (OlmPrecludeOffload.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 *     TcpOffloadDisconnectRequest @ 0x1C0129178 (TcpOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpDisconnectTcb(unsigned __int16 *SpinLock, __int64 a2, char a3)
{
  KIRQL v6; // al
  __int64 v7; // rdx
  int v8; // ecx
  KIRQL v9; // r14
  KSPIN_LOCK v10; // r14
  __int64 v11; // rdx
  int v12; // r14d
  void *v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  int v17; // r9d
  int v18; // r14d
  unsigned int v19; // r12d
  unsigned int LockArray_high; // eax
  __int64 v21; // r14
  __int64 v22; // rcx
  KSPIN_LOCK v23; // rcx
  unsigned __int16 v24; // r13
  KIRQL v25; // bl
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  KSPIN_LOCK v29; // rbx
  KSPIN_LOCK *v30; // r14
  LARGE_INTEGER v31; // rax
  LARGE_INTEGER v32; // r9
  unsigned __int16 v33; // dx
  unsigned __int64 v34; // rcx
  unsigned __int16 v35; // ax
  unsigned __int64 v36; // rcx
  KIRQL v38; // dl
  int v39; // r8d
  int v40; // ecx
  __int64 v41; // r9
  unsigned int v42; // ebx
  _QWORD *v43; // r8
  char v44; // r8
  __int64 v45; // rax
  int v46; // eax
  KIRQL v47; // r14
  int v48; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp-90h] BYREF
  char v50; // [rsp+71h] [rbp-8Fh]
  unsigned int v51; // [rsp+74h] [rbp-8Ch]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v53[8]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v54[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v55[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v56[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v57[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v58[2]; // [rsp+100h] [rbp+0h] BYREF

  v50 = a3;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = SpinLock[289];
  v9 = v6;
  NewIrql = v6;
  if ( (v8 & 0x100) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v54[1] = 0LL;
      v54[0] = SpinLock;
      Template_pqp(v40, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v54, (_DWORD)SpinLock, 1, a2);
    }
    return 3221225860LL;
  }
  if ( a3 && (SpinLock[60] & 2) != 0 )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (v8 & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v58[1] = 0LL;
      v58[0] = SpinLock;
      Template_ppppqpqqqq(
        v8,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v58,
        (_DWORD)SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return 3221225860LL;
  }
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (v8 & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 40);
    v57[0] = SpinLock;
    v57[1] = 0LL;
    Template_pxz(0, v7, (unsigned int)v57, v41);
  }
  if ( *((_QWORD *)SpinLock + 59) )
  {
    v42 = -1073741436;
LABEL_79:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return v42;
  }
  if ( (SpinLock[289] & 0x10) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    LOBYTE(v7) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, v7, 0LL, 0LL);
    LOBYTE(v39) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v39, 0, 0LL);
  }
  if ( (*((_DWORD *)SpinLock + 145) & 0x1000) != 0 && !v50 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    v10 = *((_QWORD *)SpinLock + 79);
    if ( (*(_DWORD *)(v10 + 32) & 0x200) == 0
      && (int)InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 79)) < 0 )
    {
      v12 = 0;
LABEL_71:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v12 == 2 )
      {
        return 259;
      }
      else
      {
        TcpDereferenceTcb((__int64)SpinLock);
        return (unsigned int)-1073741790;
      }
    }
    v12 = WfpStreamInspectDisconnect(v10, a2);
    if ( v12 != 1 )
      goto LABEL_71;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
      }
      else
      {
        *((_QWORD *)SpinLock + 60) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60, v11);
      }
    }
    v9 = NewIrql;
  }
  v13 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *((_QWORD *)SpinLock + 59) = v13;
  if ( !v13 )
  {
    v42 = -1073741801;
    goto LABEL_79;
  }
  memset(v13, 0, 0x30uLL);
  v16 = *((_DWORD *)SpinLock + 27);
  v17 = 4;
  if ( v16 == 4 )
  {
    v18 = 5;
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (SpinLock[289] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
      goto LABEL_22;
    }
    v55[0] = SpinLock;
    v55[1] = 0LL;
    v43 = v55;
    goto LABEL_85;
  }
  v17 = 7;
  if ( v16 == 7 )
  {
    v18 = 9;
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (SpinLock[289] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
LABEL_22:
      *((_DWORD *)SpinLock + 27) = v18;
      v19 = 259;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v21 = LockArray_high;
      v51 = LockArray_high;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 16);
      **((_QWORD **)SpinLock + 59) = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 20LL) = 259;
      *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 16LL) = 1;
      v22 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v14 = v22 / -10000;
        *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 32LL) = v22 / -10000;
      }
      if ( *(_QWORD *)(a2 + 40) )
      {
        memset(v53, 0, sizeof(v53));
        v44 = v50;
        ++*(_DWORD *)(*((_QWORD *)SpinLock + 59) + 16LL);
        v53[0] = TcpDisconnectTcbSendRequestComplete;
        v53[1] = *((_QWORD *)SpinLock + 59);
        v53[3] = *(_QWORD *)(a2 + 24);
        LODWORD(v53[4]) = *(_DWORD *)(a2 + 32);
        v45 = *(_QWORD *)(a2 + 40);
        LODWORD(v53[2]) = 2;
        v53[5] = v45;
        v46 = TcpEnqueueTcbSend(SpinLock, (__int64)v53, v44, &NewIrql);
        if ( v46 >= 0 )
          return v19;
        TcpDisconnectTcbSendRequestComplete(v53[1], (unsigned int)v46, 0LL);
        v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( *((_QWORD *)SpinLock + 59) )
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v38 = v47;
      }
      else
      {
        v23 = *((_QWORD *)SpinLock + 84);
        v24 = 2;
        v25 = NewIrql;
        if ( v23 && (v26 = *(_DWORD *)(v23 + 80), (v26 & 2) == 0) )
        {
          LOBYTE(v14) = NewIrql;
          *(_DWORD *)(v23 + 80) = v26 | 0x10;
          if ( *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 32LL) )
            v48 = OlmPrecludeOffload(v23, v14);
          else
            v48 = DoStateBasedProcessing(v23, v14);
          v27 = v48;
        }
        else
        {
          v27 = 0;
        }
        if ( v27 )
        {
          if ( v27 == 1 )
            TcpOffloadDisconnectRequest((PKSPIN_LOCK)SpinLock);
          return v19;
        }
        v28 = *((_DWORD *)SpinLock + 29);
        if ( (v28 & 0x800000) != 0 )
        {
          **((_BYTE **)SpinLock + 43) |= 0x10u;
        }
        else if ( (v28 & 0x1000000) != 0 )
        {
          ***((_BYTE ***)SpinLock + 56) |= 0x10u;
        }
        else
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v29 = MEMORY[0xFFFFF78000000008];
            v30 = &TimerTable[48 * v21];
            if ( MEMORY[0xFFFFF78000000008] != v30[3] )
            {
              v31 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v32 = PerformanceFrequency;
              v33 = *((_WORD *)v30 + 16);
              v34 = ((1000000 * HIDWORD(v31.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v31.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v31.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( v33 )
                v24 = v33 - 1;
              if ( (__int64)(v30[v24 + 5] - v31.QuadPart) > 0 )
                v30[v33 + 5] = v30[v24 + 5];
              else
                v30[v33 + 5] = v31.QuadPart;
              if ( (__int64)(v30[v24 + 11] - v34) > 0 )
              {
                v30[v33 + 11] = v30[v24 + 11];
                v34 = v30[v24 + 11];
              }
              else
              {
                v30[v33 + 11] = v34;
              }
              v30[v33 + 8] = v32.QuadPart;
              v30[v33 + 14] = v29;
              v35 = *((_WORD *)v30 + 16) + 1;
              v30[2] = v34;
              v30[3] = v29;
              *((_WORD *)v30 + 16) = v35 % 3;
            }
            v36 = v30[2];
          }
          else
          {
            v36 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v25 = NewIrql;
          if ( !TcpTcbSend((KSPIN_LOCK *)SpinLock, NewIrql, v51, v36 / 0x3E8) )
            return v19;
          if ( (*((_DWORD *)SpinLock + 29) & 0x2004) == 0x2004 && (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
          {
            TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
            return v19;
          }
        }
        v38 = v25;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v38);
      return v19;
    }
    v56[0] = SpinLock;
    v56[1] = 0LL;
    v43 = v56;
LABEL_85:
    Template_qqqp(v15, v14, (_DWORD)v43, v17, v18, *((_DWORD *)SpinLock + 32), (char)SpinLock);
    goto LABEL_22;
  }
  FsbFree(*((_QWORD *)SpinLock + 59));
  *((_QWORD *)SpinLock + 59) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
    return 3221225997LL;
  else
    return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
}
