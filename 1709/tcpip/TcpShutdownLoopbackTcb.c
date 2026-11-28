/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C00A95F4
 * Callers:
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     TcpAbortLoopbackTcb @ 0x1C00A94E0 (TcpAbortLoopbackTcb.c)
 *     TcpCloseLoopbackTcb @ 0x1C00AAC30 (TcpCloseLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0127910 (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     TcpRemoveTcb @ 0x1C00A9970 (TcpRemoveTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00A9A88 (TcpAbortTcbComplete.c)
 *     TcpHasRequestReceive @ 0x1C00A9B50 (TcpHasRequestReceive.c)
 *     TcpFlushTcbSend @ 0x1C00A9B78 (TcpFlushTcbSend.c)
 *     TcpRemoveTcbTuple @ 0x1C00A9BEC (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00A9C7C (TcpInvokeCcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00A9CEC (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00A9D54 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpNotifyAbortDelivery @ 0x1C00A9DC0 (TcpNotifyAbortDelivery.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C01277B8 (TcpCompleteClientReceiveRequest.c)
 */

char __fastcall TcpShutdownLoopbackTcb(unsigned __int16 *SpinLock, unsigned int a2, char a3)
{
  char v3; // r15
  __int64 v4; // r13
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  KSPIN_LOCK v8; // rax
  int v9; // esi
  KSPIN_LOCK v10; // rcx
  PKSPIN_LOCK *v11; // rcx
  __int64 v12; // r8
  int v13; // ecx
  bool v14; // zf
  unsigned __int64 v15; // rdx
  KSPIN_LOCK *v16; // rcx
  __int64 v17; // rdx
  KSPIN_LOCK v19; // rcx
  char v20; // al
  char v21; // al
  int v22; // ecx
  ADDRESS_FAMILY v23; // bx
  unsigned __int8 ProcessId; // al
  int v25; // edx
  char v26; // si
  __int64 v27; // rdi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  int v33; // ecx
  ADDRESS_FAMILY v34; // bx
  int v35; // edx
  __int64 v36; // rdi
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // ebx
  UCHAR v40; // al
  __int64 v41; // r8
  KSPIN_LOCK v42; // rdi
  KSPIN_LOCK v43; // rcx
  int v44; // [rsp+28h] [rbp-D8h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-A0h]
  PKSPIN_LOCK *v47; // [rsp+68h] [rbp-98h]
  char v48; // [rsp+68h] [rbp-98h]
  bool v49; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v50; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY v51; // [rsp+74h] [rbp-8Ch]
  bool v52; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK v54; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v56[14]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v57[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v58[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v59[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v60[2]; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)SpinLock + 4);
  v6 = *((_DWORD *)SpinLock + 29);
  v7 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v6 & 0x800000) == 0 )
  {
    v51 = 23;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v22 = (v6 >> 4) & 1;
        v48 = v22;
        v52 = v22 != 0;
        if ( v22 )
          v23 = 23;
        else
          v23 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        if ( v22 )
          v50 = 23;
        else
          v50 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v25 = SpinLock[57];
        v26 = ProcessId;
        LOBYTE(v25) = v52;
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v25,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v58[0] = SpinLock;
        v58[1] = 0LL;
        v28 = SOCKADDR_SIZE(v23);
        LOBYTE(v29) = v48;
        v30 = v28;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v29,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v31 = SOCKADDR_SIZE(v50);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v58,
          v31,
          v32,
          v30,
          v27,
          a2,
          v26,
          0,
          (char)SpinLock);
        v7 = a2;
      }
      memset(&v56[1], 0, 0x60uLL);
      v56[0] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v56[2]) = *((_DWORD *)SpinLock + 132) >> 13;
      v8 = *((_QWORD *)SpinLock + 2);
      LODWORD(v56[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 96LL))(v56);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v21 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v57[1] = 0LL;
      v57[0] = SpinLock;
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v57,
        0,
        0LL,
        0,
        0LL,
        v7,
        v21,
        0,
        (char)SpinLock);
    }
    SpinLock[60] |= 2u;
    v9 = *((_DWORD *)SpinLock + 27);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v59[1] = 0LL;
      v44 = *((_DWORD *)SpinLock + 32);
      v59[0] = SpinLock;
      McTemplateK0qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        512,
        (unsigned int)v59,
        v9,
        0,
        v44,
        (char)SpinLock);
    }
    v10 = *((_QWORD *)SpinLock + 7);
    *((_DWORD *)SpinLock + 27) = 0;
    v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
    v47 = v11;
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 )
    {
      TcpCleanupTimerTcb(v11, SpinLock);
      TcpInvokeCcb(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v9 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        SpinLock[56],
        SpinLock[57],
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb(SpinLock, v47, 0LL);
      TcpRemoveTcbTuple(SpinLock, v47);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v12) = 1;
      TcpRemoveTcb(SpinLock, 0LL, v12);
      --*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
    }
    else
    {
      TcpCleanupTimerTcb(v11, SpinLock);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v13 = *((_DWORD *)SpinLock + 153);
    if ( (v13 & 0x10) == 0 && v9 >= 4 && v9 != 10 && (int)(v7 + 0x80000000) >= 0 && v7 != -1073741299 )
    {
      *((_DWORD *)SpinLock + 153) = v13 | 0x10;
      _InterlockedAdd((volatile signed __int32 *)(v4 + 104), 1u);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 610) & 0x200) != 0)
        && (dword_1C01F6F34 & 0x2000) != 0 )
      {
        v33 = (*(_DWORD *)(v4 + 116) >> 4) & 1;
        v49 = (*(_DWORD *)(v4 + 116) & 0x10) != 0;
        if ( v33 )
          v34 = 23;
        else
          v34 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        if ( !v33 )
          v51 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v35 = *(unsigned __int16 *)(v4 + 114);
        LOBYTE(v35) = ((*(_DWORD *)(v4 + 116) >> 4) & 1) != 0;
        v36 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 24LL),
                v35,
                1,
                *(_QWORD *)(*(_QWORD *)(v4 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v4 + 24) + 8LL),
                *(_WORD *)(v4 + 114));
        v60[0] = v4;
        v60[1] = 0LL;
        v37 = SOCKADDR_SIZE(v34);
        LOBYTE(v38) = v49;
        v39 = v37;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v4 + 16),
          v38,
          **(_QWORD **)(v4 + 24),
          *(unsigned __int16 *)(v4 + 112));
        v40 = SOCKADDR_SIZE(v51);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v60,
          v4,
          v40,
          v41,
          v39,
          v36,
          0,
          0);
        v7 = a2;
      }
      if ( (*(_BYTE *)(v4 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v4 + 116) |= 0x200u;
        TcpAbortTcbDelivery(v4, -1073741299);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v4);
    }
    if ( v9 )
    {
      v14 = v9 == 4;
      if ( v9 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 63) )
            TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v7);
        }
        else if ( v9 == 3 )
        {
          *((_QWORD *)SpinLock + 61) = 0LL;
        }
        v3 = 1;
        goto LABEL_36;
      }
    }
    else
    {
      v14 = 0;
    }
    if ( v14 || v9 == 7 )
    {
      v15 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v15 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v15 + 12);
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    TcpFlushTcbSend((PKSPIN_LOCK)SpinLock);
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v54 = *((_QWORD *)SpinLock + 53);
      *((_QWORD *)SpinLock + 53) = 0LL;
      *((_QWORD *)SpinLock + 54) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v16);
      TcpCompleteLoopbackTcbSendBlock(&v54, v17, v7);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (unsigned __int8)TcpHasRequestReceive(SpinLock) )
    {
      v42 = *((_QWORD *)SpinLock + 48);
      *((_QWORD *)SpinLock + 48) = 0LL;
      *((_QWORD *)SpinLock + 49) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v42 )
      {
        TcpCompleteClientReceiveRequest(v42, v7, SpinLock);
        v43 = v42;
        v42 = *(_QWORD *)(v42 + 72);
        FsbFree(v43);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( v9 == 5 || (unsigned int)(v9 - 8) <= 1 )
    {
      if ( *((_QWORD *)SpinLock + 63) )
        TcpDisconnectTcbComplete(SpinLock, v7);
    }
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
LABEL_36:
    TcpDereferenceTcb(v4);
    return v3;
  }
  v19 = *((_QWORD *)SpinLock + 47);
  if ( (*(_BYTE *)v19 & 1) == 0 )
  {
    v20 = *(_BYTE *)v19 | 1;
    *(_DWORD *)(v19 + 4) = a2;
    *(_BYTE *)v19 = v20;
  }
  return v3;
}
