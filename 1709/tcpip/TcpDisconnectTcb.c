/*
 * XREFs of TcpDisconnectTcb @ 0x1C00317A0
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0031750 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C011D0B0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C009D36C (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C009F0F0 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00AA2B0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqp @ 0x1C011FE9C (McTemplateK0pqp.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0pxz @ 0x1C0122B1C (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C012C660 (OlmPrecludeOffload.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 *     TcpOffloadDisconnectRequest @ 0x1C01342E8 (TcpOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpDisconnectTcb(__int64 SpinLock, __int64 a2, char a3)
{
  KIRQL v6; // al
  __int64 v7; // rdx
  KIRQL v8; // r15
  __int16 v9; // cx
  void *v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // r15d
  unsigned int v14; // r12d
  __int64 LockArray_high; // r15
  __int64 v16; // rcx
  KSPIN_LOCK v17; // rcx
  unsigned __int16 v18; // r13
  KIRQL v19; // bl
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  KSPIN_LOCK v23; // rbx
  KSPIN_LOCK *v24; // r15
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // r9
  unsigned __int16 v28; // dx
  unsigned __int64 v29; // rcx
  unsigned __int16 v30; // ax
  KSPIN_LOCK v31; // r15
  int v32; // r15d
  int v33; // eax
  __int64 v34; // rax
  int v35; // eax
  int v36; // r8d
  KIRQL v37; // dl
  __int64 v38; // r9
  unsigned int v39; // ebx
  _QWORD *v40; // r8
  KIRQL v41; // r14
  int v42; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  int v45; // [rsp+78h] [rbp-88h]
  char v46; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v48[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v49[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v50[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v52[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v53[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v54[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v55[2]; // [rsp+130h] [rbp+30h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  NewIrql = v6;
  v8 = v6;
  if ( *(_DWORD *)(SpinLock + 108) == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v49[1] = 0LL;
      v49[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v49,
        SpinLock,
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
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    return 3221225860LL;
  }
  v9 = *(_WORD *)(SpinLock + 610);
  if ( (v9 & 0x20) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v50[1] = 0LL;
      v50[0] = SpinLock;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v50,
        SpinLock,
        1,
        a2);
    }
    return 3221225860LL;
  }
  if ( a3 && (*(_BYTE *)(SpinLock + 120) & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v9 & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v51[1] = 0LL;
      v51[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v51,
        SpinLock,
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
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    return 3221225860LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v9 & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v38 = *(_QWORD *)(a2 + 40);
    v52[0] = SpinLock;
    v52[1] = 0LL;
    McTemplateK0pxz((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v7, (unsigned int)v52, v38);
  }
  if ( *(_QWORD *)(SpinLock + 504) )
  {
    v39 = -1073741436;
LABEL_93:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    return v39;
  }
  if ( (*(_BYTE *)(SpinLock + 610) & 2) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    LOBYTE(v7) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, v7, 0LL, 0LL);
    LOBYTE(v36) = 1;
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0, v36, 0, 0LL);
  }
  if ( (*(_DWORD *)(SpinLock + 612) & 0x1000) != 0 && !a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
    v31 = *(_QWORD *)(SpinLock + 664);
    v46 = v31;
    v45 = 0;
    if ( (*(_DWORD *)(v31 + 32) & 0x200) != 0
      || (v33 = InitializeEndpointContextFromParentContext(v31), v45 = v33, v33 >= 0) )
    {
      v32 = WfpStreamInspectDisconnect(v31, a2);
      v33 = v45;
    }
    else
    {
      v32 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    {
      v53[1] = 0LL;
      v53[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v53,
        SpinLock,
        v46,
        1,
        v32,
        v33);
    }
    if ( v32 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v32 == 2 )
      {
        return 259;
      }
      else
      {
        TcpDereferenceTcb(SpinLock);
        return (unsigned int)-1073741790;
      }
    }
    if ( !*(_DWORD *)(SpinLock + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(SpinLock + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 512);
      }
      else
      {
        *(_QWORD *)(SpinLock + 512) = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
    v8 = NewIrql;
  }
  v10 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *(_QWORD *)(SpinLock + 504) = v10;
  if ( !v10 )
  {
    v39 = -1073741801;
    goto LABEL_93;
  }
  memset(v10, 0, 0x30uLL);
  v12 = *(_DWORD *)(SpinLock + 108);
  if ( (unsigned int)(v12 - 3) <= 1 )
  {
    v13 = 5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
LABEL_19:
      *(_DWORD *)(SpinLock + 108) = v13;
      v14 = 259;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + (LockArray_high << 7) + 16);
      **(_QWORD **)(SpinLock + 504) = *(_QWORD *)a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 20LL) = 259;
      *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 16LL) = 1;
      v16 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v11 = v16 / -10000;
        *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 32LL) = v16 / -10000;
      }
      if ( *(_QWORD *)(a2 + 40) )
      {
        memset(v48, 0, sizeof(v48));
        ++*(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 16LL);
        v48[0] = TcpDisconnectTcbSendRequestComplete;
        v48[1] = *(_QWORD *)(SpinLock + 504);
        v48[3] = *(_QWORD *)(a2 + 24);
        LODWORD(v48[4]) = *(_DWORD *)(a2 + 32);
        v34 = *(_QWORD *)(a2 + 40);
        LODWORD(v48[2]) = 2;
        v48[5] = v34;
        v35 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock);
        if ( v35 >= 0 )
          return v14;
        TcpDisconnectTcbSendRequestComplete(v48[1], (unsigned int)v35, 0LL);
        v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( *(_QWORD *)(SpinLock + 504) )
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v37 = v41;
      }
      else
      {
        v17 = *(_QWORD *)(SpinLock + 696);
        v18 = 2;
        v19 = NewIrql;
        if ( v17 && (v20 = *(_DWORD *)(v17 + 80), (v20 & 2) == 0) )
        {
          LOBYTE(v11) = NewIrql;
          *(_DWORD *)(v17 + 80) = v20 | 0x10;
          if ( *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 32LL) )
            v42 = OlmPrecludeOffload(v17, v11);
          else
            v42 = DoStateBasedProcessing(v17, v11);
          v21 = v42;
        }
        else
        {
          v21 = 0;
        }
        if ( v21 )
        {
          if ( v21 == 1 )
            TcpOffloadDisconnectRequest((PKSPIN_LOCK)SpinLock);
          return v14;
        }
        v22 = *(_DWORD *)(SpinLock + 116);
        if ( (v22 & 0x800000) != 0 )
        {
          **(_BYTE **)(SpinLock + 376) |= 0x10u;
        }
        else if ( (v22 & 0x1000000) != 0 )
        {
          ***(_BYTE ***)(SpinLock + 480) |= 0x10u;
        }
        else
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v23 = MEMORY[0xFFFFF78000000008];
            v24 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v24[3] )
            {
              v26 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v27 = PerformanceFrequency;
              v28 = *((_WORD *)v24 + 16);
              v29 = ((1000000 * HIDWORD(v26.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v26.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v26.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( v28 )
                v18 = v28 - 1;
              if ( (__int64)(v24[v18 + 5] - v26.QuadPart) > 0 )
                v24[v28 + 5] = v24[v18 + 5];
              else
                v24[v28 + 5] = v26.QuadPart;
              if ( (__int64)(v24[v18 + 11] - v29) > 0 )
              {
                v24[v28 + 11] = v24[v18 + 11];
                v29 = v24[v18 + 11];
              }
              else
              {
                v24[v28 + 11] = v29;
              }
              v24[v28 + 8] = v27.QuadPart;
              v24[v28 + 14] = v23;
              v30 = *((_WORD *)v24 + 16) + 1;
              v24[2] = v29;
              v24[3] = v23;
              *((_WORD *)v24 + 16) = v30 % 3u;
            }
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v19 = NewIrql;
          if ( !(unsigned __int8)TcpTcbSend((PKSPIN_LOCK)SpinLock) )
            return v14;
          if ( (*(_DWORD *)(SpinLock + 116) & 0x2004) == 0x2004 && (*(_DWORD *)(SpinLock + 116) & 0x47C00000) == 0 )
          {
            TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
            return v14;
          }
        }
        v37 = v19;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v37);
      return v14;
    }
    v55[0] = SpinLock;
    v55[1] = 0LL;
    v40 = v55;
LABEL_100:
    McTemplateK0qqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v11,
      (_DWORD)v40,
      v12,
      v13,
      *(_DWORD *)(SpinLock + 128),
      SpinLock);
    goto LABEL_19;
  }
  if ( v12 == 7 )
  {
    v13 = 9;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
    {
      goto LABEL_19;
    }
    v54[0] = SpinLock;
    v54[1] = 0LL;
    v40 = v54;
    v12 = 7;
    goto LABEL_100;
  }
  FsbFree(*(_QWORD *)(SpinLock + 504));
  *(_QWORD *)(SpinLock + 504) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
  if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
    return 3221225997LL;
  else
    return (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
}
