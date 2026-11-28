/*
 * XREFs of TcpListenerReceive @ 0x1C0088B00
 * Callers:
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleAuthorizeAccept @ 0x1C0089880 (WfpAleAuthorizeAccept.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B9644 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSMatchNetPolicy @ 0x1C00B9E00 (EQoSMatchNetPolicy.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetInspectRespondDatagram @ 0x1C0118984 (InetInspectRespondDatagram.c)
 *     InetGetRandomRngNumber @ 0x1C0118FCC (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     Template_pqz @ 0x1C0122B0C (Template_pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C0124464 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0129308 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0129494 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0132194 (TcpInspectListenerReceive.c)
 *     TcpLogPacketDiscard @ 0x1C0132350 (TcpLogPacketDiscard.c)
 */

void __fastcall TcpListenerReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, __int64 a5, __int64 a6, __int64 a7)
{
  unsigned int *v7; // rdi
  __int64 *v8; // r15
  int v9; // ebx
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r12
  char v14; // cl
  unsigned __int64 v15; // rcx
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rax
  __int16 v21; // bx
  __int64 v22; // rsi
  int Endpoint; // edi
  __int16 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rsi
  int v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  __int64 v30; // rcx
  __int16 v31; // di
  __int64 v32; // r13
  KIRQL v33; // bl
  int *v34; // rbx
  int v35; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdx
  void *v40; // r15
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // r8
  __int64 *i; // rbx
  void *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  signed __int32 v48; // eax
  __int64 v49; // rbx
  __int64 v50; // rax
  bool v51; // zf
  _QWORD *PoolWithTag; // rax
  int v53; // edi
  int *v54; // rbx
  int v55; // eax
  _DWORD *v56; // rcx
  ULONG v57; // eax
  int v58; // edx
  __int64 v59; // rbx
  _QWORD *v60; // rdx
  int v61; // edx
  __int64 SynTcb; // rbx
  int v63; // eax
  KIRQL v64; // [rsp+70h] [rbp-90h]
  __int16 v65; // [rsp+72h] [rbp-8Eh]
  __int16 v66; // [rsp+74h] [rbp-8Ch]
  int v67[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v68; // [rsp+80h] [rbp-80h]
  int v69; // [rsp+88h] [rbp-78h] BYREF
  int v70; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  int v73; // [rsp+A0h] [rbp-60h] BYREF
  int v74; // [rsp+A4h] [rbp-5Ch]
  int v75; // [rsp+A8h] [rbp-58h]
  __int64 *v76; // [rsp+B0h] [rbp-50h]
  __int64 ExactMatchByType; // [rsp+C0h] [rbp-40h]
  __int64 v78; // [rsp+C8h] [rbp-38h]
  int v79; // [rsp+D0h] [rbp-30h]
  __int64 v80; // [rsp+D8h] [rbp-28h]
  __int64 v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  _QWORD *v83; // [rsp+F0h] [rbp-10h]
  __int16 v84; // [rsp+100h] [rbp+0h] BYREF
  __int64 v85; // [rsp+108h] [rbp+8h]
  __int64 v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+118h] [rbp+18h]
  __int64 v88; // [rsp+120h] [rbp+20h]
  __int64 v89; // [rsp+128h] [rbp+28h]
  __int64 v90; // [rsp+130h] [rbp+30h]
  void *v91; // [rsp+138h] [rbp+38h]
  __int64 v92; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+150h] [rbp+50h]
  _QWORD v94[2]; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v98[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v99[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v101; // [rsp+1E8h] [rbp+E8h] BYREF

  v7 = (unsigned int *)a5;
  v8 = a3;
  v9 = a6;
  v11 = a1;
  v68 = (unsigned int *)a5;
  v71 = a6;
  v82 = a7;
  v83 = a4;
  v76 = a3;
  v81 = a1;
  while ( 1 )
  {
    v12 = *v8;
    v13 = *(_QWORD *)(*v8 + 72);
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v12,
                           *(unsigned __int16 *)(v11 + 24),
                           (_DWORD)a3,
                           *(unsigned __int16 *)(v13 + 2),
                           *(_WORD *)v13,
                           *v8,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          v13,
          v11,
          *(_QWORD *)(*v8 + 32),
          *(_QWORD *)(*v8 + 24),
          *(_DWORD *)(*v8 + 20),
          *(_BYTE *)(*v8 + 16) & 1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(v11 + 24), *v8, 23LL);
      }
      goto LABEL_37;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0
      && v7[2]
      && v7[2] > (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 80) + 24LL)
                                                                    + 8LL * *v7) + 80LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_37;
    }
    v14 = *(_BYTE *)(a2 + 249);
    if ( (v14 & 0x40) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      v15 = (unsigned __int64)*v7 << 7;
      ++*(_QWORD *)(v15 + *(_QWORD *)(v11 + 128) + 104);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v15,
                           *(unsigned __int16 *)(v11 + 24),
                           (_DWORD)a3,
                           *(unsigned __int16 *)(v13 + 2),
                           *(_WORD *)v13,
                           *v8,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
        TcpResetSend(
          v13,
          v11,
          *(_QWORD *)(*v8 + 32),
          *(_QWORD *)(*v8 + 24),
          *(_DWORD *)(*v8 + 20),
          *(_BYTE *)(*v8 + 16) & 1);
      goto LABEL_37;
    }
    if ( !SynAttackInProgress )
      break;
    v16 = 1;
    if ( (*(_BYTE *)(a2 + 251) & 4) != 0 )
      goto LABEL_17;
LABEL_12:
    v70 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( v16 )
    {
      v18 = 0LL;
LABEL_123:
      SynTcb = TcpCreateSynTcb(
                 a2,
                 v11,
                 v9,
                 v82,
                 *(_WORD *)(v13 + 2),
                 *(_WORD *)v13,
                 *(_QWORD *)(*v8 + 32),
                 *(_QWORD *)(*v8 + 24),
                 *(_DWORD *)(*v8 + 20),
                 v13);
      if ( SynTcb )
      {
        if ( (v70 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(SynTcb + 164) = v70;
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
            && (dword_1C01CFF34 & 0x40000) != 0 )
          {
            v99[0] = SynTcb;
            v99[1] = 0LL;
            Template_pqz(
              (unsigned int)L"Updating Template Accept SYNTCB.",
              v61,
              (unsigned int)v99,
              SynTcb,
              v70,
              (__int64)L"Updating Template Accept SYNTCB.");
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
        _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
        if ( !v16 )
          *(_QWORD *)(SynTcb + 96) = v18;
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
            v13,
            v11,
            *(_QWORD *)(*v8 + 32),
            *(_QWORD *)(*v8 + 24),
            *(_DWORD *)(*v8 + 20),
            *(_BYTE *)(*v8 + 16) & 1);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
        }
        TcpDereferenceSynTcb(SynTcb);
        *v8 = *(_QWORD *)*v8;
        goto LABEL_40;
      }
      if ( v18 )
      {
        v28 = v18;
        goto LABEL_34;
      }
      goto LABEL_35;
    }
    v17 = TcpInspectListenerReceive(a2, v13, v11, (_DWORD)v8, (__int64)&v70);
    v18 = v17;
    if ( v17 && v17 != -1 )
      goto LABEL_123;
    v7 = v68;
LABEL_37:
    v29 = *(_QWORD **)*v8;
    *v8 = (__int64)v29;
    if ( v29 == v83 )
      goto LABEL_40;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_40;
    }
  }
  v16 = 0;
LABEL_17:
  if ( (v14 & 0x20) != 0 )
    goto LABEL_12;
  v69 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( *(_QWORD *)(a2 + 40) == v11 )
  {
    v19 = *(_QWORD *)(a2 + 256);
  }
  else if ( v11 == *(_QWORD *)(a2 + 280) )
  {
    v19 = *(_QWORD *)(a2 + 272);
  }
  else
  {
    v19 = 0LL;
  }
  v94[1] = *v8;
  v20 = *(_QWORD *)(v11 + 48);
  v94[0] = v19;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(v20 + 56))(v94, 0LL) )
    goto LABEL_37;
  v21 = *(_WORD *)(v11 + 24);
  v22 = *(_QWORD *)(a2 + 80);
  Endpoint = WfpAleEndpointCreationHandler(
               v22,
               v21,
               1,
               6,
               *(_QWORD *)(a2 + 48),
               *(_QWORD *)(a2 + 168),
               0LL,
               0LL,
               (PSLIST_ENTRY *)v67);
  if ( Endpoint < 0 )
  {
    v25 = *(_QWORD *)v67;
  }
  else
  {
    v24 = v21;
    v25 = *(_QWORD *)v67;
    Endpoint = QimInspectCreateEndpoint(v22, *(__int64 *)v67, v24, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v25);
      WfpAleEndpointTeardownHandler(v25);
      v26 = 0LL;
      v25 = 0LL;
      *(_QWORD *)v67 = 0LL;
      goto LABEL_29;
    }
  }
  v26 = 0LL;
LABEL_29:
  if ( Endpoint )
    goto LABEL_35;
  v27 = InetInspectReceiveTcpDatagram(
          v25,
          *(_WORD *)(v11 + 24),
          *(_WORD *)(v13 + 2),
          *(_WORD *)v13,
          0LL,
          *v8,
          1,
          4 * (*(unsigned __int8 *)(v13 + 12) >> 4),
          0LL);
  if ( v27 != 1 )
  {
    if ( !v27 )
      TcpDiscardReceive(v11, *v8, *(_QWORD *)*v8, 0, 0);
    v28 = v25;
LABEL_34:
    InetInspectCleanupEndpoint(v28);
LABEL_35:
    v7 = v68;
LABEL_36:
    v9 = v71;
    goto LABEL_37;
  }
  v30 = *v8;
  v31 = *(_WORD *)(v11 + 24);
  v32 = v25 + 592;
  v74 = 4 * (*(unsigned __int8 *)(v13 + 12) >> 4);
  v75 = *(_DWORD *)(v30 + 48);
  v65 = *(_WORD *)v13;
  v72 = *(_QWORD *)(v30 + 24);
  v66 = *(_WORD *)(v13 + 2);
  v80 = *(_QWORD *)(v30 + 32);
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = v30;
  v73 = 0;
  v84 = 0;
  if ( *(_DWORD *)(v25 + 612) != EQoSPolicyEpoch )
  {
    v33 = KfRaiseIrql(2u);
    v64 = v33;
    _InterlockedIncrement(&dword_1C01CC4C8);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01CC4C8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &LockHandle);
      _InterlockedIncrement(&dword_1C01CC4C8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01CC4C8);
      KeLowerIrql(v33);
      *(_DWORD *)(v32 + 20) = EQoSPolicyEpoch;
      goto LABEL_47;
    }
    _InterlockedDecrement(&dword_1C01CC4C8);
    v38 = *(_QWORD *)v67;
    if ( (*(_DWORD *)(*(_QWORD *)v67 + 32LL) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(*(__int64 *)v67);
    v39 = *(_QWORD *)(v38 + 440) + 8LL;
    v40 = **(void ***)(*(_QWORD *)(*(_QWORD *)(v38 + 448) + 104LL) + 8LL);
    if ( (*(_DWORD *)(v32 + 16) & 0x40000000) != 0 )
      v26 = v32 + 32;
    if ( v80 )
    {
      v41 = *(_QWORD *)(v80 + 8);
      v85 = *(_QWORD *)(v41 + 16);
      v42 = *(_DWORD *)(v41 + 48);
    }
    else
    {
      v42 = 0;
      v85 = 0LL;
    }
    LODWORD(v86) = v42;
    v84 = 127;
    HIWORD(v86) = v66;
    v92 = v26;
    LOWORD(v87) = v65;
    WORD2(v86) = v31;
    v88 = v80;
    v89 = v72;
    HIDWORD(v87) = 6;
    v90 = v39;
    v91 = v40;
    if ( v31 != 2 && v31 != 23 || !v39 || !v40 || !v80 || !v72 )
    {
      v79 = EQoSPolicyEpoch;
      goto LABEL_92;
    }
    _InterlockedIncrement(&dword_1C01CC4C8);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01CC4C8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v97);
      _InterlockedIncrement(&dword_1C01CC4C8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v97);
    }
    for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
    {
      v45 = (void *)i[4];
      if ( !v45 )
        break;
      if ( RtlEqualSid(v45, v40) )
      {
        if ( i )
        {
          v46 = EQoSMatchNetPolicy(i, &v84);
          v43 = v46;
          if ( v46 )
          {
            v47 = *(_QWORD *)(v46 + 136);
            do
              v48 = *(_DWORD *)(v47 + 32);
            while ( (v48 & 1) == 0
                 && v48 != _InterlockedCompareExchange((volatile signed __int32 *)(v47 + 32), v48 + 2, v48) );
            ExactMatchByType = *(_QWORD *)(v43 + 136);
            if ( ExactMatchByType )
              goto LABEL_79;
          }
        }
        break;
      }
    }
    ExactMatchByType = EQoSpPolicyFindExactMatchByType(&v84, 0LL, v43);
LABEL_79:
    v79 = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_1C01CC4C8);
    v49 = ExactMatchByType;
    if ( ExactMatchByType )
    {
      v50 = EQoSGetQoSProfileFlowHandle(ExactMatchByType, v85, v43, 0LL);
      v78 = v50;
      if ( !v50 )
        goto LABEL_83;
      if ( v50 == -1 )
      {
        --v79;
LABEL_83:
        EQoSDereferenceQoSProfile(v49);
        goto LABEL_92;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v95);
      while ( *(_DWORD *)(v32 + 8) )
        ;
      v51 = *(_QWORD *)(v32 + 24) == 0LL;
      *(_DWORD *)(v32 + 20) = v79;
      if ( v51 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
        *(_QWORD *)(v32 + 24) = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          goto LABEL_89;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
        KeLowerIrql(v64);
        EQoSDereferenceQoSProfile(ExactMatchByType);
        EQoSDereferenceQoSFlow(v78);
        v8 = v76;
      }
      else
      {
LABEL_89:
        *(_QWORD *)(*(_QWORD *)(v32 + 24) + 8LL) = ExactMatchByType;
        *(_QWORD *)(*(_QWORD *)(v32 + 24) + 16LL) = v78;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
        KeLowerIrql(v64);
        v8 = v76;
      }
    }
    else
    {
LABEL_92:
      *(_DWORD *)(v32 + 20) = v79;
      KeLowerIrql(v64);
      v8 = v76;
    }
  }
LABEL_47:
  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v67 + 608LL), 0x80u);
  v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( !*v34 )
  {
    *v34 = 3;
    *((_QWORD *)v34 + 7) = 0LL;
    v37 = v34 + 14;
    *((_QWORD *)v34 + 8) = 0LL;
    *((_QWORD *)v34 + 9) = 0LL;
    *((_QWORD *)v34 + 10) = 0LL;
    *((_QWORD *)v34 + 11) = 0LL;
    *((_QWORD *)v34 + 12) = 0LL;
    *((_QWORD *)v34 + 1) = 0LL;
    *((_QWORD *)v34 + 2) = 0LL;
    *((_QWORD *)v34 + 3) = 0LL;
    *((_QWORD *)v34 + 4) = 0LL;
    *((_QWORD *)v34 + 5) = 0LL;
    *((_QWORD *)v34 + 6) = 0LL;
    v34[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_96;
  }
  switch ( v35 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v37 = v34 + 8;
      goto LABEL_96;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v37 = v34 + 4;
LABEL_96:
      *v37 = DpcTimeCount;
      break;
    case 3:
      ++v34[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v37 = v34 + 14;
      goto LABEL_96;
  }
  if ( (int)WfpAleAuthorizeAccept(
              v67[0],
              *(_BYTE *)(v93 + 16) & 1,
              v65,
              v75,
              v74,
              *(_QWORD *)(v93 + 56),
              *(_DWORD *)(v93 + 64),
              *(NET_BUFFER_LIST **)(v93 + 8),
              (__int64)&v69,
              (__int64)&v73) < 0 )
    v53 = (v73 & 0x20000000) != 0 ? 3 : 0;
  else
    v53 = 1;
  v54 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v55 = *v54;
  if ( *v54 == 1 )
  {
    memset(&v101, 0, sizeof(v101));
    KeQueryDpcWatchdogInformation(&v101);
    v57 = v101.DpcTimeCount;
    v56 = v54 + 8;
    goto LABEL_107;
  }
  if ( v55 == 2 )
  {
    v56 = v54 + 4;
    v57 = MEMORY[0xFFFFF78000000008];
    goto LABEL_107;
  }
  if ( v55 == 3 )
  {
    --v54[26];
    v56 = v54 + 14;
    v57 = MEMORY[0xFFFFF78000000008];
    if ( !v54[26] )
      *v54 = 0;
LABEL_107:
    v56[2] += v57 - *v56;
  }
  if ( v53 != 1 )
  {
    if ( v53 == 3 )
      *(_DWORD *)(*(_QWORD *)(*v8 + 8) + 140LL) = -1073741790;
    InetInspectCleanupEndpoint(*(__int64 *)v67);
    v11 = v81;
    goto LABEL_35;
  }
  v7 = v68;
  v11 = v81;
  v59 = TcpCreateAndAcceptTcb(
          a2,
          v81,
          0,
          v13,
          *v8,
          (__int64)v68,
          *(__int64 *)v67,
          *(_QWORD *)(*v8 + 32),
          *(_QWORD *)(*v8 + 24),
          *(_DWORD *)(*v8 + 20),
          v71,
          v82);
  if ( !v59 )
    goto LABEL_36;
  if ( (v69 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(v59 + 540) = v69;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v59 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x40000) != 0 )
    {
      v98[0] = v59;
      v98[1] = 0LL;
      Template_pqz(
        (unsigned int)L"Updating Template Accept TCB.",
        v58,
        (unsigned int)v98,
        v59,
        v69,
        (__int64)L"Updating Template Accept TCB.");
    }
  }
  v60 = *(_QWORD **)*v8;
  *v8 = (__int64)v60;
  if ( (*(_DWORD *)(v59 + 116) & 4) == 0 || v60 == v83 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v59);
    if ( !*(_DWORD *)(v59 + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v59 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v59 + 488);
      }
      else
      {
        *(_QWORD *)(v59 + 488) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v59 + 488));
      }
    }
  }
  else
  {
    TcpTcbReceive(v11, v59, v8, v83, v7, 0LL);
  }
LABEL_40:
  if ( !*(_DWORD *)(a2 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, a2 + 128);
    }
    else
    {
      *(_QWORD *)(a2 + 128) = 0LL;
      TcpCleanupListenerWorkQueueRoutine((_QWORD *)(a2 + 128));
    }
  }
}
