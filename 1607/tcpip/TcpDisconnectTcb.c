/*
 * XREFs of TcpDisconnectTcb @ 0x1C0008A44
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C000A610 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C01188D0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x1C0002090 (WfpOptionalInitializeEndpoint.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C001C3D8 (TcpDisconnectTcbComplete.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C001D514 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0091808 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pqp @ 0x1C011C5F0 (Template_pqp.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C011EAE0 (TcpDisconnectTcbSendRequestComplete.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     Template_pxz @ 0x1C0122E38 (Template_pxz.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C012626C (OlmPrecludeOffload.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012F868 (TcpOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpDisconnectTcb(unsigned __int16 *SpinLock, __int64 a2, char a3)
{
  KIRQL v6; // al
  int v7; // ecx
  __int64 v8; // rdx
  KIRQL v9; // r15
  int v10; // ecx
  void *v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  int v15; // r9d
  int v16; // r15d
  unsigned int v17; // r12d
  __int64 LockArray_high; // r15
  __int64 v19; // rcx
  KSPIN_LOCK v20; // rcx
  unsigned __int16 v21; // r13
  KIRQL v22; // bl
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  KSPIN_LOCK v26; // rbx
  KSPIN_LOCK *v27; // r15
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER v29; // r9
  unsigned __int16 v30; // dx
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // ax
  __int64 v34; // r15
  int v35; // r15d
  int v36; // r8d
  KIRQL v37; // dl
  int v38; // ecx
  __int64 v39; // r9
  unsigned int v40; // ebx
  _QWORD *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  KIRQL v44; // r14
  int v45; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v49[8]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v50[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v51[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v52[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v53[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v54[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v55[2]; // [rsp+110h] [rbp+10h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = 2LL;
  NewIrql = v6;
  v9 = v6;
  if ( *((_DWORD *)SpinLock + 27) == 2 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v50[1] = 0LL;
      v50[0] = SpinLock;
      Template_ppppqpqqqq(
        v7,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v50,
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
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    return 3221225860LL;
  }
  v10 = SpinLock[293];
  if ( (v10 & 0x100) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v51[1] = 0LL;
      v51[0] = SpinLock;
      Template_pqp(v38, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v51, (_DWORD)SpinLock, 1, a2);
    }
    return 3221225860LL;
  }
  if ( a3 && (SpinLock[60] & 2) != 0 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (v10 & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v52[1] = 0LL;
      v52[0] = SpinLock;
      Template_ppppqpqqqq(
        v10,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v52,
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
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (v10 & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v39 = *(_QWORD *)(a2 + 40);
    v53[0] = SpinLock;
    v53[1] = 0LL;
    Template_pxz(0, 2, (unsigned int)v53, v39);
  }
  if ( *((_QWORD *)SpinLock + 59) )
  {
    v40 = -1073741436;
LABEL_77:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return v40;
  }
  if ( (SpinLock[293] & 0x10) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    LOBYTE(v8) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, v8, 0LL, 0LL);
    LOBYTE(v36) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v36, 0, 0LL);
  }
  if ( (*((_DWORD *)SpinLock + 147) & 0x1000) != 0 && !a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    v34 = *((_QWORD *)SpinLock + 80);
    if ( (int)WfpOptionalInitializeEndpoint(v34) < 0 )
    {
      v35 = 0;
    }
    else
    {
      v35 = WfpStreamInspectDisconnect(v34, a2);
      if ( v35 == 1 )
      {
        TcpDereferenceTcb(SpinLock);
        v9 = NewIrql;
        goto LABEL_13;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( v35 == 2 )
    {
      return 259;
    }
    else
    {
      TcpDereferenceTcb(SpinLock);
      return (unsigned int)-1073741790;
    }
  }
LABEL_13:
  v11 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *((_QWORD *)SpinLock + 59) = v11;
  if ( !v11 )
  {
    v40 = -1073741801;
    goto LABEL_77;
  }
  memset(v11, 0, 0x30uLL);
  v14 = *((_DWORD *)SpinLock + 27);
  v15 = 4;
  if ( v14 == 4 )
  {
    v16 = 5;
    if ( dword_1C01C9064 != 1
      || TcpipTraceFiltersExist && (SpinLock[293] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
LABEL_19:
      *((_DWORD *)SpinLock + 27) = v16;
      v17 = 259;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + (LockArray_high << 7) + 16);
      **((_QWORD **)SpinLock + 59) = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 20LL) = 259;
      *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 16LL) = 1;
      v19 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v12 = v19 / -10000;
        *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 32LL) = v19 / -10000;
      }
      if ( *(_QWORD *)(a2 + 40) )
      {
        memset(v49, 0, sizeof(v49));
        ++*(_DWORD *)(*((_QWORD *)SpinLock + 59) + 16LL);
        v49[0] = TcpDisconnectTcbSendRequestComplete;
        v49[1] = *((_QWORD *)SpinLock + 59);
        v49[3] = *(_QWORD *)(a2 + 24);
        LODWORD(v49[4]) = *(_DWORD *)(a2 + 32);
        v42 = *(_QWORD *)(a2 + 40);
        LODWORD(v49[2]) = 2;
        v49[5] = v42;
        v43 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock);
        if ( v43 >= 0 )
          return v17;
        TcpDisconnectTcbSendRequestComplete(v49[1], (unsigned int)v43, 0LL);
        v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( *((_QWORD *)SpinLock + 59) )
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v37 = v44;
      }
      else
      {
        v20 = *((_QWORD *)SpinLock + 84);
        v21 = 2;
        v22 = NewIrql;
        if ( v20 && (v23 = *(_DWORD *)(v20 + 80), (v23 & 2) == 0) )
        {
          LOBYTE(v12) = NewIrql;
          *(_DWORD *)(v20 + 80) = v23 | 0x10;
          if ( *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 32LL) )
            v45 = OlmPrecludeOffload(v20, v12);
          else
            v45 = DoStateBasedProcessing(v20, v12);
          v24 = v45;
        }
        else
        {
          v24 = 0;
        }
        if ( v24 )
        {
          if ( v24 == 1 )
            TcpOffloadDisconnectRequest((PKSPIN_LOCK)SpinLock);
          return v17;
        }
        v25 = *((_DWORD *)SpinLock + 29);
        if ( (v25 & 0x800000) != 0 )
        {
          **((_BYTE **)SpinLock + 43) |= 0x10u;
        }
        else if ( (v25 & 0x1000000) != 0 )
        {
          ***((_BYTE ***)SpinLock + 56) |= 0x10u;
        }
        else
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v26 = MEMORY[0xFFFFF78000000008];
            v27 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v27[3] )
            {
              v28 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v29 = PerformanceFrequency;
              v30 = *((_WORD *)v27 + 16);
              v31 = ((1000000 * HIDWORD(v28.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v28.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v28.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( v30 )
                v21 = v30 - 1;
              if ( (__int64)(v27[v21 + 5] - v28.QuadPart) > 0 )
                v27[v30 + 5] = v27[v21 + 5];
              else
                v27[v30 + 5] = v28.QuadPart;
              if ( (__int64)(v27[v21 + 11] - v31) > 0 )
              {
                v27[v30 + 11] = v27[v21 + 11];
                v31 = v27[v21 + 11];
              }
              else
              {
                v27[v30 + 11] = v31;
              }
              v27[v30 + 8] = v29.QuadPart;
              v27[v30 + 14] = v26;
              v32 = *((_WORD *)v27 + 16) + 1;
              v27[2] = v31;
              v27[3] = v26;
              *((_WORD *)v27 + 16) = v32 % 3;
            }
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v22 = NewIrql;
          if ( !(unsigned __int8)TcpTcbSend((int)SpinLock) )
            return v17;
          if ( (*((_DWORD *)SpinLock + 29) & 0x2004) == 0x2004 && (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
          {
            TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
            return v17;
          }
        }
        v37 = v22;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v37);
      return v17;
    }
    v54[0] = SpinLock;
    v54[1] = 0LL;
    v41 = v54;
LABEL_83:
    Template_qqqp(v13, v12, (_DWORD)v41, v15, v16, *((_DWORD *)SpinLock + 32), (char)SpinLock);
    goto LABEL_19;
  }
  v15 = 7;
  if ( v14 == 7 )
  {
    v16 = 9;
    if ( dword_1C01C9064 != 1
      || TcpipTraceFiltersExist && (SpinLock[293] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
      goto LABEL_19;
    }
    v55[0] = SpinLock;
    v55[1] = 0LL;
    v41 = v55;
    goto LABEL_83;
  }
  FsbFree(*((_QWORD *)SpinLock + 59));
  *((_QWORD *)SpinLock + 59) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
    return 3221225997LL;
  else
    return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
}
