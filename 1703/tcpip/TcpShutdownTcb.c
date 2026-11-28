/*
 * XREFs of TcpShutdownTcb @ 0x1C0067250
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0001BC0 (TcpAbortTcb.c)
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003C9C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0001008 (TcpFlushRequestReceive.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C006E010 (OlmQueryBindingHandleByTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C0078C60 (TcpDisconnectTcbComplete.c)
 *     TcpFlushTcbSack @ 0x1C0078E78 (TcpFlushTcbSack.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00A91E8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpFlushTcbInput @ 0x1C00B7850 (TcpFlushTcbInput.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011D33C (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C011D434 (TcpFindConnectionTuple.c)
 *     TcpTraceConnectionSummary @ 0x1C0120168 (TcpTraceConnectionSummary.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 *     InetFallbackUpdate @ 0x1C019F56C (InetFallbackUpdate.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned __int16 *SpinLock, int a2, __int64 a3)
{
  unsigned int LockArray_high; // eax
  unsigned int v5; // ecx
  char v6; // r13
  char v7; // bl
  __int64 v8; // rdx
  __int16 v9; // ax
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK v11; // rdi
  int v12; // esi
  __int64 v13; // rax
  int v14; // r15d
  __int64 v15; // rcx
  KSPIN_LOCK v16; // r12
  __int16 v17; // di
  char *v18; // rsi
  PKSPIN_LOCK v19; // rbx
  int v20; // edx
  _DWORD *v21; // rax
  int v22; // eax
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
  PKSPIN_LOCK v34; // rbx
  unsigned int v35; // edi
  __int64 CompartmentUnderLock; // rdi
  unsigned __int16 v37; // dx
  int v38; // eax
  unsigned __int16 v39; // cx
  KSPIN_LOCK v40; // r12
  __int16 v41; // si
  PRTL_DYNAMIC_HASH_TABLE *v42; // rdi
  PKSPIN_LOCK v43; // rbx
  int v44; // edx
  _DWORD *v45; // rcx
  __int64 v46; // rdx
  int v47; // r12d
  bool v48; // zf
  unsigned int v49; // eax
  unsigned __int64 v50; // rdx
  KSPIN_LOCK v51; // rax
  int v52; // ecx
  KSPIN_LOCK v53; // rax
  KSPIN_LOCK v54; // rcx
  _QWORD *v55; // rdx
  KSPIN_LOCK v56; // rcx
  KSPIN_LOCK v57; // rax
  __int64 v58; // rdx
  _QWORD *v59; // rdi
  __int64 v60; // r9
  _QWORD *v61; // rsi
  _QWORD *v62; // rbx
  _QWORD *v63; // rax
  __int64 v64; // rcx
  KSPIN_LOCK v65; // rax
  __int64 v66; // rcx
  KSPIN_LOCK v67; // rax
  KSPIN_LOCK v68; // rsi
  KSPIN_LOCK v70; // rax
  char v71; // cl
  __int64 v72; // rcx
  unsigned __int64 v73; // rdx
  int v74; // r8d
  unsigned int NextExpirationTimerWheelTick; // ebx
  unsigned int v76; // ebx
  char ProcessId; // al
  int v78; // ecx
  bool v79; // di
  ADDRESS_FAMILY v80; // bx
  bool v81; // r12
  ADDRESS_FAMILY v82; // r15
  char v83; // si
  __int64 v84; // rdi
  int v85; // ebx
  UCHAR v86; // al
  __int64 v87; // rdx
  int v88; // ecx
  __int64 v89; // r9
  __int64 BindingHandleByTcb; // rax
  __int64 v91; // rdx
  __int16 v92; // bx
  __int16 v93; // cx
  bool v94; // cc
  unsigned __int8 v95; // cl
  __int64 ConnectionTuple; // rdi
  KIRQL v97; // bl
  ADDRESS_FAMILY v98; // cx
  ADDRESS_FAMILY *v99; // r10
  UCHAR v100; // al
  int v101; // ecx
  int v102; // r8d
  __int64 v103; // r9
  __int64 v104; // r10
  __int64 v105; // rax
  __int64 v106; // rbx
  __int16 v107; // bx
  KSPIN_LOCK v108; // rax
  KSPIN_LOCK v109; // rcx
  __int64 v110; // rcx
  _QWORD *v111; // rcx
  __int64 v112; // rcx
  ADDRESS_FAMILY v113; // r12
  int v114; // ecx
  ADDRESS_FAMILY v115; // bx
  bool v116; // r15
  __int64 v117; // rdi
  int v118; // ebx
  UCHAR v119; // al
  __int64 v120; // rdx
  int v121; // ecx
  const wchar_t *BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v123; // [rsp+28h] [rbp-D8h]
  int v124; // [rsp+28h] [rbp-D8h]
  int v125; // [rsp+30h] [rbp-D0h]
  char v126; // [rsp+60h] [rbp-A0h] BYREF
  char v127; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int8 v128; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v129; // [rsp+63h] [rbp-9Dh]
  int v130; // [rsp+64h] [rbp-9Ch]
  volatile signed __int32 *v131; // [rsp+68h] [rbp-98h]
  unsigned int v132; // [rsp+70h] [rbp-90h]
  int v133; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v134; // [rsp+78h] [rbp-88h]
  _QWORD *v135; // [rsp+80h] [rbp-80h] BYREF
  __int16 Argument2[2]; // [rsp+88h] [rbp-78h] BYREF
  int v137; // [rsp+8Ch] [rbp-74h]
  int v138; // [rsp+90h] [rbp-70h]
  __int64 v139; // [rsp+98h] [rbp-68h]
  __int64 v140; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v141; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v142; // [rsp+AAh] [rbp-56h]
  int v143; // [rsp+ACh] [rbp-54h]
  int v144; // [rsp+B0h] [rbp-50h]
  int v145; // [rsp+B4h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+E8h] [rbp-18h] BYREF
  char v149[24]; // [rsp+100h] [rbp+0h] BYREF
  char v150[28]; // [rsp+118h] [rbp+18h] BYREF
  char v151[28]; // [rsp+134h] [rbp+34h] BYREF
  _QWORD v152[14]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v153[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v154[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v155[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v156[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  KSPIN_LOCK v157; // [rsp+200h] [rbp+100h] BYREF
  __int64 v158; // [rsp+208h] [rbp+108h]
  _QWORD v159[2]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v160; // [rsp+220h] [rbp+120h] BYREF
  __int128 v161; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v162[2]; // [rsp+240h] [rbp+140h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *((_DWORD *)SpinLock + 29);
  v6 = a3;
  v130 = a2;
  v7 = a2;
  v134 = LockArray_high;
  v128 = 0;
  if ( (v5 & 0x1800000) == 0 )
  {
    v8 = 512LL;
    if ( !*((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C01DE0A4 != 1
        || TcpipTraceFiltersExist && (SpinLock[305] & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
      {
LABEL_9:
        SpinLock[60] |= 2u;
        v14 = *((_DWORD *)SpinLock + 27);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v155[1] = 0LL;
          v124 = *((_DWORD *)SpinLock + 32);
          v155[0] = SpinLock;
          Template_qqqp(1024, 512, (unsigned int)v155, v14, 0, v124, (char)SpinLock);
        }
        v15 = 0x80000000LL;
        *((_DWORD *)SpinLock + 27) = 0;
        if ( dword_1C01E4FD4 < 0
          || !TcpIsServerSKU
          && hProvider > 0x10u
          && (v8 = 0x200000000000LL, (qword_1C01DDAD0 & 0x200000000000LL) != 0)
          && (qword_1C01DDAD8 & 0x200000000000LL) == qword_1C01DDAD8 )
        {
          TcpTraceConnectionSummary(SpinLock, v8);
        }
        if ( *((char *)SpinLock + 610) < 0 )
        {
          if ( !*((_QWORD *)SpinLock + 35) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15) )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
          LOBYTE(v91) = 1;
          NetioNcmFastActiveReferenceRequest(11LL, v91, BindingHandleByTcb);
          SpinLock[305] &= ~0x80u;
        }
        v16 = *((_QWORD *)SpinLock + 7);
        v17 = PartitionMask;
        v18 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v16);
        v19 = *(PKSPIN_LOCK *)v18;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v18, &LockHandle);
        v20 = 0;
        if ( *((int *)v19 + 2) >= 0 )
        {
          v21 = v19 + 8;
          do
          {
            while ( *v21 )
              ;
            ++v20;
            v21 += 16;
          }
          while ( v20 <= *((_DWORD *)v19 + 2) );
        }
        if ( v17 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v92 = PartitionMask;
            v18 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v16);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v18, &LockHandle);
          }
          while ( v92 != PartitionMask );
        }
        v22 = *((_DWORD *)SpinLock + 29);
        if ( (v22 & 4) != 0 )
        {
          v126 = 0;
          if ( (v22 & 8) != 0 )
          {
            *((_DWORD *)SpinLock + 29) = v22 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v18 + 3), SpinLock + 396, &v126);
            if ( v126 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v18 + 3));
              if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v18 + 3)) )
                RtlSuspendTimerWheel(*((_QWORD *)v18 + 3));
              TcpPartitionUpdateNextExpirationTick(v18, NextExpirationTimerWheelTick);
            }
            if ( !*((_DWORD *)SpinLock + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            {
              if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
              }
              else
              {
                *((_QWORD *)SpinLock + 64) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
              }
            }
          }
          v23 = *((_QWORD *)SpinLock + 3);
          v24 = SpinLock[57];
          v25 = SpinLock[56];
          v138 = 1;
          v26 = *(_DWORD *)(v23 + 8);
          v27 = *(_QWORD *)(v23 + 16);
          v28 = *(_QWORD *)v23;
          Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v29 = *(__int64 **)(v28 + 16);
          v137 = v14 + 1;
          v139 = *v29;
          v140 = v27;
          v141 = v25;
          v142 = v24;
          LODWORD(v23) = *((_DWORD *)v29 + 2);
          v144 = v26;
          v30 = *(_QWORD *)(v28 + 8);
          v143 = v23;
          v145 = *(_DWORD *)(v30 + 8);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          *((_DWORD *)SpinLock + 29) &= ~4u;
          RtlRemoveEntryHashTable(
            *((PRTL_DYNAMIC_HASH_TABLE *)v18 + 1),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20),
            0LL);
          v31 = *((_DWORD *)SpinLock + 153);
          if ( (v31 & 0x20) != 0 )
          {
            v93 = (SpinLock[61] >> 1) & 0x1F;
            if ( v93 == 1 || (v94 = (unsigned __int16)(v93 - 12) <= 1u, v95 = 0, v94) )
              v95 = 1;
            TcpDropSynRcvdFromPartition(v18, ((unsigned __int8)v31 >> 6) & 1, v95);
          }
          v32 = *((_QWORD *)SpinLock + 83);
          if ( v32 )
          {
            if ( (*(_DWORD *)(v32 + 32) & 4) != 0 )
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v32 + 320) + 24LL) + 36LL));
            if ( (unsigned int)AleNotifyEndpointDeactivate(v32, SpinLock, 3LL) != 259 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v32, &v148);
              while ( *(_DWORD *)(v32 + 8) )
                ;
              v131 = (volatile signed __int32 *)(v32 + 104);
              while ( 1 )
              {
                v33 = *v131;
                if ( (*v131 & 1) == 0 )
                  break;
                if ( v33 == _InterlockedCompareExchange(v131, v33 & 0xFFFFFFFE, v33) )
                {
                  if ( (v33 & 0xFFFFFFFC) == 0 && (v33 & 2) != 1 )
                    (*((void (__fastcall **)(_QWORD))v131 + 2))(*((_QWORD *)v131 + 1));
                  break;
                }
              }
              KeReleaseInStackQueuedSpinLock(&v148);
            }
          }
          v34 = TcpCompartmentSet;
          v35 = **((_DWORD **)SpinLock + 93);
          if ( v35 == 1 )
          {
            CompartmentUnderLock = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v34, v35, 0LL);
            RtlReleaseScalableReadLock(v34, v132, v129);
          }
          v37 = __ROR2__(SpinLock[56], 8);
          v38 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
          v39 = __ROR2__(v38, 8);
          if ( v39 && v37 >= v39 && v37 <= (unsigned __int16)(v39 + HIWORD(v38) - 1) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (__int64)v151,
              *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
              0,
              SpinLock[57]);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (__int64)v150,
              **(__int128 ***)(**((_QWORD **)SpinLock + 3) + 16LL),
              0,
              SpinLock[56]);
            ConnectionTuple = TcpFindConnectionTuple(v18, v149, *((_QWORD *)SpinLock + 7));
            v97 = KfRaiseIrql(2u);
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
              && (dword_1C01E4FD8 & 0x20) != 0 )
            {
              v98 = *(_WORD *)(ConnectionTuple + 52);
              v156[0] = SpinLock;
              v156[1] = 0LL;
              SOCKADDR_SIZE(v98);
              v100 = SOCKADDR_SIZE(*v99);
              Template_pqbqbqq(
                v101,
                (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                (unsigned int)v156,
                (_DWORD)SpinLock,
                v100,
                v104,
                v102,
                v103,
                0,
                0);
            }
            KeLowerIrql(v97);
            RtlRemoveEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v18 + 1) + 160LL),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
              0LL);
            v105 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( (unsigned int)v105 >= *(_DWORD *)TcpConnectionTuplePool )
              v105 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
            v106 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v105);
            if ( !*(_BYTE *)(v106 + 112) )
              PplpLazyInitializeLookasideList(
                (__int64)TcpConnectionTuplePool,
                *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v105));
            ++*(_DWORD *)(v106 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v106) < *(_WORD *)(v106 + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v106, (PSLIST_ENTRY)ConnectionTuple);
            }
            else
            {
              ++*(_DWORD *)(v106 + 32);
              (*(void (__fastcall **)(__int64, __int64))(v106 + 56))(ConnectionTuple, v106);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v40 = *((_QWORD *)SpinLock + 10);
          v41 = PartitionMask;
          *((_DWORD *)SpinLock + 29) &= ~4u;
          v42 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v41 & v40));
          v43 = (PKSPIN_LOCK)*v42;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v42)->Flags, &v147);
          v44 = 0;
          if ( *((int *)v43 + 2) >= 0 )
          {
            v45 = v43 + 8;
            do
            {
              while ( *v45 )
                ;
              ++v44;
              v45 += 16;
            }
            while ( v44 <= *((_DWORD *)v43 + 2) );
          }
          if ( v41 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
              v107 = PartitionMask;
              v42 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v40));
              RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v42, &v147);
            }
            while ( v107 != PartitionMask );
          }
          RtlRemoveEntryHashTable(v42[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
          v46 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          --*(_DWORD *)(v46 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
        }
        else
        {
          v127 = 0;
          if ( (v22 & 8) != 0 )
          {
            *((_DWORD *)SpinLock + 29) = v22 & 0xFFFFFFF7;
            RtlCleanupTimerWheelEntry(*((_QWORD *)v18 + 3), SpinLock + 396, &v127);
            if ( v127 )
            {
              v76 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v18 + 3));
              if ( !v76 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v18 + 3)) )
                RtlSuspendTimerWheel(*((_QWORD *)v18 + 3));
              TcpPartitionUpdateNextExpirationTick(v18, v76);
            }
            if ( !*((_DWORD *)SpinLock + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            {
              if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
              }
              else
              {
                *((_QWORD *)SpinLock + 64) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v47 = v130;
        if ( (*((_DWORD *)SpinLock + 153) & 0x10) == 0
          && v14 >= 3
          && v14 != 10
          && (int)(v130 + 0x80000000) >= 0
          && v130 != -1073741299 )
        {
          if ( (SpinLock[60] & 1) != 0 )
            LOBYTE(v46) = 4;
          else
            LOBYTE(v46) = 20;
          TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, v46, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        if ( (SpinLock[305] & 4) != 0 )
        {
          v108 = *((_QWORD *)SpinLock + 85);
          if ( v108 )
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v108 + 8) + 24LL) + 208LL));
        }
        if ( v14 )
        {
          v48 = v14 == 4;
          if ( v14 < 4 )
          {
            v73 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
            ++*(_DWORD *)(v73 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
            if ( (SpinLock[60] & 1) != 0 )
              v128 = 1;
            if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
            {
              if ( *((_QWORD *)SpinLock + 63) )
                TcpCreateAndConnectTcbComplete((unsigned int *)SpinLock, v47);
            }
            else if ( v14 == 3 )
            {
              if ( (SpinLock[305] & 0x400) != 0 )
              {
                if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 78)) == 1 )
                {
                  v109 = *((_QWORD *)SpinLock + 78);
                  v158 = 0LL;
                  v157 = *((_QWORD *)SpinLock + 61);
                  LODWORD(v158) = *((_DWORD *)SpinLock + 124);
                  (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v109 + 192) + 24LL))(
                    *(_QWORD *)(v109 + 200),
                    &v157);
                  ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 78));
                }
                SpinLock[305] &= ~0x400u;
              }
              *((_QWORD *)SpinLock + 61) = 0LL;
            }
            goto LABEL_56;
          }
        }
        else
        {
          v48 = 0;
        }
        if ( v48 || v14 == 7 )
        {
          v49 = HIDWORD(KeGetPcr()[1].LockArray);
          --*(_DWORD *)(((unsigned __int64)v49 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
          v50 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          ++*(_DWORD *)(v50 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
        }
LABEL_56:
        if ( (v6 & 1) != 0 && (SpinLock[60] & 1) == 0 && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
        {
          v51 = *((_QWORD *)SpinLock + 87);
          if ( v51 )
          {
            v52 = *(_DWORD *)(v51 + 80);
            if ( (v52 & 2) == 0 )
              *(_DWORD *)(v51 + 80) = v52 | 0x80;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
          v53 = *((_QWORD *)SpinLock + 11);
          v54 = *((_QWORD *)SpinLock + 12);
          v133 = 3;
          (*(void (__fastcall **)(KSPIN_LOCK, int *))(v53 + 8))(v54, &v133);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v55 = &v135;
        while ( *((_QWORD *)SpinLock + 36) )
        {
          v56 = *((_QWORD *)SpinLock + 36);
          *((_QWORD *)SpinLock + 36) = *(_QWORD *)v56;
          *(_DWORD *)(v56 + 56) = v47;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 60), 0xFFFFFFFF) == 1 )
          {
            *v55 = v56;
            v55 = (_QWORD *)v56;
          }
        }
        *v55 = 0LL;
        v57 = *((_QWORD *)SpinLock + 2);
        v58 = v134;
        v59 = v135;
        *((_QWORD *)SpinLock + 37) = 0LL;
        *(_QWORD *)((v58 << 7) + *(_QWORD *)(v57 + 128) + 64) -= *((_QWORD *)SpinLock + 35);
        LODWORD(v57) = *((_DWORD *)SpinLock + 31);
        *((_QWORD *)SpinLock + 35) = 0LL;
        *((_DWORD *)SpinLock + 32) = v57;
        *((_QWORD *)SpinLock + 38) = 0LL;
        if ( v59 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          do
          {
            v60 = v59[11];
            v61 = v59 + 11;
            v62 = v59;
            v59 = (_QWORD *)*v59;
            v63 = (_QWORD *)v62[10];
            if ( v63 )
              *v63 = 0LL;
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v60 + 610) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v110 = (unsigned int)(*((_DWORD *)v62 + 16) - *((_DWORD *)v62 + 6));
              v159[1] = 0LL;
              v125 = *((_DWORD *)v62 + 25);
              v123 = v110;
              BugCheckParameter4 = L"normal";
              v159[0] = v60;
              Template_pzqq(v110, &TCP_SEND_COMPLETE, v159, v60);
            }
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, const wchar_t *, int, int))v62[5])(
              v62[6],
              *((unsigned int *)v62 + 14),
              v62[8] - v62[3],
              v60,
              BugCheckParameter4,
              v123,
              v125);
            v64 = *v61;
            if ( !*(_DWORD *)(*v61 + 104LL) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 104), 0xFFFFFFFF) == 1 )
            {
              if ( (*(_DWORD *)(v64 + 116) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v64 + 512);
              }
              else
              {
                v111 = (_QWORD *)(v64 + 512);
                *v111 = 0LL;
                TcpCleanupTcbWorkQueueRoutine(v111);
              }
            }
            FsbFree(v62);
          }
          while ( v59 );
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v65 = *((_QWORD *)SpinLock + 60);
        if ( v65 )
          v66 = *(_QWORD *)(v65 + 24);
        else
          v66 = 0LL;
        if ( *((_QWORD *)SpinLock + 50) + v66 )
        {
          TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        if ( *((_QWORD *)SpinLock + 48) || (v67 = *((_QWORD *)SpinLock + 60)) != 0 && *(_QWORD *)(v67 + 8) )
          TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
        if ( *((_QWORD *)SpinLock + 89) )
        {
          TcpFlushTcbSack(SpinLock);
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v72 = 512LL, (SpinLock[305] & 0x200) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
              {
                LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 31);
                v160 = (unsigned __int64)SpinLock;
                Template_pqqzq(v72, &TCP_FLUSH_SACK, &v160, SpinLock, BugCheckParameter4, 0, L"Connection shutdown", 0);
              }
            }
          }
        }
        if ( (SpinLock[60] & 0x10) != 0 )
        {
          TcpTcbReassemblyEmptyList(SpinLock);
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
          {
            LODWORD(BugCheckParameter4) = *((_DWORD *)SpinLock + 31);
            v161 = (unsigned __int64)SpinLock;
            Template_pqqzq(
              v112,
              &TCP_FLUSH_REASSEMBLY,
              &v161,
              SpinLock,
              BugCheckParameter4,
              0,
              L"Connection shutdown",
              0);
          }
        }
        if ( *((_QWORD *)SpinLock + 4) && (SpinLock[305] & 2) == 0 )
        {
          TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
          LOBYTE(v74) = 1;
          TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v74, 0, 0LL);
        }
        if ( (SpinLock[305] & 0x40) != 0 )
          KeSetEvent(*((PRKEVENT *)SpinLock + 91), 0, 0);
        if ( (v14 == 5 || (unsigned int)(v14 - 8) <= 1) && *((_QWORD *)SpinLock + 63) )
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v68 = *((_QWORD *)SpinLock + 64);
        if ( v68 )
        {
          *((_QWORD *)SpinLock + 64) = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
          {
            v113 = 23;
            v114 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
            if ( v114 )
              v115 = 23;
            else
              v115 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v116 = v114 != 0;
            if ( !v114 )
              v113 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v117 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                     ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                     *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                     SpinLock[57]);
            v162[0] = SpinLock;
            v162[1] = 0LL;
            v118 = SOCKADDR_SIZE(v115);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v116,
              **((_QWORD **)SpinLock + 3),
              SpinLock[56]);
            v119 = SOCKADDR_SIZE(v113);
            Template_qbqbqqqp(
              v121,
              (unsigned int)&TCP_ABORT_TCB_COMPLETE,
              (unsigned int)v162,
              v119,
              v120,
              v118,
              v117,
              0,
              0,
              0,
              (char)SpinLock);
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v68)(*(_QWORD *)(v68 + 8), 0LL, 0LL);
          FsbFree(v68);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        return v128;
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v153[1] = 0LL;
      v153[0] = SpinLock;
      Template_qbqbqqqp(
        0,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v153,
        0,
        0LL,
        0,
        0LL,
        v7,
        ProcessId,
        0,
        (char)SpinLock);
LABEL_8:
      v8 = 512LL;
      goto LABEL_9;
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v78 = (v5 >> 4) & 1;
      v79 = v78 != 0;
      if ( v78 )
        v80 = 23;
      else
        v80 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v81 = v78 != 0;
      if ( v78 )
        v82 = 23;
      else
        v82 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v83 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v84 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v79,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v154[0] = SpinLock;
      v154[1] = 0LL;
      v85 = SOCKADDR_SIZE(v80);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v81, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v86 = SOCKADDR_SIZE(v82);
      Template_qbqbqqqp(
        0,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v154,
        v86,
        v87,
        v85,
        v84,
        v130,
        v83,
        0,
        (char)SpinLock);
    }
    v9 = (SpinLock[61] >> 1) & 0x1F;
    if ( !v9 )
    {
LABEL_7:
      v10 = *((_QWORD *)SpinLock + 3);
      v11 = *((_QWORD *)SpinLock + 2);
      v12 = *((_DWORD *)SpinLock + 132) >> 13;
      memset(&v152[1], 0, 0x60uLL);
      v13 = *(_QWORD *)(v11 + 48);
      v152[0] = v10;
      LODWORD(v152[2]) = 1;
      HIDWORD(v152[2]) = v12;
      (*(void (__fastcall **)(_QWORD *))(v13 + 96))(v152);
      goto LABEL_8;
    }
    if ( v9 == 7 && ((v88 = *((_DWORD *)SpinLock + 153), (v88 & 0x100000) != 0) || (v88 & 0x7000000) != 0) )
    {
      v89 = 5LL;
    }
    else
    {
      if ( ((v9 - 16) & 0xFFFD) != 0 )
        goto LABEL_7;
      v89 = 0xFFFFFFFFLL;
    }
    InetFallbackUpdate(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), a3, v89);
    goto LABEL_7;
  }
  if ( (v5 & 0x800000) != 0 )
    v70 = *((_QWORD *)SpinLock + 47);
  else
    v70 = **((_QWORD **)SpinLock + 60);
  v71 = *(_BYTE *)v70;
  if ( (*(_BYTE *)v70 & 1) == 0 )
  {
    *(_DWORD *)(v70 + 4) = a2;
    *(_BYTE *)v70 = v71 | 1;
  }
  return v128;
}
