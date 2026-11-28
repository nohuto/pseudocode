/*
 * XREFs of TcpShutdownTcb @ 0x1C005A740
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0032964 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C00580C8 (TcpDeliverFinToClient.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C0059984 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpAbortTcb @ 0x1C005A5EC (TcpAbortTcb.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0032964 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpWsdProcessConnectionTeardown @ 0x1C005B1A0 (TcpWsdProcessConnectionTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C007C9D4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C007D05C (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C007D350 (OlmQueryBindingHandleByTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpFlushTcbInput @ 0x1C00B5C0C (TcpFlushTcbInput.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqbqbqq @ 0x1C0116048 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
 *     TcpFindConnectionTuple @ 0x1C011973C (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C011BB78 (TcpTraceConnectionSummary.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0127C5C (TcpTcbReassemblyEmptyList.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

char __fastcall TcpShutdownTcb(unsigned __int16 *SpinLock, unsigned int a2, int a3)
{
  unsigned int LockArray_high; // eax
  unsigned int v5; // ecx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK v10; // rdi
  int v11; // esi
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rcx
  KSPIN_LOCK v15; // r12
  __int16 v16; // si
  PKSPIN_LOCK *v17; // r15
  PKSPIN_LOCK v18; // rbx
  int v19; // edx
  _DWORD *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  KSPIN_LOCK v23; // rcx
  unsigned __int16 v24; // r10
  unsigned __int16 v25; // r9
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r11
  __int64 *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  KSPIN_LOCK v32; // rbx
  signed __int32 v33; // ecx
  unsigned __int16 v34; // dx
  int OwnerThread_high; // eax
  unsigned __int16 v36; // cx
  KSPIN_LOCK v37; // rax
  __int16 v38; // r15
  __int16 v39; // r12
  PRTL_DYNAMIC_HASH_TABLE *v40; // rsi
  PKSPIN_LOCK v41; // rbx
  int v42; // edx
  _DWORD *v43; // rcx
  unsigned __int64 v44; // rdx
  unsigned int v45; // r15d
  _QWORD *i; // rdx
  bool v47; // zf
  unsigned int v48; // eax
  KSPIN_LOCK v49; // rax
  int v50; // ecx
  KSPIN_LOCK v51; // rax
  KSPIN_LOCK v52; // rcx
  KSPIN_LOCK v53; // rax
  __int64 v54; // rcx
  KSPIN_LOCK v55; // rcx
  KSPIN_LOCK v56; // rax
  KSPIN_LOCK v57; // rax
  ADDRESS_FAMILY v58; // r13
  KSPIN_LOCK v59; // rsi
  char v61; // dl
  KSPIN_LOCK v62; // rcx
  __int64 v63; // rcx
  KSPIN_LOCK v64; // rax
  _QWORD *v65; // rsi
  _QWORD *v66; // rbx
  _QWORD *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  KSPIN_LOCK v70; // rsi
  __int64 v71; // rdx
  KSPIN_LOCK v72; // rcx
  char v73; // al
  unsigned int NextExpirationTimerWheelTick; // ebx
  unsigned __int64 v75; // r9
  int v76; // r8d
  unsigned int v77; // ebx
  unsigned int v78; // ecx
  char v79; // al
  int v80; // ecx
  bool v81; // di
  ADDRESS_FAMILY v82; // bx
  bool v83; // r12
  ADDRESS_FAMILY v84; // r15
  char ProcessId; // si
  __int64 v86; // rdi
  int v87; // ebx
  UCHAR v88; // al
  __int64 v89; // rdx
  int v90; // ecx
  __int64 BindingHandleByTcb; // rax
  __int64 v92; // rdx
  __int16 v93; // bx
  __int64 ConnectionTuple; // rsi
  KIRQL v95; // bl
  ADDRESS_FAMILY v96; // cx
  ADDRESS_FAMILY *v97; // r10
  UCHAR v98; // al
  int v99; // ecx
  int v100; // r8d
  __int64 v101; // r9
  __int64 v102; // r10
  __int64 v103; // rax
  __int64 v104; // rbx
  __int16 v105; // bx
  KSPIN_LOCK v106; // rax
  KSPIN_LOCK v107; // rcx
  _QWORD *v108; // rcx
  _QWORD *v109; // rcx
  __int64 v110; // rcx
  int v111; // ecx
  ADDRESS_FAMILY v112; // bx
  bool v113; // r12
  ADDRESS_FAMILY v114; // r15
  __int64 v115; // rdi
  int v116; // ebx
  UCHAR v117; // al
  __int64 v118; // rdx
  int v119; // ecx
  int v120; // ecx
  ADDRESS_FAMILY v121; // bx
  bool v122; // r15
  __int64 v123; // rdi
  int v124; // ebx
  UCHAR v125; // al
  __int64 v126; // rdx
  int v127; // ecx
  ULONG_PTR BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  int v129; // [rsp+30h] [rbp-D8h]
  char v130; // [rsp+68h] [rbp-A0h] BYREF
  char v131; // [rsp+69h] [rbp-9Fh] BYREF
  unsigned int v132; // [rsp+6Ch] [rbp-9Ch]
  volatile signed __int32 *v133; // [rsp+70h] [rbp-98h]
  int v134; // [rsp+78h] [rbp-90h]
  unsigned int v135; // [rsp+7Ch] [rbp-8Ch]
  int v136; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v137; // [rsp+88h] [rbp-80h] BYREF
  __int16 Argument2[2]; // [rsp+90h] [rbp-78h] BYREF
  int v139; // [rsp+94h] [rbp-74h]
  int v140; // [rsp+98h] [rbp-70h]
  __int64 v141; // [rsp+A0h] [rbp-68h]
  __int64 v142; // [rsp+A8h] [rbp-60h]
  unsigned __int16 v143; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v144; // [rsp+B2h] [rbp-56h]
  int v145; // [rsp+B4h] [rbp-54h]
  int v146; // [rsp+B8h] [rbp-50h]
  int v147; // [rsp+BCh] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+F0h] [rbp-18h] BYREF
  char v151[24]; // [rsp+108h] [rbp+0h] BYREF
  char v152; // [rsp+120h] [rbp+18h] BYREF
  char v153; // [rsp+13Ch] [rbp+34h] BYREF
  _QWORD v154[12]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v155[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v156[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v157[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v158[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  KSPIN_LOCK v159; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v160; // [rsp+200h] [rbp+F8h]
  _QWORD v161[2]; // [rsp+208h] [rbp+100h] BYREF
  __int128 v162; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v163[2]; // [rsp+228h] [rbp+120h] BYREF
  __int128 v164; // [rsp+238h] [rbp+130h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *((_DWORD *)SpinLock + 29);
  v6 = a2;
  v134 = a3;
  v132 = a2;
  v135 = LockArray_high;
  if ( (v5 & 0x1800000) != 0 )
  {
    if ( (v5 & 0x800000) != 0 )
      v72 = *((_QWORD *)SpinLock + 43);
    else
      v72 = **((_QWORD **)SpinLock + 56);
    v73 = *(_BYTE *)v72;
    if ( (*(_BYTE *)v72 & 1) == 0 )
    {
      *(_DWORD *)(v72 + 4) = a2;
      *(_BYTE *)v72 = v73 | 1;
    }
    return 0;
  }
  v7 = 512LL;
  v8 = 4096LL;
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v80 = (v5 >> 4) & 1;
      v81 = v80 != 0;
      if ( v80 )
        v82 = 23;
      else
        v82 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v83 = v80 != 0;
      if ( v80 )
        v84 = 23;
      else
        v84 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      v86 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v81,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v163[0] = SpinLock;
      v163[1] = 0LL;
      v87 = SOCKADDR_SIZE(v82);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v83, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v88 = SOCKADDR_SIZE(v84);
      Template_qbqbqqqp(
        v90,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v163,
        v88,
        v89,
        v87,
        v86,
        v6,
        ProcessId,
        0,
        (char)SpinLock);
    }
    v9 = *((_QWORD *)SpinLock + 3);
    v10 = *((_QWORD *)SpinLock + 2);
    v11 = *((_DWORD *)SpinLock + 124) >> 13;
    memset(&v154[1], 0, 0x50uLL);
    v12 = *(_QWORD *)(v10 + 48);
    v154[0] = v9;
    LODWORD(v154[2]) = 1;
    HIDWORD(v154[2]) = v11;
    (*(void (__fastcall **)(_QWORD *))(v12 + 96))(v154);
  }
  else
  {
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (SpinLock[289] & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_8;
    }
    v79 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
    v157[1] = 0LL;
    v157[0] = SpinLock;
    Template_qbqbqqqp(
      0,
      (unsigned int)&TCP_SHUTDOWN_TCB,
      (unsigned int)v157,
      0,
      0LL,
      0,
      0LL,
      v6,
      v79,
      0,
      (char)SpinLock);
  }
  v8 = 4096LL;
LABEL_8:
  SpinLock[60] |= 2u;
  v13 = *((_DWORD *)SpinLock + 27);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v156[1] = 0LL;
    v129 = *((_DWORD *)SpinLock + 32);
    v156[0] = SpinLock;
    Template_qqqp(v5, v7, (unsigned int)v156, v13, 0, v129, (char)SpinLock);
  }
  v14 = 0x80000000LL;
  *((_DWORD *)SpinLock + 27) = 0;
  if ( dword_1C01BECB4 < 0
    || !TcpIsServerSKU
    && (unsigned int)dword_1C01B7B00 > 0x10
    && (v7 = 0x200000000000LL, (qword_1C01B7B10 & 0x200000000000LL) != 0)
    && (qword_1C01B7B18 & 0x200000000000LL) == qword_1C01B7B18 )
  {
    TcpTraceConnectionSummary(SpinLock, v7, v8);
  }
  if ( (SpinLock[289] & 0x400) != 0 )
  {
    if ( !*((_QWORD *)SpinLock + 33) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v7) )
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock, v7, v8);
    LOBYTE(v92) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v92, BindingHandleByTcb);
    SpinLock[289] &= ~0x400u;
  }
  v15 = *((_QWORD *)SpinLock + 7);
  v16 = PartitionMask;
  v17 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v15));
  v18 = *v17;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v17, &LockHandle);
  v19 = 0;
  if ( *((int *)v18 + 2) >= 0 )
  {
    v20 = v18 + 8;
    do
    {
      while ( *v20 )
        ;
      ++v19;
      v20 += 16;
    }
    while ( v19 <= *((_DWORD *)v18 + 2) );
  }
  if ( v16 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v93 = PartitionMask;
      v17 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v15));
      RtlAcquireScalableWriteLockAtDpcLevel(*v17, &LockHandle);
    }
    while ( v93 != PartitionMask );
  }
  v21 = *((_DWORD *)SpinLock + 29);
  if ( (v21 & 4) != 0 )
  {
    v131 = 0;
    if ( (v21 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v21 & 0xFFFFFFF7;
      RtlCleanupTimerWheelEntry(v17[3], SpinLock + 356, &v131);
      if ( v131 )
      {
        NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v17[3]);
        if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v17[3]) )
          RtlSuspendTimerWheel(v17[3]);
        TcpPartitionUpdateNextExpirationTick(v17, NextExpirationTimerWheelTick);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
        }
        else
        {
          *((_QWORD *)SpinLock + 60) = 0LL;
          TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60, v22);
        }
      }
    }
    v23 = *((_QWORD *)SpinLock + 3);
    v24 = SpinLock[57];
    v25 = SpinLock[56];
    v140 = 1;
    v26 = *(_DWORD *)(v23 + 8);
    v27 = *(_QWORD *)(v23 + 16);
    v28 = *(_QWORD *)v23;
    Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v29 = *(__int64 **)(v28 + 16);
    v139 = v13 + 1;
    v141 = *v29;
    v142 = v27;
    v143 = v25;
    v144 = v24;
    LODWORD(v23) = *((_DWORD *)v29 + 2);
    v146 = v26;
    v30 = *(_QWORD *)(v28 + 8);
    v145 = v23;
    v147 = *(_DWORD *)(v30 + 8);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    *((_DWORD *)SpinLock + 29) &= ~4u;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20), 0LL);
    v31 = *((_DWORD *)SpinLock + 145);
    if ( (v31 & 0x20) != 0 )
    {
      if ( (v31 & 0x40) != 0 )
        --*((_DWORD *)v17 + 26);
      v78 = *((_DWORD *)v17 + 25) - 1;
      v47 = *((_BYTE *)v17 + 114) == 0;
      *((_DWORD *)v17 + 25) = v78;
      if ( !v47
        && v78 < 2 * SynRcvdLimit
        && (v78 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v17 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
      {
        *((_BYTE *)v17 + 113) = 1;
        TcpPartitionDelay(v17);
      }
    }
    v32 = *((_QWORD *)SpinLock + 79);
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v32 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v32, SpinLock, 3LL) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v32, &v150);
        while ( *(_DWORD *)(v32 + 8) )
          ;
        v133 = (volatile signed __int32 *)(v32 + 104);
        while ( 1 )
        {
          v33 = *v133;
          if ( (*v133 & 1) == 0 )
            break;
          if ( v33 == _InterlockedCompareExchange(v133, v33 & 0xFFFFFFFE, v33) )
          {
            if ( (v33 & 0xFFFFFFFC) == 0 && (v33 & 2) != 1 )
              (*((void (__fastcall **)(_QWORD))v133 + 2))(*((_QWORD *)v133 + 1));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v150);
      }
    }
    v34 = __ROR2__(SpinLock[56], 8);
    OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
    v36 = __ROR2__(OwnerThread_high, 8);
    if ( v36 && v34 >= v36 && v34 <= (unsigned __int16)(v36 + HIWORD(OwnerThread_high) - 1) )
    {
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        (unsigned int)&v153,
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        0,
        SpinLock[57]);
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        (unsigned int)&v152,
        **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
        0,
        SpinLock[56]);
      ConnectionTuple = TcpFindConnectionTuple(v17, v151, *((_QWORD *)SpinLock + 7));
      v95 = KfRaiseIrql(2u);
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (dword_1C01BECB8 & 0x20) != 0 )
      {
        v96 = *(_WORD *)(ConnectionTuple + 52);
        v155[0] = SpinLock;
        v155[1] = 0LL;
        SOCKADDR_SIZE(v96);
        v98 = SOCKADDR_SIZE(*v97);
        Template_pqbqbqq(
          v99,
          (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
          (unsigned int)v155,
          (_DWORD)SpinLock,
          v98,
          v102,
          v100,
          v101,
          0,
          0);
      }
      KeLowerIrql(v95);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
      v103 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v103 >= *(_DWORD *)TcpConnectionTuplePool )
        v103 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
      v104 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v103);
      if ( !*(_BYTE *)(v104 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpConnectionTuplePool,
          *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v103));
      ++*(_DWORD *)(v104 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v104) < *(_WORD *)(v104 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v104, (PSLIST_ENTRY)ConnectionTuple);
      }
      else
      {
        ++*(_DWORD *)(v104 + 32);
        (*(void (__fastcall **)(__int64, __int64))(v104 + 56))(ConnectionTuple, v104);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v37 = *((_QWORD *)SpinLock + 10);
    v38 = PartitionMask;
    *((_DWORD *)SpinLock + 29) &= ~4u;
    v39 = v37;
    v40 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (v37 & (unsigned __int16)v38));
    v41 = (PKSPIN_LOCK)*v40;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v40)->Flags, &v149);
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
    if ( v38 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
        v105 = PartitionMask;
        v40 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v39 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v40, &v149);
      }
      while ( v105 != PartitionMask );
    }
    RtlRemoveEntryHashTable(v40[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
    v44 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    --*(_DWORD *)(v44 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
  }
  else
  {
    v130 = 0;
    if ( (v21 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v21 & 0xFFFFFFF7;
      RtlCleanupTimerWheelEntry(v17[3], SpinLock + 356, &v130);
      if ( v130 )
      {
        v77 = RtlGetNextExpirationTimerWheelTick(v17[3]);
        if ( !v77 && !(unsigned __int8)RtlIsTimerWheelSuspended(v17[3]) )
          RtlSuspendTimerWheel(v17[3]);
        TcpPartitionUpdateNextExpirationTick(v17, v77);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
        }
        else
        {
          *((_QWORD *)SpinLock + 60) = 0LL;
          TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60, v71);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v45 = v132;
  if ( (*((_DWORD *)SpinLock + 145) & 0x10) == 0
    && v13 >= 3
    && v13 != 10
    && (int)(v132 + 0x80000000) >= 0
    && v132 != -1073741299 )
  {
    if ( (SpinLock[60] & 1) != 0 )
      v61 = 4;
    else
      v61 = 20;
    TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, v61, 2u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  TcpWsdProcessConnectionTeardown(SpinLock, (unsigned int)v13, v45);
  if ( (SpinLock[289] & 0x20) != 0 )
  {
    v106 = *((_QWORD *)SpinLock + 82);
    if ( v106 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v106 + 8) + 24LL) + 208LL));
  }
  if ( !v13 )
  {
    v47 = 0;
LABEL_50:
    if ( v47 || v13 == 7 )
    {
      v48 = HIDWORD(KeGetPcr()[1].LockArray);
      --*(_DWORD *)(((unsigned __int64)v48 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
      i = (_QWORD *)((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7);
      ++*(_DWORD *)((char *)i + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
    }
    if ( !_bittest((const signed __int32 *)SpinLock + 29, 8u) && (v134 & 1) != 0 )
    {
      v49 = *((_QWORD *)SpinLock + 84);
      if ( v49 )
      {
        v50 = *(_DWORD *)(v49 + 80);
        if ( (v50 & 2) == 0 )
          *(_DWORD *)(v49 + 80) = v50 | 0x80;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
      v51 = *((_QWORD *)SpinLock + 11);
      v52 = *((_QWORD *)SpinLock + 12);
      v136 = 3;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v51 + 8))(v52, &v136);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( *((_QWORD *)SpinLock + 33) )
    {
      v62 = *((_QWORD *)SpinLock + 34);
      for ( i = &v137; v62; v62 = *((_QWORD *)SpinLock + 34) )
      {
        *((_QWORD *)SpinLock + 34) = *(_QWORD *)v62;
        *(_DWORD *)(v62 + 56) = v45;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 60), 0xFFFFFFFF) == 1 )
        {
          *i = v62;
          i = (_QWORD *)v62;
        }
      }
      v63 = v135;
      *i = 0LL;
      v64 = *((_QWORD *)SpinLock + 2);
      v65 = v137;
      *((_QWORD *)SpinLock + 35) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v64 + 128) + (v63 << 7) + 64) -= *((_QWORD *)SpinLock + 33);
      LODWORD(v64) = *((_DWORD *)SpinLock + 31);
      *((_QWORD *)SpinLock + 33) = 0LL;
      *((_DWORD *)SpinLock + 32) = v64;
      *((_QWORD *)SpinLock + 36) = 0LL;
      if ( v65 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        do
        {
          v66 = v65;
          v65 = (_QWORD *)*v65;
          v67 = (_QWORD *)v66[10];
          if ( v67 )
            *v67 = 0LL;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v66[5])(v66[6], *((unsigned int *)v66 + 14), v66[8] - v66[3]);
          v69 = v66[11];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v69 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v69 + 480);
            }
            else
            {
              v108 = (_QWORD *)(v69 + 480);
              *v108 = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v108, v68);
            }
          }
          FsbFree(v66);
        }
        while ( v65 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    v53 = *((_QWORD *)SpinLock + 56);
    if ( v53 )
      v54 = *(_QWORD *)(v53 + 24);
    else
      v54 = 0LL;
    v55 = *((_QWORD *)SpinLock + 46) + v54;
    if ( v55 )
    {
      TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( *((_QWORD *)SpinLock + 44) || (v56 = *((_QWORD *)SpinLock + 56)) != 0 && *(_QWORD *)(v56 + 8) )
      TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, v45);
    v57 = *((_QWORD *)SpinLock + 86);
    if ( v57 )
    {
      i = (_QWORD *)(v57 + 16);
      if ( *(_QWORD *)(v57 + 16) )
      {
        do
        {
          v109 = (_QWORD *)*i;
          *i = *(_QWORD *)*i;
          FsbFree(v109);
          i = (_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL);
        }
        while ( *i );
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 24LL) = 0;
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 28LL) = 0;
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 32LL) = 0;
        *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 40LL) = 0;
        v55 = *((_QWORD *)SpinLock + 86);
        *(_DWORD *)(v55 + 44) = *((_DWORD *)SpinLock + 31);
      }
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 31);
        v162 = (unsigned __int64)SpinLock;
        Template_pqqzq(v55, &TCP_FLUSH_SACK, &v162, SpinLock, BugCheckParameter4, 0, L"Connection shutdown", 0);
      }
    }
    if ( (SpinLock[60] & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList(SpinLock);
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 31);
        v164 = (unsigned __int64)SpinLock;
        Template_pqqzq(v110, &TCP_FLUSH_REASSEMBLY, &v164, SpinLock, BugCheckParameter4, 0, L"Connection shutdown", 0);
      }
    }
    if ( *((_QWORD *)SpinLock + 4) && (SpinLock[289] & 0x10) == 0 )
    {
      LOBYTE(i) = 1;
      TcpTcbSignalNotificationChannelEvent(SpinLock, i, 0LL, 0LL);
      LOBYTE(v76) = 1;
      TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v76, 0, 0LL);
    }
    if ( (SpinLock[289] & 0x200) != 0 )
      KeSetEvent(*((PRKEVENT *)SpinLock + 87), 0, 0);
    if ( (v13 == 5 || (unsigned int)(v13 - 8) <= 1)
      && (v70 = *((_QWORD *)SpinLock + 59)) != 0
      && (*((_QWORD *)SpinLock + 59) = 0LL,
          *(_DWORD *)(v70 + 20) = v45,
          _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 16), 0xFFFFFFFF) == 1) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0) )
      {
        v58 = 23;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v111 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
          if ( v111 )
            v112 = 23;
          else
            v112 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v113 = v111 != 0;
          if ( v111 )
            v114 = 23;
          else
            v114 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v115 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                   ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                   *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                   SpinLock[57]);
          v161[0] = SpinLock;
          v161[1] = 0LL;
          v116 = SOCKADDR_SIZE(v112);
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v113,
            **((_QWORD **)SpinLock + 3),
            SpinLock[56]);
          v117 = SOCKADDR_SIZE(v114);
          Template_qbqbqqqp(
            v119,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v161,
            v117,
            v118,
            v116,
            v115,
            0,
            0,
            0,
            (char)SpinLock);
        }
      }
      else
      {
        v58 = 23;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v70)(
        *(_QWORD *)(v70 + 8),
        *(unsigned int *)(v70 + 20),
        *(_QWORD *)(v70 + 24));
      FsbFree(v70);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v58 = 23;
    }
    v59 = *((_QWORD *)SpinLock + 60);
    if ( v59 )
    {
      *((_QWORD *)SpinLock + 60) = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v120 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        if ( v120 )
          v121 = 23;
        else
          v121 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v122 = v120 != 0;
        if ( !v120 )
          v58 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v123 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                 ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                 SpinLock[57]);
        v158[0] = SpinLock;
        v158[1] = 0LL;
        v124 = SOCKADDR_SIZE(v121);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v122,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v125 = SOCKADDR_SIZE(v58);
        Template_qbqbqqqp(
          v127,
          (unsigned int)&TCP_ABORT_TCB_COMPLETE,
          (unsigned int)v158,
          v125,
          v126,
          v124,
          v123,
          0,
          0,
          0,
          (char)SpinLock);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v59)(*(_QWORD *)(v59 + 8), 0LL, 0LL);
      FsbFree(v59);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    return 0;
  }
  v47 = v13 == 4;
  if ( v13 >= 4 )
    goto LABEL_50;
  v75 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v75 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
  {
    if ( *((_QWORD *)SpinLock + 59) )
      TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v45);
  }
  else if ( v13 == 3 )
  {
    if ( (SpinLock[289] & 0x2000) != 0 )
    {
      if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 74)) == 1 )
      {
        v107 = *((_QWORD *)SpinLock + 74);
        v160 = 0LL;
        v159 = *((_QWORD *)SpinLock + 57);
        LODWORD(v160) = *((_DWORD *)SpinLock + 116);
        (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v107 + 192) + 24LL))(*(_QWORD *)(v107 + 200), &v159);
        ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 74));
      }
      SpinLock[289] &= ~0x2000u;
    }
    *((_QWORD *)SpinLock + 57) = 0LL;
  }
  return 1;
}
