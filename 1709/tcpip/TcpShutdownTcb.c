/*
 * XREFs of TcpShutdownTcb @ 0x1C0033584
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C00333C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpFlushTcbDelivery @ 0x1C0030B50 (TcpFlushTcbDelivery.c)
 *     TcpTraceConnectionSummary @ 0x1C0031E1C (TcpTraceConnectionSummary.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C009D36C (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C009F0F0 (TcpTcbSignalNotificationChannelEvent.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 *     TcpFlushTcbInput @ 0x1C00A7E50 (TcpFlushTcbInput.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00AA420 (TcpTcbReassemblyEmptyList.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     McTemplateK0pqxqq @ 0x1C0122740 (McTemplateK0pqxqq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0124800 (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C01248F8 (TcpFindConnectionTuple.c)
 */

char __fastcall TcpShutdownTcb(_DWORD *SpinLock, unsigned int a2, int a3)
{
  unsigned int LockArray_high; // r14d
  unsigned int v4; // esi
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // r13d
  unsigned __int64 v10; // rbx
  unsigned int v11; // r8d
  int v12; // edx
  KSPIN_LOCK v13; // rdi
  KSPIN_LOCK v14; // rsi
  int v15; // r14d
  __int64 v16; // rax
  int v17; // ecx
  unsigned __int32 v18; // edi
  signed int MaximumProcessorCount; // eax
  unsigned __int64 v20; // rdx
  const GUID *v21; // rsi
  KSPIN_LOCK v22; // r14
  __int16 v23; // si
  char *v24; // rdi
  PKSPIN_LOCK v25; // rbx
  int v26; // edx
  _DWORD *v27; // rcx
  int v28; // eax
  int v29; // ebx
  unsigned int v30; // r14d
  bool v31; // zf
  KSPIN_LOCK v32; // rcx
  int v33; // eax
  KSPIN_LOCK v34; // rax
  KSPIN_LOCK v35; // rcx
  _QWORD *v36; // rdx
  KSPIN_LOCK v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rdi
  KSPIN_LOCK v40; // rax
  __int64 v41; // rcx
  KSPIN_LOCK v42; // rax
  _QWORD **v44; // rdx
  KSPIN_LOCK v45; // r14
  char v47; // al
  char v48; // al
  KSPIN_LOCK v49; // rcx
  __int16 v50; // r10
  __int16 v51; // r9
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r11
  __int64 *v55; // rdx
  __int64 v56; // rax
  __int64 v57; // r8
  KSPIN_LOCK v58; // rbx
  signed __int32 v59; // ecx
  PVOID v60; // rbx
  unsigned int v61; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v63; // dx
  int v64; // eax
  unsigned __int16 v65; // cx
  KSPIN_LOCK v66; // r14
  __int16 v67; // si
  PRTL_DYNAMIC_HASH_TABLE *v68; // rdi
  PKSPIN_LOCK v69; // rbx
  int v70; // edx
  _DWORD *v71; // rcx
  unsigned __int64 v72; // rdx
  unsigned int v73; // eax
  unsigned __int64 v74; // rdx
  PKSPIN_LOCK v75; // rdx
  KSPIN_LOCK v76; // rdx
  char v77; // cl
  KSPIN_LOCK v78; // rax
  KSPIN_LOCK v79; // rcx
  KSPIN_LOCK *v80; // rdx
  _QWORD *v81; // rsi
  __int64 v82; // r9
  _QWORD *v83; // rbx
  __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  int v86; // r8d
  int v87; // ebx
  int NextExpirationTimerWheelTick; // ebx
  char ProcessId; // al
  int v90; // r13d
  ADDRESS_FAMILY v91; // di
  unsigned __int8 v92; // al
  int v93; // edx
  char v94; // r14
  __int64 v95; // rsi
  UCHAR v96; // al
  __int64 v97; // rdx
  int v98; // edi
  UCHAR v99; // al
  __int64 v100; // rdx
  unsigned int v101; // edi
  KSPIN_LOCK v102; // r10
  int v103; // eax
  void (__fastcall *v104)(KSPIN_LOCK, _QWORD, _QWORD, KSPIN_LOCK *); // rax
  const GUID *v105; // r8
  __int64 *v106; // rax
  const GUID *v107; // r9
  __int64 v108; // r11
  __int64 v109; // rdx
  _QWORD *v110; // rcx
  char v111; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v113; // rdx
  __int16 v114; // bx
  __int64 v115; // rdx
  __int16 v116; // ax
  __int64 ConnectionTuple; // rsi
  KIRQL v118; // bl
  ADDRESS_FAMILY *v119; // r10
  UCHAR v120; // al
  int v121; // r8d
  __int64 v122; // r9
  __int64 v123; // r10
  unsigned int v124; // edx
  __int64 v125; // r8
  __int64 v126; // rax
  __int64 v127; // rbx
  __int16 v128; // bx
  KSPIN_LOCK v129; // rcx
  int v130; // ecx
  _QWORD *v131; // rcx
  _QWORD *v132; // rcx
  KSPIN_LOCK v133; // rax
  ADDRESS_FAMILY v134; // r13
  int v135; // esi
  ADDRESS_FAMILY v136; // bx
  __int64 v137; // rdi
  UCHAR v138; // al
  __int64 v139; // rdx
  int v140; // ebx
  UCHAR v141; // al
  __int64 v142; // rdx
  char cData; // [rsp+20h] [rbp-E0h]
  char cDataa; // [rsp+20h] [rbp-E0h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  int pData; // [rsp+28h] [rbp-D8h]
  char v147; // [rsp+60h] [rbp-A0h] BYREF
  char v148; // [rsp+61h] [rbp-9Fh] BYREF
  char v149; // [rsp+62h] [rbp-9Eh]
  KIRQL v150; // [rsp+63h] [rbp-9Dh] BYREF
  int v151; // [rsp+64h] [rbp-9Ch]
  unsigned int v152; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v153; // [rsp+70h] [rbp-90h]
  __int16 v154; // [rsp+78h] [rbp-88h] BYREF
  int v155; // [rsp+7Ch] [rbp-84h]
  unsigned int v156; // [rsp+80h] [rbp-80h] BYREF
  int v157; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v158; // [rsp+88h] [rbp-78h]
  _QWORD *v159; // [rsp+90h] [rbp-70h] BYREF
  __int16 Argument2[2]; // [rsp+98h] [rbp-68h] BYREF
  int v161; // [rsp+9Ch] [rbp-64h]
  int v162; // [rsp+A0h] [rbp-60h]
  __int64 v163; // [rsp+A8h] [rbp-58h]
  __int64 v164; // [rsp+B0h] [rbp-50h]
  __int16 v165; // [rsp+B8h] [rbp-48h]
  __int16 v166; // [rsp+BAh] [rbp-46h]
  int v167; // [rsp+BCh] [rbp-44h]
  int v168; // [rsp+C0h] [rbp-40h]
  int v169; // [rsp+C4h] [rbp-3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+F8h] [rbp-8h] BYREF
  char v173[24]; // [rsp+110h] [rbp+10h] BYREF
  char v174[28]; // [rsp+128h] [rbp+28h] BYREF
  char v175[28]; // [rsp+144h] [rbp+44h] BYREF
  _QWORD v176[14]; // [rsp+160h] [rbp+60h] BYREF
  KSPIN_LOCK v177; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v178; // [rsp+1D8h] [rbp+D8h]
  int v179; // [rsp+1DCh] [rbp+DCh]
  int v180; // [rsp+1E0h] [rbp+E0h]
  _QWORD v181[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v182[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v183[2]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v184[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v185[2]; // [rsp+228h] [rbp+128h] BYREF
  KSPIN_LOCK v186; // [rsp+238h] [rbp+138h] BYREF
  __int64 v187; // [rsp+240h] [rbp+140h]
  _QWORD v188[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v189[2]; // [rsp+258h] [rbp+158h] BYREF
  _QWORD v190[2]; // [rsp+268h] [rbp+168h] BYREF
  _QWORD v191[3]; // [rsp+278h] [rbp+178h] BYREF
  char v192[32]; // [rsp+290h] [rbp+190h] BYREF
  __int16 *v193; // [rsp+2B0h] [rbp+1B0h]
  __int64 v194; // [rsp+2B8h] [rbp+1B8h]
  _BYTE *v195; // [rsp+2C0h] [rbp+1C0h]
  __int64 v196; // [rsp+2C8h] [rbp+1C8h]
  _BYTE v197[176]; // [rsp+2D0h] [rbp+1D0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a2;
  v155 = a3;
  v152 = a2;
  LODWORD(v153) = LockArray_high;
  v149 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = SpinLock[29];
  v10 = v8 / 0x3E8;
  if ( (v9 & 0x1800000) == 0 )
  {
    if ( !*((_QWORD *)SpinLock + 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v181[1] = 0LL;
        v181[0] = SpinLock;
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v181,
          0,
          0LL,
          0,
          0LL,
          v4,
          ProcessId,
          0,
          (char)SpinLock);
      }
LABEL_13:
      v17 = SpinLock[27];
      *((_WORD *)SpinLock + 60) |= 2u;
      v151 = v17;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v184[1] = 0LL;
        pData = SpinLock[32];
        v184[0] = SpinLock;
        McTemplateK0qqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          512,
          (unsigned int)v184,
          v17,
          0,
          pData,
          (char)SpinLock);
      }
      SpinLock[27] = 0;
      if ( dword_1C01F6F34 < 0 )
        goto LABEL_74;
      if ( !TcpIsServerSKU )
      {
        if ( hProvider <= 0x10u )
          goto LABEL_72;
        if ( (qword_1C01EFB60 & 0x200000000000LL) == 0
          || (v47 = 1, (qword_1C01EFB68 & 0x200000000000LL) != qword_1C01EFB68) )
        {
          v47 = 0;
        }
        v31 = v47 == 0;
        v48 = 1;
        if ( v31 )
LABEL_72:
          v48 = 0;
        if ( v48 )
LABEL_74:
          TcpTraceConnectionSummary((__int64)SpinLock);
      }
      v18 = dword_1C01F71C4;
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v20 = ((unsigned __int64)*((unsigned __int16 *)SpinLock + 61) >> 1) & 0x1F;
      v21 = (const GUID *)MaximumProcessorCount;
      v158 = LockArray_high;
      ++*((_QWORD *)qword_1C01F7400 + 24 * LockArray_high + v20);
      if ( (unsigned int)v10 > v18 && v18 == _InterlockedCompareExchange(&dword_1C01F71C4, v10 + 7200000, v18) )
      {
        memset(v197, 0, sizeof(v197));
        v106 = (__int64 *)v197;
        v107 = (const GUID *)((_BYTE *)qword_1C01F7400 - v197);
        v108 = 22LL;
        do
        {
          if ( (int)v21 > 0 )
          {
            v109 = *v106;
            v110 = (__int64 *)((char *)v106 + (_QWORD)v107);
            v105 = v21;
            do
            {
              v109 += *v110;
              *v110 = 0LL;
              v110 += 24;
              v105 = (const GUID *)((char *)v105 - 1);
            }
            while ( v105 );
            *v106 = v109;
          }
          ++v106;
          --v108;
        }
        while ( v108 );
        if ( hProvider > 5u )
        {
          if ( (qword_1C01EFB60 & 0x400000000000LL) == 0
            || (v111 = 1, (qword_1C01EFB68 & 0x400000000000LL) != qword_1C01EFB68) )
          {
            v111 = 0;
          }
          if ( v111 )
          {
            v154 = 22;
            v193 = &v154;
            v195 = v197;
            v194 = 2LL;
            v196 = 176LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C23D1, v105, v107, 4u, (EVENT_DATA_DESCRIPTOR *)v192);
          }
        }
      }
      if ( *((char *)SpinLock + 610) < 0 )
      {
        if ( !*((_QWORD *)SpinLock + 35) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
        LOBYTE(v113) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v113, BindingHandleByTcb);
        *((_WORD *)SpinLock + 305) &= ~0x80u;
      }
      v22 = *((_QWORD *)SpinLock + 7);
      v23 = PartitionMask;
      v24 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v22);
      v25 = *(PKSPIN_LOCK *)v24;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v24, &LockHandle);
      v26 = 0;
      if ( *((int *)v25 + 2) >= 0 )
      {
        v27 = v25 + 8;
        do
        {
          while ( *v27 )
            ;
          ++v26;
          v27 += 16;
        }
        while ( v26 <= *((_DWORD *)v25 + 2) );
      }
      if ( v23 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v114 = PartitionMask;
          v24 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v22);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v24, &LockHandle);
        }
        while ( v114 != PartitionMask );
      }
      v28 = SpinLock[29];
      if ( (v28 & 4) != 0 )
      {
        v147 = 0;
        if ( (v28 & 8) != 0 )
        {
          SpinLock[29] = v28 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v24 + 3), SpinLock + 198, &v147);
          if ( v147 )
          {
            NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v24 + 3));
            if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v24 + 3)) )
              RtlSuspendTimerWheel(*((_QWORD *)v24 + 3));
            TcpPartitionUpdateNextExpirationTick((__int64)v24, NextExpirationTimerWheelTick);
          }
          if ( !SpinLock[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (SpinLock[29] & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 128);
            }
            else
            {
              *((_QWORD *)SpinLock + 64) = 0LL;
              TcpCleanupTcbWorkQueueRoutine(SpinLock + 128);
            }
          }
        }
        v49 = *((_QWORD *)SpinLock + 3);
        v50 = *((_WORD *)SpinLock + 57);
        v51 = *((_WORD *)SpinLock + 56);
        v162 = 1;
        v52 = *(_DWORD *)(v49 + 8);
        v53 = *(_QWORD *)(v49 + 16);
        v54 = *(_QWORD *)v49;
        Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v55 = *(__int64 **)(v54 + 16);
        v161 = v151 + 1;
        v163 = *v55;
        v164 = v53;
        v165 = v51;
        v166 = v50;
        LODWORD(v49) = *((_DWORD *)v55 + 2);
        v168 = v52;
        v56 = *(_QWORD *)(v54 + 8);
        v167 = v49;
        v169 = *(_DWORD *)(v56 + 8);
        ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
        SpinLock[29] &= ~4u;
        RtlRemoveEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)v24 + 1),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
          0LL);
        if ( (SpinLock[153] & 0x20) != 0 )
        {
          v115 = 31LL;
          v116 = (*((_WORD *)SpinLock + 61) >> 1) & 0x1F;
          if ( v116 == 1 || (LOBYTE(v57) = 0, (unsigned __int16)(v116 - 12) <= 1u) )
            LOBYTE(v57) = 1;
          LOBYTE(v115) = (SpinLock[153] & 0x40) != 0;
          TcpDropSynRcvdFromPartition(v24, v115, v57);
        }
        v58 = *((_QWORD *)SpinLock + 83);
        if ( v58 )
        {
          if ( (*(_DWORD *)(v58 + 32) & 4) != 0 )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v58 + 320) + 24LL) + 36LL), 0xFFFFFFFF);
          if ( (unsigned int)AleNotifyEndpointDeactivate(v58, SpinLock, 3LL) != 259 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v58, &v172);
            while ( *(_DWORD *)(v58 + 8) )
              ;
            v153 = (volatile signed __int32 *)(v58 + 104);
            while ( 1 )
            {
              v59 = *v153;
              if ( (*v153 & 1) == 0 )
                break;
              if ( v59 == _InterlockedCompareExchange(v153, v59 & 0xFFFFFFFE, v59) )
              {
                if ( (v59 & 0xFFFFFFFE) < 4 )
                  (*((void (__fastcall **)(_QWORD))v153 + 2))(*((_QWORD *)v153 + 1));
                break;
              }
            }
            KeReleaseInStackQueuedSpinLock(&v172);
          }
        }
        v60 = TcpCompartmentSet;
        v61 = **((_DWORD **)SpinLock + 93);
        if ( v61 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v156, &v150);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v60, v61, 0LL);
          RtlReleaseScalableReadLock((__int64)v60, v156, v150);
        }
        v63 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
        v64 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
        v65 = __ROR2__(v64, 8);
        if ( v65 && v63 >= v65 && v63 <= (unsigned __int16)(v65 + HIWORD(v64) - 1) )
        {
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
            (__int64)v175,
            *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
            0,
            *((_WORD *)SpinLock + 57));
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
            (__int64)v174,
            **(__int128 ***)(**((_QWORD **)SpinLock + 3) + 16LL),
            0,
            *((_WORD *)SpinLock + 56));
          ConnectionTuple = TcpFindConnectionTuple(v24, v173, *((_QWORD *)SpinLock + 7));
          v118 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
            && (dword_1C01F6F38 & 0x20) != 0 )
          {
            v185[0] = SpinLock;
            v185[1] = 0LL;
            SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
            v120 = SOCKADDR_SIZE(*v119);
            McTemplateK0pqbqbqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
              (unsigned int)v185,
              (_DWORD)SpinLock,
              v120,
              v123,
              v121,
              v122,
              0,
              0);
          }
          KeLowerIrql(v118);
          RtlRemoveEntryHashTable(
            (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v24 + 1) + 160LL),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
            0LL);
          v124 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v125 = *((_QWORD *)TcpConnectionTuplePool + 4);
          v126 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
          if ( v124 < *(_DWORD *)TcpConnectionTuplePool )
            v126 = v124;
          v127 = *(_QWORD *)(v125 + 8 * v126);
          if ( !*(_BYTE *)(v127 + 112) )
            PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v125 + 8 * v126));
          ++*(_DWORD *)(v127 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v127) < *(_WORD *)(v127 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v127, (PSLIST_ENTRY)ConnectionTuple);
          }
          else
          {
            ++*(_DWORD *)(v127 + 32);
            (*(void (__fastcall **)(__int64, __int64))(v127 + 56))(ConnectionTuple, v127);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v66 = *((_QWORD *)SpinLock + 10);
        v67 = PartitionMask;
        SpinLock[29] &= ~4u;
        v68 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v67 & v66));
        v69 = (PKSPIN_LOCK)*v68;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v68)->Flags, &v171);
        v70 = 0;
        if ( *((int *)v69 + 2) >= 0 )
        {
          v71 = v69 + 8;
          do
          {
            while ( *v71 )
              ;
            ++v70;
            v71 += 16;
          }
          while ( v70 <= *((_DWORD *)v69 + 2) );
        }
        if ( v67 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
            v128 = PartitionMask;
            v68 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v66));
            RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v68, &v171);
          }
          while ( v128 != PartitionMask );
        }
        RtlRemoveEntryHashTable(v68[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
        v72 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        --*(_DWORD *)(v72 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
      }
      else
      {
        v148 = 0;
        if ( (v28 & 8) != 0 )
        {
          SpinLock[29] = v28 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v24 + 3), SpinLock + 198, &v148);
          if ( v148 )
          {
            v87 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v24 + 3));
            if ( !v87 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v24 + 3)) )
              RtlSuspendTimerWheel(*((_QWORD *)v24 + 3));
            TcpPartitionUpdateNextExpirationTick((__int64)v24, v87);
          }
          if ( !SpinLock[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (SpinLock[29] & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 128);
            }
            else
            {
              *((_QWORD *)SpinLock + 64) = 0LL;
              TcpCleanupTcbWorkQueueRoutine(SpinLock + 128);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v29 = v151;
      v30 = v152;
      if ( (SpinLock[153] & 0x10) == 0
        && v151 >= 3
        && v151 != 10
        && (int)(v152 + 0x80000000) >= 0
        && v152 != -1073741299 )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( (*((_BYTE *)SpinLock + 610) & 4) != 0 )
      {
        v78 = *((_QWORD *)SpinLock + 85);
        if ( v78 )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v78 + 8) + 24LL) + 208LL), 0xFFFFFFFF);
      }
      if ( v29 )
      {
        v31 = v29 == 4;
        if ( v29 < 4 )
        {
          v85 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
          ++*(_DWORD *)(v85 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
          v149 = SpinLock[30] & 1;
          if ( (SpinLock[29] & 1) != 0 )
          {
            if ( *((_QWORD *)SpinLock + 63) )
              TcpCreateAndConnectTcbComplete(SpinLock, v30);
          }
          else if ( v29 == 3 )
          {
            if ( (*((_WORD *)SpinLock + 305) & 0x400) != 0 )
            {
              if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 78)) == 1 )
              {
                v129 = *((_QWORD *)SpinLock + 78);
                v187 = 0LL;
                v186 = *((_QWORD *)SpinLock + 61);
                LODWORD(v187) = SpinLock[124];
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v129 + 192) + 24LL))(
                  *(_QWORD *)(v129 + 200),
                  &v186);
                ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 78));
              }
              *((_WORD *)SpinLock + 305) &= ~0x400u;
            }
            *((_QWORD *)SpinLock + 61) = 0LL;
          }
          goto LABEL_43;
        }
      }
      else
      {
        v31 = 0;
      }
      if ( v31 || v29 == 7 )
      {
        v73 = HIDWORD(KeGetPcr()[1].LockArray);
        --*(_DWORD *)(((unsigned __int64)v73 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 16);
        v74 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        ++*(_DWORD *)(v74 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
      }
LABEL_43:
      if ( !_bittest(SpinLock + 29, 8u) && (SpinLock[30] & 1) == 0 && (v155 & 1) != 0 )
      {
        v32 = *((_QWORD *)SpinLock + 87);
        if ( v32 )
        {
          v33 = *(_DWORD *)(v32 + 80);
          if ( (v33 & 2) == 0 )
            *(_DWORD *)(v32 + 80) = v33 | 0x80;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
        v34 = *((_QWORD *)SpinLock + 11);
        v35 = *((_QWORD *)SpinLock + 12);
        v157 = 3;
        (*(void (__fastcall **)(KSPIN_LOCK, int *))(v34 + 8))(v35, &v157);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      v36 = &v159;
      while ( *((_QWORD *)SpinLock + 36) )
      {
        v79 = *((_QWORD *)SpinLock + 36);
        *((_QWORD *)SpinLock + 36) = *(_QWORD *)v79;
        *(_DWORD *)(v79 + 56) = v30;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 60), 0xFFFFFFFF) == 1 )
        {
          *v36 = v79;
          v36 = (_QWORD *)v79;
        }
      }
      *v36 = 0LL;
      v37 = *((_QWORD *)SpinLock + 2);
      v38 = v158;
      v39 = v159;
      *((_QWORD *)SpinLock + 37) = 0LL;
      *(_QWORD *)((v38 << 7) + *(_QWORD *)(v37 + 128) + 64) -= *((_QWORD *)SpinLock + 35);
      LODWORD(v37) = SpinLock[31];
      *((_QWORD *)SpinLock + 35) = 0LL;
      SpinLock[32] = v37;
      *((_QWORD *)SpinLock + 38) = 0LL;
      if ( v39 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        do
        {
          v81 = v39 + 10;
          v82 = v39[10];
          v83 = v39;
          v39 = (_QWORD *)*v39;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v82 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v130 = *((_DWORD *)v83 + 16) - *((_DWORD *)v83 + 6);
            v188[0] = v82;
            v188[1] = 0LL;
            McTemplateK0pzqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_COMPLETE,
              (unsigned int)v188,
              v82,
              (__int64)L"normal",
              v130,
              *((_DWORD *)v83 + 23));
          }
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v83[5])(
            v83[6],
            *((unsigned int *)v83 + 14),
            v83[8] - v83[3],
            v82);
          v84 = *v81;
          if ( !*(_DWORD *)(*v81 + 104LL) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v84 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v84 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v84 + 512);
            }
            else
            {
              v131 = (_QWORD *)(v84 + 512);
              *v131 = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v131);
            }
          }
          FsbFree(v83);
        }
        while ( v39 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v29 = v151;
      }
      v40 = *((_QWORD *)SpinLock + 60);
      if ( v40 )
        v41 = *(_QWORD *)(v40 + 24);
      else
        v41 = 0LL;
      if ( *((_QWORD *)SpinLock + 50) + v41 )
      {
        TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( *((_QWORD *)SpinLock + 48) || (v42 = *((_QWORD *)SpinLock + 60)) != 0 && *(_QWORD *)(v42 + 8) )
      {
        TcpFlushTcbDelivery(SpinLock, (KSPIN_LOCK *)SpinLock + 47, v30);
        v80 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 60);
        if ( v80 )
          TcpFlushTcbDelivery(SpinLock, v80, v30);
      }
      v44 = (_QWORD **)*((_QWORD *)SpinLock + 89);
      if ( v44 )
      {
        v44 += 3;
        if ( *v44 )
        {
          do
          {
            v132 = *v44;
            *v44 = (_QWORD *)**v44;
            FsbFree(v132);
            v133 = *((_QWORD *)SpinLock + 89);
            v44 = (_QWORD **)(v133 + 24);
          }
          while ( *(_QWORD *)(v133 + 24) );
          *(_DWORD *)(v133 + 32) = 0;
          *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 36LL) = 0;
          *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 40LL) = 0;
          *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 48LL) = 0;
          *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 52LL) = SpinLock[31];
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v189[1] = 0LL;
          cData = SpinLock[31];
          v189[0] = SpinLock;
          McTemplateK0pqqzq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_SACK,
            (unsigned int)v189,
            (_DWORD)SpinLock,
            cData,
            0,
            (__int64)L"Connection shutdown",
            0);
        }
      }
      if ( (SpinLock[30] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v190[1] = 0LL;
          cDataa = SpinLock[31];
          v190[0] = SpinLock;
          McTemplateK0pqqzq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v190,
            (_DWORD)SpinLock,
            cDataa,
            0,
            (__int64)L"Connection shutdown",
            0);
        }
      }
      if ( *((_QWORD *)SpinLock + 4) && (*((_BYTE *)SpinLock + 610) & 2) == 0 )
      {
        LOBYTE(v44) = 1;
        TcpTcbSignalNotificationChannelEvent(SpinLock, v44, 0LL, 0LL);
        LOBYTE(v86) = 1;
        TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v86, 0, 0LL);
      }
      if ( (*((_BYTE *)SpinLock + 610) & 0x40) != 0 )
        KeSetEvent(*((PRKEVENT *)SpinLock + 91), 0, 0);
      if ( (v29 == 5 || (unsigned int)(v29 - 8) <= 1) && *((_QWORD *)SpinLock + 63) )
        TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
      v45 = *((_QWORD *)SpinLock + 64);
      if ( v45 )
      {
        *((_QWORD *)SpinLock + 64) = 0LL;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v134 = 23;
          v135 = (SpinLock[29] >> 4) & 1;
          if ( v135 )
            v136 = 23;
          else
            v136 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          if ( !v135 )
            v134 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v137 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                   ((SpinLock[29] >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                   *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                   *((_WORD *)SpinLock + 57));
          v191[0] = SpinLock;
          v191[1] = 0LL;
          v138 = SOCKADDR_SIZE(v136);
          LOBYTE(v139) = v135;
          v140 = v138;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v139,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v141 = SOCKADDR_SIZE(v134);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ABORT_TCB_COMPLETE,
            (unsigned int)v191,
            v141,
            v142,
            v140,
            v137,
            0,
            0,
            0,
            (char)SpinLock);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v45)(*(_QWORD *)(v45 + 8), 0LL, 0LL);
        FsbFree(v45);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      return v149;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v90 = (v9 >> 4) & 1;
      if ( v90 )
        v91 = 23;
      else
        v91 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( v90 )
        v151 = 23;
      else
        v151 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v92 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      LOBYTE(v93) = v90 != 0;
      v94 = v92;
      v95 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v93,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v182[0] = SpinLock;
      v182[1] = 0LL;
      v96 = SOCKADDR_SIZE(v91);
      LOBYTE(v97) = v90;
      v98 = v96;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v97,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v99 = SOCKADDR_SIZE(v151);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SHUTDOWN_TCB,
        (unsigned int)v182,
        v99,
        v100,
        v98,
        v95,
        v152,
        v94,
        0,
        (char)SpinLock);
      v4 = v152;
    }
    if ( !*(_BYTE *)(*((_QWORD *)SpinLock + 2) + 220LL)
      || (v11 = *((unsigned __int16 *)SpinLock + 61),
          v12 = (unsigned __int16)v11,
          LOWORD(v12) = ((unsigned __int16)v11 >> 1) & 0x1F,
          (_WORD)v12 == 0 || (SpinLock[29] & 1) == 0)
      || (_WORD)v12 == 19 )
    {
LABEL_12:
      v13 = *((_QWORD *)SpinLock + 3);
      v14 = *((_QWORD *)SpinLock + 2);
      v15 = SpinLock[132] >> 13;
      memset(&v176[1], 0, 0x60uLL);
      v16 = *(_QWORD *)(v14 + 48);
      v176[0] = v13;
      LODWORD(v176[2]) = 1;
      HIDWORD(v176[2]) = v15;
      (*(void (__fastcall **)(_QWORD *))(v16 + 96))(v176);
      LockArray_high = (unsigned int)v153;
      goto LABEL_13;
    }
    switch ( (_WORD)v12 )
    {
      case 0x15:
        v180 = 1;
        break;
      case 0x10:
        v180 = 2;
        break;
      case 0x12:
        v180 = 3;
        break;
      default:
        if ( v4 == -1073741643 )
        {
          v180 = 4;
        }
        else if ( *((_QWORD *)SpinLock + 42) )
        {
          if ( v4 != -1073741247 || !*((_QWORD *)SpinLock + 36) )
          {
            v180 = 0;
            v101 = 0;
            if ( (_WORD)v12 != 7 )
              v101 = -1073741267;
            goto LABEL_181;
          }
          v180 = 6;
        }
        else
        {
          v180 = 5;
        }
        break;
    }
    v101 = -1073741823;
LABEL_181:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x1000000) != 0 )
    {
      v183[1] = 0LL;
      pDataa = *((_QWORD *)SpinLock + 42);
      v183[0] = SpinLock;
      McTemplateK0pqxqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v12,
        (unsigned int)v183,
        (_DWORD)SpinLock,
        (v11 >> 1) & 0x1F,
        pDataa,
        v4,
        v101);
    }
    v102 = *((_QWORD *)SpinLock + 3);
    v177 = *((_QWORD *)SpinLock + 42);
    v103 = (*((unsigned __int16 *)SpinLock + 61) >> 1) & 0x1F;
    v178 = v4;
    v179 = v103;
    v104 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, KSPIN_LOCK *))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL)
                                                                           + 384LL);
    if ( v104 )
      v104(v102, 0LL, v101, &v177);
    goto LABEL_12;
  }
  v75 = (PKSPIN_LOCK)(SpinLock + 94);
  if ( (v9 & 0x800000) == 0 )
    v75 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
  v76 = *v75;
  if ( (*(_BYTE *)v76 & 1) == 0 )
  {
    v77 = *(_BYTE *)v76 | 1;
    *(_DWORD *)(v76 + 4) = v4;
    *(_BYTE *)v76 = v77;
  }
  return v149;
}
