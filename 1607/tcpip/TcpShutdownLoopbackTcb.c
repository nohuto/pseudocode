/*
 * XREFs of TcpShutdownLoopbackTcb @ 0x1C00C029C
 * Callers:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C000AABC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpAbortLoopbackTcb @ 0x1C00C0190 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01234A0 (TcpDeliverLoopbackFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0123D48 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpHasRequestReceive @ 0x1C0001FBC (TcpHasRequestReceive.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C000A4A4 (TcpCompleteClientReceiveRequest.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDisconnectTcbComplete @ 0x1C001C3D8 (TcpDisconnectTcbComplete.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpRemoveTcb @ 0x1C00C09B4 (TcpRemoveTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00C0AC4 (TcpAbortTcbComplete.c)
 *     TcpRemoveTcbTuple @ 0x1C00C0B88 (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00C0C14 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00C0C80 (TcpCleanupTimerTcb.c)
 *     InetSetPathInfoAf @ 0x1C00C0CE0 (InetSetPathInfoAf.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00C0D74 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpNotifyAbortDelivery @ 0x1C00C0DDC (TcpNotifyAbortDelivery.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCompleteTcbSend @ 0x1C011B1A0 (TcpCompleteTcbSend.c)
 *     TcpFlushTcbSend @ 0x1C011B6C0 (TcpFlushTcbSend.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 */

char __fastcall TcpShutdownLoopbackTcb(unsigned __int16 *SpinLock, unsigned int a2, char a3)
{
  __int64 v4; // rsi
  char v5; // r12
  unsigned int v6; // ecx
  unsigned int v7; // edi
  KSPIN_LOCK v8; // rcx
  char v9; // al
  int v10; // edx
  unsigned __int8 v11; // al
  KSPIN_LOCK v12; // rcx
  char v13; // bl
  char v14; // al
  int v15; // ecx
  int v16; // ecx
  bool v17; // bl
  ADDRESS_FAMILY v18; // di
  unsigned __int8 ProcessId; // al
  int v20; // edx
  char v21; // r14
  __int64 v22; // rax
  KSPIN_LOCK v23; // rcx
  __int64 v24; // rsi
  char ProcessStartKey; // bl
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // edi
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // r14d
  KSPIN_LOCK v33; // rcx
  PKSPIN_LOCK *v34; // rbx
  __int64 v35; // r8
  int v36; // ecx
  int v37; // ecx
  ADDRESS_FAMILY v38; // bx
  int v39; // edx
  __int64 v40; // rdi
  UCHAR v41; // al
  __int64 v42; // rdx
  int v43; // ebx
  UCHAR v44; // al
  int v45; // ecx
  __int64 v46; // r8
  bool v47; // zf
  unsigned int v48; // ebx
  unsigned __int64 v49; // rdx
  KSPIN_LOCK *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rbx
  __int64 v53; // rcx
  int v55; // [rsp+28h] [rbp-91h]
  unsigned int LockArray_high; // [rsp+60h] [rbp-59h]
  bool v58; // [rsp+68h] [rbp-51h]
  bool v59; // [rsp+68h] [rbp-51h]
  ADDRESS_FAMILY v60; // [rsp+6Ch] [rbp-4Dh]
  ADDRESS_FAMILY v61; // [rsp+70h] [rbp-49h]
  __int64 v63; // [rsp+78h] [rbp-41h] BYREF
  __int64 v64; // [rsp+80h] [rbp-39h]
  KSPIN_LOCK v65; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v67[2]; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v68[2]; // [rsp+B8h] [rbp-1h] BYREF
  _QWORD v69[2]; // [rsp+C8h] [rbp+Fh] BYREF
  _QWORD v70[2]; // [rsp+D8h] [rbp+1Fh] BYREF

  v4 = *((_QWORD *)SpinLock + 4);
  v5 = 0;
  v6 = *((_DWORD *)SpinLock + 29);
  v7 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v64 = v4;
  if ( (v6 & 0x800000) == 0 )
  {
    v10 = 23;
    v61 = 23;
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v16 = (v6 >> 4) & 1;
        v17 = v16 != 0;
        if ( v16 )
          v18 = 23;
        else
          v18 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v58 = v16 != 0;
        if ( v16 )
          v60 = 23;
        else
          v60 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
        v20 = SpinLock[57];
        v21 = ProcessId;
        LOBYTE(v20) = v17;
        v22 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v20,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v23 = *((_QWORD *)SpinLock + 76);
        v24 = v22;
        v68[0] = SpinLock;
        v68[1] = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v23);
        v26 = SOCKADDR_SIZE(v18);
        LOBYTE(v27) = v58;
        v28 = v26;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v27,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v29 = SOCKADDR_SIZE(v60);
        Template_qbqbqqqpx(
          v31,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v68,
          v29,
          v30,
          v28,
          v24,
          a2,
          v21,
          0,
          (char)SpinLock,
          ProcessStartKey);
        v4 = v64;
        v7 = a2;
      }
      InetSetPathInfoAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), *((_DWORD *)SpinLock + 126) >> 13, 0, 0);
    }
    else if ( dword_1C01C9064 == 1
           && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v11 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
      v12 = *((_QWORD *)SpinLock + 76);
      v13 = v11;
      v67[0] = SpinLock;
      v67[1] = 0LL;
      v14 = PsGetProcessStartKey(v12);
      Template_qbqbqqqpx(
        v15,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v67,
        0,
        0LL,
        0,
        0LL,
        v7,
        v13,
        0,
        (char)SpinLock,
        v14);
    }
    SpinLock[60] |= 2u;
    v32 = *((_DWORD *)SpinLock + 27);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v69[1] = 0LL;
      v55 = *((_DWORD *)SpinLock + 32);
      v69[0] = SpinLock;
      Template_qqqp(v6, v10, (unsigned int)v69, v32, 0, v55, (char)SpinLock);
    }
    v33 = *((_QWORD *)SpinLock + 7);
    *((_DWORD *)SpinLock + 27) = 0;
    v34 = TcpGetAndWriteLockPartitionAtDpcLevel(v33, &LockHandle);
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 )
    {
      TcpCleanupTimerTcb(v34, SpinLock);
      TcpInvokeCcb(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        v32 + 1,
        1,
        **((_QWORD **)SpinLock + 3),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        SpinLock[56],
        SpinLock[57],
        *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL));
      TcpRemoveTcb(SpinLock, v34, 0LL);
      TcpRemoveTcbTuple(SpinLock, v34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v35) = 1;
      TcpRemoveTcb(SpinLock, 0LL, v35);
      --*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
    }
    else
    {
      TcpCleanupTimerTcb(v34, SpinLock);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v36 = *((_DWORD *)SpinLock + 147);
    if ( (v36 & 0x10) == 0 && v32 >= 4 && v32 != 10 && (int)(v7 + 0x80000000) >= 0 && v7 != -1073741299 )
    {
      *((_DWORD *)SpinLock + 147) = v36 | 0x10;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 104));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 586) & 0x1000) != 0)
        && (dword_1C01CFF34 & 0x2000) != 0 )
      {
        v37 = (*(_DWORD *)(v4 + 116) >> 4) & 1;
        if ( v37 )
          v38 = 23;
        else
          v38 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v59 = v37 != 0;
        if ( !v37 )
          v61 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
        v39 = *(unsigned __int16 *)(v4 + 114);
        LOBYTE(v39) = ((*(_DWORD *)(v4 + 116) >> 4) & 1) != 0;
        v40 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 24LL),
                v39,
                1,
                *(_QWORD *)(*(_QWORD *)(v4 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v4 + 24) + 8LL),
                *(_WORD *)(v4 + 114));
        v70[0] = v4;
        v70[1] = 0LL;
        v41 = SOCKADDR_SIZE(v38);
        LOBYTE(v42) = v59;
        v43 = v41;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v4 + 16),
          v42,
          **(_QWORD **)(v4 + 24),
          *(unsigned __int16 *)(v4 + 112));
        v44 = SOCKADDR_SIZE(v61);
        Template_pqbqbqq(
          v45,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v70,
          v4,
          v44,
          v46,
          v43,
          v40,
          0,
          0);
        v7 = a2;
      }
      if ( (*(_BYTE *)(v4 + 120) & 2) == 0 )
      {
        *(_DWORD *)(v4 + 116) |= 0x200u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)v4);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(v4);
    }
    if ( v32 )
    {
      v47 = v32 == 4;
      if ( v32 < 4 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 8);
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
        {
          if ( *((_QWORD *)SpinLock + 59) )
            TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v7);
        }
        else if ( v32 == 3 )
        {
          *((_QWORD *)SpinLock + 57) = 0LL;
        }
        v5 = 1;
LABEL_78:
        TcpDereferenceTcb(v4);
        return v5;
      }
    }
    else
    {
      v47 = 0;
    }
    if ( v47 || v32 == 7 )
    {
      v48 = LockArray_high;
      v49 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v49 + 16);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v49 + 12);
    }
    else
    {
      v48 = LockArray_high;
    }
    if ( (a3 & 1) != 0 )
      TcpNotifyAbortDelivery((PKSPIN_LOCK)SpinLock);
    if ( *((_QWORD *)SpinLock + 33) )
    {
      TcpFlushTcbSend(SpinLock, v7, &v63, v48);
      if ( v63 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpCompleteTcbSend(v63);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
      v65 = *((_QWORD *)SpinLock + 49);
      *((_QWORD *)SpinLock + 49) = 0LL;
      *((_QWORD *)SpinLock + 50) = 0LL;
      KeReleaseSpinLockFromDpcLevel(v50);
      TcpCompleteLoopbackTcbSendBlock(&v65, v51, v7);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (unsigned __int8)TcpHasRequestReceive((__int64)SpinLock) )
    {
      v52 = *((_QWORD *)SpinLock + 44);
      *((_QWORD *)SpinLock + 44) = 0LL;
      *((_QWORD *)SpinLock + 45) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      while ( v52 )
      {
        TcpCompleteClientReceiveRequest(v52, v7, (__int64)SpinLock);
        v53 = v52;
        v52 = *(_QWORD *)(v52 + 72);
        FsbFree(v53);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( (v32 == 5 || (unsigned int)(v32 - 8) <= 1) && *((_QWORD *)SpinLock + 59) )
      TcpDisconnectTcbComplete(SpinLock, v7);
    TcpAbortTcbComplete((PKSPIN_LOCK)SpinLock);
    goto LABEL_78;
  }
  v8 = *((_QWORD *)SpinLock + 43);
  if ( (*(_BYTE *)v8 & 1) == 0 )
  {
    v9 = *(_BYTE *)v8 | 1;
    *(_DWORD *)(v8 + 4) = a2;
    *(_BYTE *)v8 = v9;
  }
  return v5;
}
