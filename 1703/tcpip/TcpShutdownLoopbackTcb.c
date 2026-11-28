/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C00BC4EC
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpAbortLoopbackTcb @ 0x1C00BC3D8 (TcpAbortLoopbackTcb.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BDCFC (TcpCloseLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0122908 (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01231CC (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpHasRequestReceive @ 0x1C0001EA8 (TcpHasRequestReceive.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDisconnectTcbComplete @ 0x1C0078C60 (TcpDisconnectTcbComplete.c)
 *     TcpRemoveTcb @ 0x1C00BC86C (TcpRemoveTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00BC984 (TcpAbortTcbComplete.c)
 *     TcpFlushTcbSend @ 0x1C00BCA4C (TcpFlushTcbSend.c)
 *     TcpRemoveTcbTuple @ 0x1C00BCAC0 (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00BCB50 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00BCBC0 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00BCC28 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpNotifyAbortDelivery @ 0x1C00BCC94 (TcpNotifyAbortDelivery.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C012287C (TcpCompleteClientReceiveRequest.c)
 */

char __fastcall TcpShutdownLoopbackTcb(unsigned __int16 *SpinLock, unsigned int a2, char a3)
{
  __int64 v4; // r13
  char v5; // r15
  int v6; // ecx
  unsigned int v7; // edi
  ADDRESS_FAMILY v8; // bx
  KSPIN_LOCK v9; // rax
  int v10; // esi
  KSPIN_LOCK v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // r8
  int v14; // ecx
  bool v15; // zf
  unsigned __int64 v16; // rdx
  KSPIN_LOCK *v17; // rcx
  __int64 v18; // rdx
  KSPIN_LOCK v20; // rcx
  char v21; // al
  char v22; // al
  int v23; // ecx
  bool v24; // di
  unsigned __int8 ProcessId; // al
  int v26; // edx
  char v27; // si
  __int64 v28; // rdi
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // ebx
  UCHAR v32; // al
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // ecx
  int v36; // edx
  __int64 v37; // rdi
  UCHAR v38; // al
  __int64 v39; // rdx
  int v40; // ebx
  UCHAR v41; // al
  int v42; // ecx
  __int64 v43; // r8
  KSPIN_LOCK v44; // rbx
  KSPIN_LOCK v45; // rcx
  int v46; // [rsp+28h] [rbp-D8h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-A0h]
  __int64 *v49; // [rsp+68h] [rbp-98h]
  bool v50; // [rsp+68h] [rbp-98h]
  bool v51; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v52; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY v53; // [rsp+74h] [rbp-8Ch]
  ADDRESS_FAMILY v54; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK v56; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v58[14]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v59[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v60[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v61[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v62[2]; // [rsp+140h] [rbp+40h] BYREF

  v4 = *((_QWORD *)SpinLock + 4);
  v5 = 0;
  v6 = *((_DWORD *)SpinLock + 29);
  v7 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v6 & 0x800000) == 0 )
  {
    v8 = 23;
    v54 = 23;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v23 = v6 & 0x10;
        v24 = v23 != 0;
        if ( v23 )
          v52 = 23;
        else
          v52 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v50 = v23 != 0;
        if ( v23 )
          v53 = 23;
        else
          v53 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v26 = SpinLock[57];
        v27 = ProcessId;
        LOBYTE(v26) = v24;
        v28 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v26,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v60[0] = SpinLock;
        v60[1] = 0LL;
        v29 = SOCKADDR_SIZE(v52);
        LOBYTE(v30) = v50;
        v31 = v29;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v30,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v32 = SOCKADDR_SIZE(v53);
        Template_qbqbqqqp(
          v34,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v60,
          v32,
          v33,
          v31,
          v28,
          a2,
          v27,
          0,
          (char)SpinLock);
        v7 = a2;
        v8 = 23;
      }
      memset(&v58[1], 0, 0x60uLL);
      v58[0] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v58[2]) = *((_DWORD *)SpinLock + 132) >> 13;
      v9 = *((_QWORD *)SpinLock + 2);
      LODWORD(v58[2]) = 1;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 96LL))(v58);
    }
    else if ( dword_1C01DE0A4 == 1
           && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v22 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v59[1] = 0LL;
      v59[0] = SpinLock;
      Template_qbqbqqqp(
        0,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v59,
        0,
        0LL,
        0,
        0LL,
        v7,
        v22,
        0,
        (char)SpinLock);
    }
    SpinLock[60] |= 2u;
    v10 = *((_DWORD *)SpinLock + 27);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v61[1] = 0LL;
      v46 = *((_DWORD *)SpinLock + 32);
      v61[0] = SpinLock;
      Template_qqqp(v6, 512, (unsigned int)v61, v10, 0, v46, (char)SpinLock);
    }
    v11 = *((_QWORD *)SpinLock + 7);
    *((_DWORD *)SpinLock + 27) = 0;
    v12 = TcpGetAndWriteLockPartitionAtDpcLevel(v11, &LockHandle);
    v49 = v12;
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 )
    {
      TcpCleanupTimerTcb(v12, SpinLock);
      TcpInvokeCcb(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v10 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        SpinLock[56],
        SpinLock[57],
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb(SpinLock, v49, 0LL);
      TcpRemoveTcbTuple(SpinLock, v49);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v13) = 1;
      TcpRemoveTcb(SpinLock, 0LL, v13);
      --*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
    }
    else
    {
      TcpCleanupTimerTcb(v12, SpinLock);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v14 = *((_DWORD *)SpinLock + 153);
    if ( (v14 & 0x10) == 0 && v10 >= 4 && v10 != 10 && (int)(v7 + 0x80000000) >= 0 && v7 != -1073741299 )
    {
      *((_DWORD *)SpinLock + 153) = v14 | 0x10;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 104));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 610) & 0x200) != 0)
        && (dword_1C01E4FD4 & 0x2000) != 0 )
      {
        v35 = *(_DWORD *)(v4 + 116) & 0x10;
        if ( !v35 )
          v8 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v51 = v35 != 0;
        if ( !v35 )
          v54 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v36 = *(unsigned __int16 *)(v4 + 114);
        LOBYTE(v36) = (*(_DWORD *)(v4 + 116) & 0x10) != 0;
        v37 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 24LL),
                v36,
                1,
                *(_QWORD *)(*(_QWORD *)(v4 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v4 + 24) + 8LL),
                *(_WORD *)(v4 + 114));
        v62[0] = v4;
        v62[1] = 0LL;
        v38 = SOCKADDR_SIZE(v8);
        LOBYTE(v39) = v51;
        v40 = v38;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v4 + 16),
          v39,
          **(_QWORD **)(v4 + 24),
          *(unsigned __int16 *)(v4 + 112));
        v41 = SOCKADDR_SIZE(v54);
        Template_pqbqbqq(
          v42,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v62,
          v4,
          v41,
          v43,
          v40,
          v37,
          0,
          0);
        v7 = a2;
      }
      if ( (*(_BYTE *)(v4 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v4 + 116) |= 0x200u;
        TcpAbortTcbDelivery((_DWORD *)v4, -1073741299);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v4);
    }
    if ( v10 )
    {
      v15 = v10 == 4;
      if ( v10 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 63) )
            TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v7);
        }
        else if ( v10 == 3 )
        {
          *((_QWORD *)SpinLock + 61) = 0LL;
        }
        v5 = 1;
        goto LABEL_36;
      }
    }
    else
    {
      v15 = 0;
    }
    if ( v15 || v10 == 7 )
    {
      v16 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v16 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v16 + 12);
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    TcpFlushTcbSend((PKSPIN_LOCK)SpinLock);
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v56 = *((_QWORD *)SpinLock + 53);
      *((_QWORD *)SpinLock + 53) = 0LL;
      *((_QWORD *)SpinLock + 54) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v17);
      TcpCompleteLoopbackTcbSendBlock(&v56, v18, v7);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (unsigned __int8)TcpHasRequestReceive((__int64)SpinLock) )
    {
      v44 = *((_QWORD *)SpinLock + 48);
      *((_QWORD *)SpinLock + 48) = 0LL;
      *((_QWORD *)SpinLock + 49) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v44 )
      {
        TcpCompleteClientReceiveRequest(v44, v7, SpinLock);
        v45 = v44;
        v44 = *(_QWORD *)(v44 + 72);
        FsbFree(v45);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( v10 == 5 || (unsigned int)(v10 - 8) <= 1 )
    {
      if ( *((_QWORD *)SpinLock + 63) )
        TcpDisconnectTcbComplete(SpinLock, v7);
    }
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
LABEL_36:
    TcpDereferenceTcb(v4);
    return v5;
  }
  v20 = *((_QWORD *)SpinLock + 47);
  if ( (*(_BYTE *)v20 & 1) == 0 )
  {
    v21 = *(_BYTE *)v20 | 1;
    *(_DWORD *)(v20 + 4) = a2;
    *(_BYTE *)v20 = v21;
  }
  return v5;
}
