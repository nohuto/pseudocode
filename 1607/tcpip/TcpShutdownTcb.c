/*
 * XREFs of TcpShutdownTcb @ 0x1C000AED0
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0001EC8 (TcpDeliverFinToClient.c)
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C000AABC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpWsdProcessConnectionTeardown @ 0x1C000C0C4 (TcpWsdProcessConnectionTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C001C3D8 (TcpDisconnectTcbComplete.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpFlushTcbSack @ 0x1C001D404 (TcpFlushTcbSack.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C001D514 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0091808 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpFlushTcbInput @ 0x1C00BD38C (TcpFlushTcbInput.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011ED1C (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C011EE28 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C0121A60 (TcpTraceConnectionSummary.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012E3D0 (TcpTcbReassemblyEmptyList.c)
 */

char __fastcall TcpShutdownTcb(unsigned __int16 *SpinLock, unsigned int a2, int a3)
{
  unsigned int LockArray_high; // eax
  unsigned int v5; // ecx
  unsigned int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 v10; // al
  KSPIN_LOCK v11; // rcx
  char v12; // bl
  char v13; // al
  int v14; // ecx
  char v15; // r13
  bool v16; // r12
  int v17; // ecx
  bool v18; // bl
  ADDRESS_FAMILY v19; // di
  char ProcessId; // r14
  __int64 v21; // rax
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rsi
  char ProcessStartKey; // bl
  int v25; // edi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ecx
  __int16 v29; // ax
  int v30; // ecx
  KSPIN_LOCK v31; // rbx
  KSPIN_LOCK v32; // rsi
  int v33; // edi
  int v34; // r13d
  __int64 v35; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v37; // rdx
  KSPIN_LOCK v38; // rsi
  __int16 v39; // r14
  PKSPIN_LOCK *v40; // rdi
  PKSPIN_LOCK v41; // rbx
  int v42; // edx
  _DWORD *v43; // rcx
  __int16 v44; // bx
  int v45; // eax
  unsigned int NextExpirationTimerWheelTick; // ebx
  KSPIN_LOCK v47; // rcx
  unsigned __int16 v48; // r10
  unsigned __int16 v49; // r9
  int v50; // eax
  __int64 v51; // r8
  __int64 v52; // r11
  __int64 *v53; // rdx
  __int64 v54; // rax
  __int64 v55; // r8
  int v56; // edx
  KSPIN_LOCK v57; // rbx
  signed __int32 v58; // ecx
  PKSPIN_LOCK v59; // rbx
  unsigned int v60; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v62; // dx
  int v63; // eax
  unsigned __int16 v64; // cx
  __int64 ConnectionTuple; // rsi
  KIRQL v66; // bl
  ADDRESS_FAMILY v67; // cx
  ADDRESS_FAMILY *v68; // r10
  UCHAR v69; // al
  int v70; // ecx
  int v71; // r8d
  __int64 v72; // r9
  __int64 v73; // r10
  __int64 v74; // rax
  __int64 v75; // rbx
  KSPIN_LOCK v76; // rsi
  __int16 v77; // r14
  PRTL_DYNAMIC_HASH_TABLE *v78; // rdi
  PKSPIN_LOCK v79; // rbx
  int v80; // edx
  _DWORD *v81; // rcx
  __int16 v82; // bx
  unsigned __int64 v83; // rdx
  unsigned int v84; // ebx
  _QWORD *i; // rdx
  KSPIN_LOCK v86; // rax
  bool v87; // zf
  unsigned __int64 v88; // r9
  KSPIN_LOCK v89; // rcx
  unsigned int v91; // eax
  KSPIN_LOCK v92; // rcx
  int v93; // eax
  KSPIN_LOCK v94; // rax
  KSPIN_LOCK v95; // rcx
  KSPIN_LOCK v96; // rcx
  __int64 v97; // rcx
  KSPIN_LOCK v98; // rax
  _QWORD *v99; // rdi
  _QWORD *v100; // rbx
  _QWORD *v101; // rax
  __int64 v102; // rcx
  KSPIN_LOCK v103; // rax
  __int64 v104; // rcx
  KSPIN_LOCK v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rcx
  int v108; // r8d
  KSPIN_LOCK v109; // rsi
  ADDRESS_FAMILY v110; // r12
  int v111; // ecx
  ADDRESS_FAMILY v112; // bx
  bool v113; // r14
  __int64 v114; // rdi
  int v115; // ebx
  UCHAR v116; // al
  __int64 v117; // rdx
  int v118; // ecx
  KSPIN_LOCK v119; // rax
  char v120; // cl
  int BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  int BugCheckParameter4a; // [rsp+28h] [rbp-E0h]
  int v123; // [rsp+30h] [rbp-D8h]
  char v124; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v125[7]; // [rsp+69h] [rbp-9Fh] BYREF
  volatile signed __int32 *v126; // [rsp+70h] [rbp-98h]
  int v127; // [rsp+78h] [rbp-90h]
  unsigned int v128; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v129; // [rsp+80h] [rbp-88h]
  unsigned int v130; // [rsp+84h] [rbp-84h]
  int v131; // [rsp+88h] [rbp-80h]
  int v132; // [rsp+8Ch] [rbp-7Ch] BYREF
  _QWORD *v133; // [rsp+90h] [rbp-78h] BYREF
  __int16 Argument2[2]; // [rsp+98h] [rbp-70h] BYREF
  int v135; // [rsp+9Ch] [rbp-6Ch]
  int v136; // [rsp+A0h] [rbp-68h]
  __int64 v137; // [rsp+A8h] [rbp-60h]
  __int64 v138; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v139; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v140; // [rsp+BAh] [rbp-4Eh]
  int v141; // [rsp+BCh] [rbp-4Ch]
  int v142; // [rsp+C0h] [rbp-48h]
  int v143; // [rsp+C4h] [rbp-44h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+F8h] [rbp-10h] BYREF
  char v147[24]; // [rsp+118h] [rbp+10h] BYREF
  char v148; // [rsp+130h] [rbp+28h] BYREF
  char v149; // [rsp+14Ch] [rbp+44h] BYREF
  _QWORD v150[14]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v151[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v152[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v153[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v154[2]; // [rsp+208h] [rbp+100h] BYREF
  KSPIN_LOCK v155; // [rsp+218h] [rbp+110h] BYREF
  __int64 v156; // [rsp+220h] [rbp+118h]
  _QWORD v157[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v158[2]; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v159[2]; // [rsp+248h] [rbp+140h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *((_DWORD *)SpinLock + 29);
  v6 = a2;
  v131 = a3;
  v128 = a2;
  v129 = LockArray_high;
  if ( (v5 & 0x1800000) != 0 )
  {
    if ( (v5 & 0x800000) != 0 )
      v119 = *((_QWORD *)SpinLock + 43);
    else
      v119 = **((_QWORD **)SpinLock + 56);
    v120 = *(_BYTE *)v119;
    if ( (*(_BYTE *)v119 & 1) == 0 )
    {
      *(_DWORD *)(v119 + 4) = a2;
      *(_BYTE *)v119 = v120 | 1;
    }
    return 0;
  }
  v7 = 23LL;
  v8 = 4096LL;
  v9 = 512LL;
  if ( *((_QWORD *)SpinLock + 3) )
  {
    v15 = 0;
    v16 = 0;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v17 = (v5 >> 4) & 1;
      v18 = v17 != 0;
      if ( v17 )
        v19 = 23;
      else
        v19 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      LODWORD(v126) = v17 != 0;
      if ( v17 )
        v127 = 23;
      else
        v127 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
      v21 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v18,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v22 = *((_QWORD *)SpinLock + 76);
      v23 = v21;
      v152[0] = SpinLock;
      v152[1] = 0LL;
      ProcessStartKey = PsGetProcessStartKey(v22);
      v25 = SOCKADDR_SIZE(v19);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        (unsigned __int8)v126,
        **((_QWORD **)SpinLock + 3),
        SpinLock[56]);
      v26 = SOCKADDR_SIZE(v127);
      Template_qbqbqqqpx(
        v28,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v152,
        v26,
        v27,
        v25,
        v23,
        v128,
        ProcessId,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    v29 = (SpinLock[61] >> 1) & 0xF;
    if ( v29 )
    {
      if ( v29 == 7 && ((v30 = *((_DWORD *)SpinLock + 147), (v30 & 0x400000) != 0) || (v30 & 0x70000000) != 0) )
        v15 = 1;
      else
        v16 = v29 == 10;
    }
    v31 = *((_QWORD *)SpinLock + 3);
    v32 = *((_QWORD *)SpinLock + 2);
    v33 = *((_DWORD *)SpinLock + 126) >> 13;
    memset(&v150[1], 0, 0x60uLL);
    v150[0] = v31;
    LODWORD(v150[2]) = 1;
    HIDWORD(v150[2]) = v33;
    if ( v15 || v16 )
    {
      LODWORD(v150[2]) = 64;
      v150[11] = 0LL;
      LOWORD(v150[12]) = 0;
      BYTE2(v150[12]) = v15;
      BYTE3(v150[12]) = v16;
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v32 + 48) + 96LL))(v150);
    v6 = v128;
  }
  else
  {
    if ( dword_1C01C9064 != 1
      || TcpipTraceFiltersExist && (SpinLock[293] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_30;
    }
    v10 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
    v11 = *((_QWORD *)SpinLock + 76);
    v12 = v10;
    v151[0] = SpinLock;
    v151[1] = 0LL;
    v13 = PsGetProcessStartKey(v11);
    Template_qbqbqqqpx(
      v14,
      (unsigned int)&TCP_SHUTDOWN_TCB,
      (unsigned int)v151,
      0,
      0LL,
      0,
      0LL,
      v6,
      v12,
      0,
      (char)SpinLock,
      v13);
  }
  v8 = 4096LL;
LABEL_30:
  SpinLock[60] |= 2u;
  v34 = *((_DWORD *)SpinLock + 27);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v153[1] = 0LL;
    v123 = *((_DWORD *)SpinLock + 32);
    v153[0] = SpinLock;
    Template_qqqp(v5, v7, (unsigned int)v153, v34, 0, v123, (char)SpinLock);
  }
  v35 = 0x80000000LL;
  *((_DWORD *)SpinLock + 27) = 0;
  if ( dword_1C01CFF34 < 0
    || !TcpIsServerSKU
    && (unsigned int)dword_1C01C8AC0 > 0x10
    && (v7 = 0x200000000000LL, (qword_1C01C8AD0 & 0x200000000000LL) != 0)
    && (qword_1C01C8AD8 & 0x200000000000LL) == qword_1C01C8AD8 )
  {
    TcpTraceConnectionSummary(SpinLock, v7, v8, v9);
  }
  if ( (SpinLock[293] & 0x400) != 0 )
  {
    if ( !*((_QWORD *)SpinLock + 33) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v35, v7, v8, v9) )
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
    LOBYTE(v37) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v37, BindingHandleByTcb);
    SpinLock[293] &= ~0x400u;
  }
  v38 = *((_QWORD *)SpinLock + 7);
  v39 = PartitionMask;
  v40 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v38));
  v41 = *v40;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v40, &LockHandle);
  v42 = 0;
  if ( *((int *)v41 + 2) >= 0 )
  {
    v43 = v41 + 8;
    do
    {
      while ( *v43 )
        ;
      ++v42;
      v43 += 16;
    }
    while ( v42 <= *((_DWORD *)v41 + 2) );
  }
  if ( v39 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v44 = PartitionMask;
      v40 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v38));
      RtlAcquireScalableWriteLockAtDpcLevel(*v40, &LockHandle);
    }
    while ( v44 != PartitionMask );
  }
  v45 = *((_DWORD *)SpinLock + 29);
  if ( (v45 & 4) != 0 )
  {
    v124 = 0;
    if ( (v45 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v45 & 0xFFFFFFF7;
      RtlCleanupTimerWheelEntry(v40[3], SpinLock + 364, &v124);
      if ( v124 )
      {
        NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v40[3]);
        if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v40[3]) )
          RtlSuspendTimerWheel(v40[3]);
        TcpPartitionUpdateNextExpirationTick(v40, NextExpirationTimerWheelTick);
      }
      if ( !*((_DWORD *)SpinLock + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 244);
        }
        else
        {
          *((_QWORD *)SpinLock + 61) = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
    }
    v47 = *((_QWORD *)SpinLock + 3);
    v48 = SpinLock[57];
    v49 = SpinLock[56];
    v136 = 1;
    v50 = *(_DWORD *)(v47 + 8);
    v51 = *(_QWORD *)(v47 + 16);
    v52 = *(_QWORD *)v47;
    Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v53 = *(__int64 **)(v52 + 16);
    v135 = v34 + 1;
    v137 = *v53;
    v138 = v51;
    v139 = v49;
    v140 = v48;
    LODWORD(v47) = *((_DWORD *)v53 + 2);
    v142 = v50;
    v54 = *(_QWORD *)(v52 + 8);
    v141 = v47;
    v143 = *(_DWORD *)(v54 + 8);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    *((_DWORD *)SpinLock + 29) &= ~4u;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v40[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20), 0LL);
    v56 = *((_DWORD *)SpinLock + 147);
    if ( (v56 & 0x20) != 0 )
    {
      LOBYTE(v55) = (SpinLock[61] & 0x1E) == 2;
      TcpDropSynRcvdFromPartition(v40, ((unsigned __int8)v56 >> 6) & 1, v55);
    }
    v57 = *((_QWORD *)SpinLock + 80);
    if ( v57 )
    {
      if ( (*(_DWORD *)(v57 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v57 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v57, SpinLock) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v57, &v146);
        while ( *(_DWORD *)(v57 + 8) )
          ;
        v126 = (volatile signed __int32 *)(v57 + 104);
        while ( 1 )
        {
          v58 = *v126;
          if ( (*v126 & 1) == 0 )
            break;
          if ( v58 == _InterlockedCompareExchange(v126, v58 & 0xFFFFFFFE, v58) )
          {
            if ( (v58 & 0xFFFFFFFC) == 0 )
              (*((void (__fastcall **)(_QWORD))v126 + 2))(*((_QWORD *)v126 + 1));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v146);
      }
    }
    v59 = TcpCompartmentSet;
    v60 = **((_DWORD **)SpinLock + 90);
    if ( v60 == 1 )
    {
      CompartmentUnderLock = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v59, v60, 0LL);
      RtlReleaseScalableReadLock(v59, v130, v125[1]);
    }
    v62 = __ROR2__(SpinLock[56], 8);
    v63 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
    v64 = __ROR2__(v63, 8);
    if ( v64 && v62 >= v64 && v62 <= (unsigned __int16)(v64 + HIWORD(v63) - 1) )
    {
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        (unsigned int)&v149,
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        0,
        SpinLock[57]);
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        (unsigned int)&v148,
        **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
        0,
        SpinLock[56]);
      ConnectionTuple = TcpFindConnectionTuple(v40, v147, *((_QWORD *)SpinLock + 7));
      v66 = KfRaiseIrql(2u);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
        && (dword_1C01CFF38 & 0x20) != 0 )
      {
        v67 = *(_WORD *)(ConnectionTuple + 52);
        v154[0] = SpinLock;
        v154[1] = 0LL;
        SOCKADDR_SIZE(v67);
        v69 = SOCKADDR_SIZE(*v68);
        Template_pqbqbqq(
          v70,
          (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
          (unsigned int)v154,
          (_DWORD)SpinLock,
          v69,
          v73,
          v71,
          v72,
          0,
          0);
      }
      KeLowerIrql(v66);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v40[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
      v74 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v74 >= *(_DWORD *)TcpConnectionTuplePool )
        v74 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
      v75 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v74);
      if ( !*(_BYTE *)(v75 + 112) )
        PplpLazyInitializeLookasideList(
          TcpConnectionTuplePool,
          *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v74));
      ++*(_DWORD *)(v75 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v75) < *(_WORD *)(v75 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v75, (PSLIST_ENTRY)ConnectionTuple);
      }
      else
      {
        ++*(_DWORD *)(v75 + 32);
        (*(void (__fastcall **)(__int64, __int64))(v75 + 56))(ConnectionTuple, v75);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v76 = *((_QWORD *)SpinLock + 10);
    v77 = PartitionMask;
    *((_DWORD *)SpinLock + 29) &= ~4u;
    v78 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v77 & v76));
    v79 = (PKSPIN_LOCK)*v78;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v78)->Flags, &v145);
    v80 = 0;
    if ( *((int *)v79 + 2) >= 0 )
    {
      v81 = v79 + 8;
      do
      {
        while ( *v81 )
          ;
        ++v80;
        v81 += 16;
      }
      while ( v80 <= *((_DWORD *)v79 + 2) );
    }
    if ( v77 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
        v82 = PartitionMask;
        v78 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                        + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v76));
        RtlAcquireScalableWriteLockAtDpcLevel(*v78, &v145);
      }
      while ( v82 != PartitionMask );
    }
    RtlRemoveEntryHashTable(v78[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
    v83 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    --*(_DWORD *)(v83 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
  }
  else
  {
    v125[0] = 0;
    if ( (v45 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v45 & 0xFFFFFFF7;
      RtlCleanupTimerWheelEntry(v40[3], SpinLock + 364, v125);
      if ( v125[0] )
      {
        v84 = RtlGetNextExpirationTimerWheelTick(v40[3]);
        if ( !v84 && !(unsigned __int8)RtlIsTimerWheelSuspended(v40[3]) )
          RtlSuspendTimerWheel(v40[3]);
        TcpPartitionUpdateNextExpirationTick(v40, v84);
      }
      if ( !*((_DWORD *)SpinLock + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 244);
        }
        else
        {
          *((_QWORD *)SpinLock + 61) = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*((_DWORD *)SpinLock + 147) & 0x10) == 0
    && v34 >= 3
    && v34 != 10
    && (int)(v6 + 0x80000000) >= 0
    && v6 != -1073741299 )
  {
    TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  TcpWsdProcessConnectionTeardown(SpinLock, (unsigned int)v34, v6);
  if ( (SpinLock[293] & 0x20) != 0 )
  {
    v86 = *((_QWORD *)SpinLock + 82);
    if ( v86 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v86 + 8) + 24LL) + 208LL));
  }
  if ( v34 )
  {
    v87 = v34 == 4;
    if ( v34 < 4 )
    {
      v88 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      ++*(_DWORD *)(v88 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
      if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
      {
        if ( *((_QWORD *)SpinLock + 59) )
          TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)SpinLock);
      }
      else if ( v34 == 3 )
      {
        if ( (SpinLock[293] & 0x2000) != 0 )
        {
          if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 75)) == 1 )
          {
            v89 = *((_QWORD *)SpinLock + 75);
            v156 = 0LL;
            v155 = *((_QWORD *)SpinLock + 57);
            LODWORD(v156) = *((_DWORD *)SpinLock + 116);
            (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v89 + 192) + 24LL))(
              *(_QWORD *)(v89 + 200),
              &v155);
            ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 75));
          }
          SpinLock[293] &= ~0x2000u;
        }
        *((_QWORD *)SpinLock + 57) = 0LL;
      }
      return 1;
    }
  }
  else
  {
    v87 = 0;
  }
  if ( v87 || v34 == 7 )
  {
    v91 = HIDWORD(KeGetPcr()[1].LockArray);
    --*(_DWORD *)(((unsigned __int64)v91 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
    i = (_QWORD *)((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7);
    ++*(_DWORD *)((char *)i + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
  }
  if ( (v131 & 1) != 0 && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
  {
    v92 = *((_QWORD *)SpinLock + 84);
    if ( v92 )
    {
      v93 = *(_DWORD *)(v92 + 80);
      if ( (v93 & 2) == 0 )
        *(_DWORD *)(v92 + 80) = v93 | 0x80;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
    v94 = *((_QWORD *)SpinLock + 11);
    v95 = *((_QWORD *)SpinLock + 12);
    v132 = 3;
    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v94 + 8))(v95, &v132);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  if ( *((_QWORD *)SpinLock + 33) )
  {
    v96 = *((_QWORD *)SpinLock + 34);
    for ( i = &v133; v96; v96 = *((_QWORD *)SpinLock + 34) )
    {
      *((_QWORD *)SpinLock + 34) = *(_QWORD *)v96;
      *(_DWORD *)(v96 + 56) = v6;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v96 + 60), 0xFFFFFFFF) == 1 )
      {
        *i = v96;
        i = (_QWORD *)v96;
      }
    }
    v97 = v129;
    *i = 0LL;
    v98 = *((_QWORD *)SpinLock + 2);
    v99 = v133;
    *((_QWORD *)SpinLock + 35) = 0LL;
    *(_QWORD *)(*(_QWORD *)(v98 + 128) + (v97 << 7) + 64) -= *((_QWORD *)SpinLock + 33);
    LODWORD(v98) = *((_DWORD *)SpinLock + 31);
    *((_QWORD *)SpinLock + 33) = 0LL;
    *((_DWORD *)SpinLock + 32) = v98;
    *((_QWORD *)SpinLock + 36) = 0LL;
    if ( v99 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      do
      {
        v100 = v99;
        v99 = (_QWORD *)*v99;
        v101 = (_QWORD *)v100[10];
        if ( v101 )
          *v101 = 0LL;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v100[5])(v100[6], *((unsigned int *)v100 + 14), v100[8] - v100[3]);
        v102 = v100[11];
        if ( !*(_DWORD *)(v102 + 104) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v102 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v102 + 488);
          }
          else
          {
            *(_QWORD *)(v102 + 488) = 0LL;
            TcpCleanupTcbWorkQueueRoutine();
          }
        }
        FsbFree(v100);
      }
      while ( v99 );
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  v103 = *((_QWORD *)SpinLock + 56);
  if ( v103 )
    v104 = *(_QWORD *)(v103 + 24);
  else
    v104 = 0LL;
  if ( *((_QWORD *)SpinLock + 46) + v104 )
  {
    TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  if ( *((_QWORD *)SpinLock + 44) || (v105 = *((_QWORD *)SpinLock + 56)) != 0 && *(_QWORD *)(v105 + 8) )
    TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, v6);
  if ( *((_QWORD *)SpinLock + 86) )
  {
    TcpFlushTcbSack(SpinLock);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v157[1] = 0LL;
      BugCheckParameter4 = *((_DWORD *)SpinLock + 31);
      v157[0] = SpinLock;
      Template_pqqzq(v106, &TCP_FLUSH_SACK, v157, SpinLock, BugCheckParameter4, 0, L"Connection shutdown", 0);
    }
  }
  if ( (SpinLock[60] & 0x10) != 0 )
  {
    TcpTcbReassemblyEmptyList(SpinLock);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v158[1] = 0LL;
      BugCheckParameter4a = *((_DWORD *)SpinLock + 31);
      v158[0] = SpinLock;
      Template_pqqzq(v107, &TCP_FLUSH_REASSEMBLY, v158, SpinLock, BugCheckParameter4a, 0, L"Connection shutdown", 0);
    }
  }
  if ( *((_QWORD *)SpinLock + 4) && (SpinLock[293] & 0x10) == 0 )
  {
    LOBYTE(i) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, i, 0LL, 0LL);
    LOBYTE(v108) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v108, 0, 0LL);
  }
  if ( (SpinLock[293] & 0x200) != 0 )
    KeSetEvent(*((PRKEVENT *)SpinLock + 88), 0, 0);
  if ( (v34 == 5 || (unsigned int)(v34 - 8) <= 1) && *((_QWORD *)SpinLock + 59) )
    TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
  v109 = *((_QWORD *)SpinLock + 60);
  if ( v109 )
  {
    *((_QWORD *)SpinLock + 60) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v110 = 23;
      v111 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v111 )
        v112 = 23;
      else
        v112 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v113 = v111 != 0;
      if ( !v111 )
        v110 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v114 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
               ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
               SpinLock[57]);
      v159[0] = SpinLock;
      v159[1] = 0LL;
      v115 = SOCKADDR_SIZE(v112);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v113, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v116 = SOCKADDR_SIZE(v110);
      Template_qbqbqqqpx(
        v118,
        (unsigned int)&TCP_ABORT_TCB_COMPLETE,
        (unsigned int)v159,
        v116,
        v117,
        v115,
        v114,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v109)(*(_QWORD *)(v109 + 8), 0LL, 0LL);
    FsbFree(v109);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  return 0;
}
