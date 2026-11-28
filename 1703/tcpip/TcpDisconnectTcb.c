/*
 * XREFs of TcpDisconnectTcb @ 0x1C0001790
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0001740 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C0116EF0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C0001D84 (WfpOptionalInitializeEndpoint.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0078C60 (TcpDisconnectTcbComplete.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00A91E8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqp @ 0x1C011AC64 (Template_pqp.c)
 *     TcpCloseTcb @ 0x1C011C064 (TcpCloseTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C011D100 (TcpDisconnectTcbSendRequestComplete.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     Template_pxz @ 0x1C01221CC (Template_pxz.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C01256A8 (OlmPrecludeOffload.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012DBE4 (TcpOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpDisconnectTcb(unsigned __int16 *SpinLock, __int64 a2, char a3)
{
  KIRQL v6; // al
  int v7; // edx
  int v8; // ecx
  KIRQL v9; // r15
  int v10; // ecx
  void *v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // r9d
  int v15; // r15d
  unsigned int v16; // r13d
  __int64 LockArray_high; // r15
  __int64 v18; // rcx
  KSPIN_LOCK v19; // rcx
  unsigned __int16 v20; // r12
  KIRQL v21; // bl
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  KSPIN_LOCK v25; // rbx
  KSPIN_LOCK *v26; // r15
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER v28; // r9
  unsigned __int16 v29; // dx
  unsigned __int64 v30; // rcx
  unsigned __int16 v31; // ax
  KSPIN_LOCK v33; // r15
  int v34; // r15d
  KIRQL v35; // dl
  int v36; // r8d
  int v37; // ecx
  __int64 v38; // r9
  unsigned int v39; // ebx
  _QWORD *v40; // r8
  __int64 v41; // rax
  int v42; // eax
  KIRQL v43; // r14
  int v44; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v48[8]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v49[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v50[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v51[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v52[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v53[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v54[2]; // [rsp+110h] [rbp+10h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  NewIrql = v6;
  v9 = v6;
  if ( *((_DWORD *)SpinLock + 27) == 2 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v49[1] = 0LL;
      v49[0] = SpinLock;
      Template_ppppqpqqqq(
        v8,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v49,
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
  v10 = SpinLock[305];
  if ( (v10 & 0x20) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v50[1] = 0LL;
      v50[0] = SpinLock;
      Template_pqp(v37, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v50, (_DWORD)SpinLock, 1, a2);
    }
    return 3221225860LL;
  }
  if ( a3 && (SpinLock[60] & 2) != 0 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v51[1] = 0LL;
      v51[0] = SpinLock;
      Template_ppppqpqqqq(
        v10,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v51,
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
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v38 = *(_QWORD *)(a2 + 40);
    v52[0] = SpinLock;
    v52[1] = 0LL;
    Template_pxz((unsigned int)L"issued", v7, (unsigned int)v52, v38);
  }
  if ( *((_QWORD *)SpinLock + 63) )
  {
    v39 = -1073741436;
LABEL_77:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return v39;
  }
  if ( (SpinLock[305] & 2) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    LOBYTE(v36) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v36, 0, 0LL);
  }
  if ( (*((_DWORD *)SpinLock + 153) & 0x1000) != 0 && !a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    v33 = *((_QWORD *)SpinLock + 83);
    if ( (int)WfpOptionalInitializeEndpoint(v33) < 0 )
    {
      v34 = 0;
    }
    else
    {
      v34 = WfpStreamInspectDisconnect(v33, a2);
      if ( v34 == 1 )
      {
        TcpDereferenceTcb(SpinLock);
        v9 = NewIrql;
        goto LABEL_13;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( v34 == 2 )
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
  *((_QWORD *)SpinLock + 63) = v11;
  if ( !v11 )
  {
    v39 = -1073741801;
    goto LABEL_77;
  }
  memset(v11, 0, 0x30uLL);
  v14 = *((_DWORD *)SpinLock + 27);
  if ( (unsigned int)(v14 - 3) <= 1 )
  {
    v15 = 5;
    if ( dword_1C01DE0A4 != 1
      || TcpipTraceFiltersExist && (SpinLock[305] & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
LABEL_19:
      *((_DWORD *)SpinLock + 27) = v15;
      v16 = 259;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + (LockArray_high << 7) + 16);
      **((_QWORD **)SpinLock + 63) = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 63) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(*((_QWORD *)SpinLock + 63) + 20LL) = 259;
      *(_DWORD *)(*((_QWORD *)SpinLock + 63) + 16LL) = 1;
      v18 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v12 = v18 / -10000;
        *(_DWORD *)(*((_QWORD *)SpinLock + 63) + 32LL) = v18 / -10000;
      }
      if ( *(_QWORD *)(a2 + 40) )
      {
        memset(v48, 0, sizeof(v48));
        ++*(_DWORD *)(*((_QWORD *)SpinLock + 63) + 16LL);
        v48[0] = TcpDisconnectTcbSendRequestComplete;
        v48[1] = *((_QWORD *)SpinLock + 63);
        v48[3] = *(_QWORD *)(a2 + 24);
        LODWORD(v48[4]) = *(_DWORD *)(a2 + 32);
        v41 = *(_QWORD *)(a2 + 40);
        LODWORD(v48[2]) = 2;
        v48[5] = v41;
        v42 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock);
        if ( v42 >= 0 )
          return v16;
        TcpDisconnectTcbSendRequestComplete(v48[1], (unsigned int)v42, 0LL);
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( *((_QWORD *)SpinLock + 63) )
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v35 = v43;
      }
      else
      {
        v19 = *((_QWORD *)SpinLock + 87);
        v20 = 2;
        v21 = NewIrql;
        if ( v19 && (v22 = *(_DWORD *)(v19 + 80), (v22 & 2) == 0) )
        {
          LOBYTE(v12) = NewIrql;
          *(_DWORD *)(v19 + 80) = v22 | 0x10;
          if ( *(_DWORD *)(*((_QWORD *)SpinLock + 63) + 32LL) )
            v44 = OlmPrecludeOffload(v19, v12);
          else
            v44 = DoStateBasedProcessing(v19, v12);
          v23 = v44;
        }
        else
        {
          v23 = 0;
        }
        if ( v23 )
        {
          if ( v23 == 1 )
            TcpOffloadDisconnectRequest((PKSPIN_LOCK)SpinLock);
          return v16;
        }
        v24 = *((_DWORD *)SpinLock + 29);
        if ( (v24 & 0x800000) != 0 )
        {
          **((_BYTE **)SpinLock + 47) |= 0x10u;
        }
        else if ( (v24 & 0x1000000) != 0 )
        {
          ***((_BYTE ***)SpinLock + 60) |= 0x10u;
        }
        else
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v25 = MEMORY[0xFFFFF78000000008];
            v26 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v26[3] )
            {
              v27 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v28 = PerformanceFrequency;
              v29 = *((_WORD *)v26 + 16);
              v30 = ((1000000 * HIDWORD(v27.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v27.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v27.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( v29 )
                v20 = v29 - 1;
              if ( (__int64)(v26[v20 + 5] - v27.QuadPart) > 0 )
                v26[v29 + 5] = v26[v20 + 5];
              else
                v26[v29 + 5] = v27.QuadPart;
              if ( (__int64)(v26[v20 + 11] - v30) > 0 )
              {
                v26[v29 + 11] = v26[v20 + 11];
                v30 = v26[v20 + 11];
              }
              else
              {
                v26[v29 + 11] = v30;
              }
              v26[v29 + 8] = v28.QuadPart;
              v26[v29 + 14] = v25;
              v31 = *((_WORD *)v26 + 16) + 1;
              v26[2] = v30;
              v26[3] = v25;
              *((_WORD *)v26 + 16) = v31 % 3u;
            }
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v21 = NewIrql;
          if ( !(unsigned __int8)TcpTcbSend((PKSPIN_LOCK)SpinLock) )
            return v16;
          if ( (*((_DWORD *)SpinLock + 29) & 0x2004) == 0x2004 && (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
          {
            TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
            return v16;
          }
        }
        v35 = v21;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v35);
      return v16;
    }
    v54[0] = SpinLock;
    v54[1] = 0LL;
    v40 = v54;
LABEL_86:
    Template_qqqp(v13, v12, (_DWORD)v40, v14, v15, *((_DWORD *)SpinLock + 32), (char)SpinLock);
    goto LABEL_19;
  }
  if ( v14 == 7 )
  {
    v15 = 9;
    if ( dword_1C01DE0A4 != 1
      || TcpipTraceFiltersExist && (SpinLock[305] & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
      goto LABEL_19;
    }
    v53[0] = SpinLock;
    v53[1] = 0LL;
    v40 = v53;
    v14 = 7;
    goto LABEL_86;
  }
  FsbFree(*((_QWORD *)SpinLock + 63));
  *((_QWORD *)SpinLock + 63) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
  if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
    return 3221225997LL;
  else
    return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
}
