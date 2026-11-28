/*
 * XREFs of TcpListenerReceive @ 0x1C000B770
 * Callers:
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C000B5D4 (QimInspectCreateEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1C000BF60 (WfpAleAuthorizeAccept.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0042BE0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B2088 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSMatchNetPolicy @ 0x1C00B2A80 (EQoSMatchNetPolicy.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     TcpResetSend @ 0x1C00B4FD4 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00B623C (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetInspectRespondDatagram @ 0x1C0113F74 (InetInspectRespondDatagram.c)
 *     InetGetRandomRngNumber @ 0x1C01145B0 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     Template_pqz @ 0x1C011C76C (Template_pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C011E0C8 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0122EDC (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0123068 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C012BA1C (TcpInspectListenerReceive.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        _SLIST_ENTRY *a7)
{
  __int64 *v7; // r12
  unsigned int *v8; // rbx
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  char v14; // cl
  char v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // di
  __int64 v19; // rsi
  int Endpoint; // ebx
  __int16 v21; // r8
  __int64 v22; // rdi
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rcx
  __int16 v26; // si
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // r12
  KIRQL v30; // bl
  __int64 v31; // rbx
  __int64 v32; // rdx
  void *v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 *i; // rbx
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  signed __int32 v40; // eax
  __int64 v41; // rbx
  __int64 v42; // rax
  bool v43; // zf
  _QWORD *PoolWithTag; // rax
  _DWORD *v45; // rbx
  int v46; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v48; // rdi
  int v49; // edi
  int *v50; // rbx
  int v51; // eax
  ULONG v52; // eax
  _DWORD *v53; // rcx
  int v54; // edx
  PSLIST_ENTRY v55; // rbx
  __int64 v56; // rax
  __int64 result; // rax
  __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // edx
  __int64 SynTcb; // rdi
  int v63; // eax
  KIRQL v64; // [rsp+70h] [rbp-90h]
  __int16 v65; // [rsp+72h] [rbp-8Eh]
  __int16 v66; // [rsp+74h] [rbp-8Ch]
  int v67[2]; // [rsp+80h] [rbp-80h] BYREF
  int v68; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v69[3]; // [rsp+8Ch] [rbp-74h] BYREF
  int v70; // [rsp+98h] [rbp-68h] BYREF
  int v71; // [rsp+9Ch] [rbp-64h]
  __int64 *v72; // [rsp+A0h] [rbp-60h]
  __int64 v73; // [rsp+A8h] [rbp-58h]
  int v74; // [rsp+B0h] [rbp-50h]
  __int64 ExactMatchByType; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int64 v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  _SLIST_ENTRY *v81; // [rsp+F0h] [rbp-10h]
  __int64 v82; // [rsp+F8h] [rbp-8h]
  _QWORD v83[10]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v84; // [rsp+150h] [rbp+50h]
  _QWORD v85[2]; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v90[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v92[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = a3;
  v8 = a5;
  v82 = a6;
  v10 = a1;
  v11 = 0LL;
  v81 = a7;
  v79 = a4;
  v72 = a3;
  v78 = a1;
  while ( 1 )
  {
    v12 = *v7;
    v13 = *(_QWORD *)(*v7 + 72);
    v73 = v13;
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v12,
                           *(unsigned __int16 *)(v10 + 24),
                           (_DWORD)a3,
                           *(unsigned __int16 *)(v13 + 2),
                           *(_WORD *)v13,
                           *v7,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          v13,
          v10,
          *(_QWORD *)(*v7 + 32),
          *(_QWORD *)(*v7 + 24),
          *(_DWORD *)(*v7 + 20),
          *(_BYTE *)(*v7 + 16) & 1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *v7, 23LL);
      }
      goto LABEL_93;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0
      && (*(_DWORD *)(a2 + 28) & 0x10) != 0
      && (!dword_1C01BDDD4 || *(_DWORD *)(*(_QWORD *)(v12 + 56) + 48LL) == 1)
      && v8[2]
      && v8[2] > (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 80) + 24LL)
                                                                    + 8LL * *v8) + 80LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_93;
    }
    v14 = *(_BYTE *)(a2 + 249);
    if ( (v14 & 0x40) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      v59 = (unsigned __int64)*v8 << 7;
      ++*(_QWORD *)(v59 + *(_QWORD *)(v10 + 128) + 80);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v59,
                           *(unsigned __int16 *)(v10 + 24),
                           (_DWORD)a3,
                           *(unsigned __int16 *)(v13 + 2),
                           *(_WORD *)v13,
                           *v7,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
        TcpResetSend(
          v13,
          v10,
          *(_QWORD *)(*v7 + 32),
          *(_QWORD *)(*v7 + 24),
          *(_DWORD *)(*v7 + 20),
          *(_BYTE *)(*v7 + 16) & 1);
      goto LABEL_93;
    }
    if ( !SynAttackInProgress )
    {
      v15 = 0;
      goto LABEL_11;
    }
    v15 = 1;
    if ( (*(_BYTE *)(a2 + 251) & 4) == 0 )
      break;
LABEL_11:
    if ( (v14 & 0x20) != 0 )
      break;
    v69[0] = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( *(_QWORD *)(a2 + 40) == v10 )
    {
      v16 = *(_QWORD *)(a2 + 256);
    }
    else if ( v10 == *(_QWORD *)(a2 + 280) )
    {
      v16 = *(_QWORD *)(a2 + 272);
    }
    else
    {
      v16 = 0LL;
    }
    v85[1] = *v7;
    v17 = *(_QWORD *)(v10 + 48);
    v85[0] = v16;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v17 + 56))(v85) )
      goto LABEL_92;
    v18 = *(_WORD *)(v10 + 24);
    v19 = *(_QWORD *)(a2 + 80);
    Endpoint = WfpAleEndpointCreationHandler(
                 v19,
                 v18,
                 1,
                 6,
                 *(struct _KPROCESS **)(a2 + 48),
                 *(struct _KTHREAD **)(a2 + 168),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)v67);
    if ( Endpoint < 0 )
    {
      v22 = *(_QWORD *)v67;
LABEL_18:
      v11 = 0LL;
      goto LABEL_19;
    }
    v21 = v18;
    v22 = *(_QWORD *)v67;
    Endpoint = QimInspectCreateEndpoint(v19, *(__int64 *)v67, v21, 6);
    if ( Endpoint >= 0 )
      goto LABEL_18;
    WfpStreamEndpointCleanupBegin(v22);
    WfpAleEndpointTeardownHandler(v22);
    v11 = 0LL;
    v22 = 0LL;
    *(_QWORD *)v67 = 0LL;
LABEL_19:
    if ( !Endpoint )
    {
      v23 = v73;
      v24 = InetInspectReceiveTcpDatagram(v22, 0LL, *v7, 1, 4 * (*(unsigned __int8 *)(v73 + 12) >> 4), 0LL);
      if ( v24 == 1 )
      {
        v25 = *v7;
        v26 = *(_WORD *)(v10 + 24);
        v71 = 4 * (*(unsigned __int8 *)(v23 + 12) >> 4);
        v74 = *(_DWORD *)(v25 + 48);
        v66 = *(_WORD *)v23;
        *(_QWORD *)&v69[1] = *(_QWORD *)(v25 + 24);
        v65 = *(_WORD *)(v23 + 2);
        v27 = *(_QWORD *)(v25 + 32);
        v84 = v25;
        v80 = v27;
        v70 = 0;
        LOWORD(v83[0]) = 0;
        memset(&v83[1], 0, 0x40uLL);
        v28 = v22 + 592;
        v29 = 0LL;
        if ( *(_DWORD *)(v22 + 612) == EQoSPolicyEpoch )
          goto LABEL_56;
        v30 = KfRaiseIrql(2u);
        v64 = v30;
        _InterlockedIncrement(&dword_1C01BB248);
        if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
        {
          _InterlockedDecrement(&dword_1C01BB248);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v87);
          _InterlockedIncrement(&dword_1C01BB248);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
        }
        if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
        {
          _InterlockedDecrement(&dword_1C01BB248);
          KeLowerIrql(v30);
          *(_DWORD *)(v22 + 612) = EQoSPolicyEpoch;
          goto LABEL_56;
        }
        _InterlockedDecrement(&dword_1C01BB248);
        v31 = *(_QWORD *)v67;
        if ( (*(_DWORD *)(*(_QWORD *)v67 + 32LL) & 0x200) == 0 )
          InitializeEndpointContextFromParentContext(*(__int64 *)v67);
        v32 = *(_QWORD *)(v31 + 440) + 8LL;
        v33 = **(void ***)(*(_QWORD *)(*(_QWORD *)(v31 + 448) + 104LL) + 8LL);
        if ( (*(_DWORD *)(v28 + 16) & 0x40000000) != 0 )
          v29 = v28 + 32;
        if ( v80 )
        {
          v34 = *(_QWORD *)(v80 + 8);
          v83[1] = *(_QWORD *)(v34 + 16);
          LODWORD(v83[2]) = *(_DWORD *)(v34 + 48);
        }
        else
        {
          v83[1] = 0LL;
          LODWORD(v83[2]) = 0;
        }
        v83[8] = v29;
        LOWORD(v83[0]) = 127;
        HIWORD(v83[2]) = v65;
        LOWORD(v83[3]) = v66;
        WORD2(v83[2]) = v26;
        v83[4] = v80;
        v83[5] = *(_QWORD *)&v69[1];
        HIDWORD(v83[3]) = 6;
        v83[6] = v32;
        v83[7] = v33;
        if ( (v26 == 2 || v26 == 23) && v32 && v33 && v80 && *(_QWORD *)&v69[1] )
        {
          _InterlockedIncrement(&dword_1C01BB248);
          if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
          {
            _InterlockedDecrement(&dword_1C01BB248);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v88);
            _InterlockedIncrement(&dword_1C01BB248);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
          }
          for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
          {
            v37 = (void *)i[4];
            if ( !v37 )
              break;
            if ( RtlEqualSid(v37, v33) )
            {
              if ( !i )
                break;
              v38 = EQoSMatchNetPolicy(i, v83);
              v35 = v38;
              if ( !v38 )
                break;
              v39 = *(_QWORD *)(v38 + 136);
              do
                v40 = *(_DWORD *)(v39 + 32);
              while ( (v40 & 1) == 0
                   && v40 != _InterlockedCompareExchange((volatile signed __int32 *)(v39 + 32), v40 + 2, v40) );
              ExactMatchByType = *(_QWORD *)(v35 + 136);
              if ( !ExactMatchByType )
                break;
              goto LABEL_47;
            }
          }
          ExactMatchByType = EQoSpPolicyFindExactMatchByType(v83, 0LL, v35);
LABEL_47:
          v77 = EQoSPolicyEpoch;
          _InterlockedDecrement(&dword_1C01BB248);
          v41 = ExactMatchByType;
          if ( ExactMatchByType )
          {
            v42 = EQoSGetQoSProfileFlowHandle(ExactMatchByType, v83[1], v35, 0LL);
            v76 = v42;
            if ( v42 )
            {
              if ( v42 != -1 )
              {
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &LockHandle);
                while ( *(_DWORD *)(v28 + 8) )
                  ;
                v43 = *(_QWORD *)(v28 + 24) == 0LL;
                *(_DWORD *)(v28 + 20) = v77;
                if ( !v43 )
                  goto LABEL_55;
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
                *(_QWORD *)(v28 + 24) = PoolWithTag;
                if ( PoolWithTag )
                {
                  *PoolWithTag = 0LL;
                  PoolWithTag[1] = 0LL;
                  PoolWithTag[2] = 0LL;
LABEL_55:
                  *(_QWORD *)(*(_QWORD *)(v28 + 24) + 8LL) = ExactMatchByType;
                  *(_QWORD *)(*(_QWORD *)(v28 + 24) + 16LL) = v76;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  KeLowerIrql(v64);
                  goto LABEL_56;
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                KeLowerIrql(v64);
                EQoSDereferenceQoSProfile(ExactMatchByType);
                EQoSDereferenceQoSFlow(v76);
LABEL_56:
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v67 + 608LL), 0x80u);
                v45 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                v46 = *v45;
                if ( *v45 == 1 )
                {
                  v11 = 0LL;
                  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
                  KeQueryDpcWatchdogInformation(&WatchdogInformation);
                  DpcTimeCount = WatchdogInformation.DpcTimeCount;
                  v48 = v45 + 8;
                }
                else if ( v46 )
                {
                  if ( v46 == 2 )
                  {
                    DpcTimeCount = MEMORY[0xFFFFF78000000008];
                    v48 = v45 + 4;
                    v11 = 0LL;
                  }
                  else
                  {
                    if ( v46 != 3 )
                    {
                      v11 = 0LL;
LABEL_59:
                      if ( (int)WfpAleAuthorizeAccept(
                                  v67[0],
                                  *(_BYTE *)(v84 + 16) & 1,
                                  v66,
                                  v74,
                                  v71,
                                  *(_QWORD *)(v84 + 56),
                                  *(_DWORD *)(v84 + 64),
                                  *(NET_BUFFER_LIST **)(v84 + 8),
                                  (__int64)v69,
                                  (__int64)&v70) < 0 )
                      {
                        v49 = 0;
                        if ( (v70 & 0x20000000) != 0 )
                          v49 = 3;
                      }
                      else
                      {
                        v49 = 1;
                      }
                      v50 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                      v51 = *v50;
                      if ( *v50 == 1 )
                      {
                        memset(&v89, 0, sizeof(v89));
                        KeQueryDpcWatchdogInformation(&v89);
                        v52 = v89.DpcTimeCount;
                        v53 = v50 + 8;
                      }
                      else if ( v51 == 2 )
                      {
                        v52 = MEMORY[0xFFFFF78000000008];
                        v53 = v50 + 4;
                      }
                      else
                      {
                        if ( v51 != 3 )
                        {
LABEL_64:
                          v7 = v72;
                          if ( v49 == 1 )
                          {
                            v10 = v78;
                            v55 = TcpCreateAndAcceptTcb(
                                    a2,
                                    v78,
                                    0LL,
                                    v73,
                                    *(__int64 *)v67,
                                    *(void **)(*v72 + 32),
                                    *(_QWORD *)(*v72 + 24),
                                    *(_DWORD *)(*v72 + 20),
                                    v82,
                                    v81);
                            if ( v55 )
                            {
                              if ( (v69[0] & 0xFFFFFF) != 5 )
                              {
                                HIDWORD(v55[33].Next) = v69[0];
                                if ( dword_1C01B8064 == 1
                                  && (!TcpipTraceFiltersExist || (WORD1(v55[36].Next) & 0x1000) != 0)
                                  && (dword_1C01BECB4 & 0x40000) != 0 )
                                {
                                  v92[0] = v55;
                                  v92[1] = 0LL;
                                  Template_pqz(
                                    (unsigned int)L"Updating Template Accept TCB.",
                                    v54,
                                    (unsigned int)v92,
                                    (_DWORD)v55,
                                    v69[0],
                                    (__int64)L"Updating Template Accept TCB.");
                                }
                              }
                              v56 = *(_QWORD *)*v7;
                              *v7 = v56;
                              if ( (HIDWORD(v55[7].Next) & 4) != 0 && v56 != v79 )
                              {
                                result = TcpTcbReceive(v10, v55, v7, v79, a5, 0LL);
                              }
                              else
                              {
                                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v55);
                                result = (unsigned int)_InterlockedExchangeAdd(
                                                         (volatile signed __int32 *)&v55[6].Next + 2,
                                                         0xFFFFFFFF);
                                if ( (_DWORD)result == 1 )
                                {
                                  if ( (HIDWORD(v55[7].Next) & 1) != 0 && KeGetCurrentIrql() )
                                  {
                                    result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, &v55[30]);
                                  }
                                  else
                                  {
                                    v55[30].Next = 0LL;
                                    result = TcpCleanupTcbWorkQueueRoutine();
                                  }
                                }
                              }
                              goto LABEL_70;
                            }
                          }
                          else
                          {
                            if ( v49 == 3 )
                              *(_DWORD *)(*(_QWORD *)(*v72 + 8) + 140LL) = -1073741790;
                            InetInspectCleanupEndpoint(*(_QWORD *)v67);
                            v10 = v78;
                          }
                          goto LABEL_92;
                        }
                        --v50[26];
                        v53 = v50 + 14;
                        v52 = MEMORY[0xFFFFF78000000008];
                        if ( !v50[26] )
                          *v50 = 0;
                      }
                      v53[2] += v52 - *v53;
                      goto LABEL_64;
                    }
                    ++v45[26];
                    v48 = v45 + 14;
                    DpcTimeCount = MEMORY[0xFFFFF78000000008];
                    v11 = 0LL;
                  }
                }
                else
                {
                  v48 = v45 + 14;
                  *v45 = 3;
                  memset(v45 + 14, 0, 0x30uLL);
                  memset(v45 + 2, 0, 0x30uLL);
                  v45[26] = 1;
                  v11 = 0LL;
                  DpcTimeCount = MEMORY[0xFFFFF78000000008];
                }
                *v48 = DpcTimeCount;
                goto LABEL_59;
              }
              --v77;
            }
            EQoSDereferenceQoSProfile(v41);
          }
        }
        else
        {
          v77 = EQoSPolicyEpoch;
        }
        *(_DWORD *)(v28 + 20) = v77;
        KeLowerIrql(v64);
        goto LABEL_56;
      }
      if ( !v24 )
        TcpDiscardReceive(v10, *v7, *(_QWORD *)*v7, 0, 0);
      InetInspectCleanupEndpoint(v22);
    }
LABEL_92:
    v8 = a5;
LABEL_93:
    result = *v7;
    v58 = *(_QWORD *)*v7;
    *v7 = v58;
    if ( v58 == v79 )
      goto LABEL_70;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 8));
    result = *(unsigned int *)(a2 + 28);
    if ( (result & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_70;
    }
  }
  v68 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( !v15 )
  {
    v60 = TcpInspectListenerReceive(a2, v13, v10, (_DWORD)v7, (__int64)&v68);
    v11 = v60;
    if ( !v60 || v60 == -1 )
    {
LABEL_106:
      v11 = 0LL;
      goto LABEL_92;
    }
  }
  SynTcb = TcpCreateSynTcb(
             a2,
             v10,
             v82,
             (_DWORD)v81,
             *(_WORD *)(v13 + 2),
             *(_WORD *)v13,
             *(_QWORD *)(*v7 + 32),
             *(_QWORD *)(*v7 + 24),
             *(_DWORD *)(*v7 + 20),
             v13);
  if ( !SynTcb )
  {
    if ( v11 )
      InetInspectCleanupEndpoint(v11);
    goto LABEL_106;
  }
  if ( (v68 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(SynTcb + 164) = v68;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
      && (dword_1C01BECB4 & 0x40000) != 0 )
    {
      v90[0] = SynTcb;
      v90[1] = 0LL;
      Template_pqz(
        (unsigned int)L"Updating Template Accept SYNTCB.",
        v61,
        (unsigned int)v90,
        SynTcb,
        v68,
        (__int64)L"Updating Template Accept SYNTCB.");
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
  _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
  if ( !v15 )
    *(_QWORD *)(SynTcb + 96) = v11;
  if ( (*(_BYTE *)(a2 + 249) & 0x20) == 0
    || (v63 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb), v63 == 1) )
  {
    TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
  }
  else if ( v63 == 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
  }
  else if ( v63 == 2 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
    TcpResetSend(
      v73,
      v10,
      *(_QWORD *)(*v7 + 32),
      *(_QWORD *)(*v7 + 24),
      *(_DWORD *)(*v7 + 20),
      *(_BYTE *)(*v7 + 16) & 1);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
  }
  TcpDereferenceSynTcb(SynTcb);
  result = *v7;
  *v7 = *(_QWORD *)*v7;
LABEL_70:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, a2 + 128);
    }
    else
    {
      *(_QWORD *)(a2 + 128) = 0LL;
      return TcpCleanupListenerWorkQueueRoutine();
    }
  }
  return result;
}
