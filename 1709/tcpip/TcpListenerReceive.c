/*
 * XREFs of TcpListenerReceive @ 0x1C008CD9C
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     QimInspectCreateEndpoint @ 0x1C003CC14 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C009072C (WfpAleEndpointTeardownHandler.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00AAB6C (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetInspectRespondDatagram @ 0x1C011D1BC (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetGetRandomRngNumber @ 0x1C011DAD4 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     McTemplateK0pqz @ 0x1C01227E8 (McTemplateK0pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C0128C10 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C012E15C (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C012E2EC (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0136D54 (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C015AE1C (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C015AE90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C015AF58 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01637D0 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // r14
  int v9; // edi
  char v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r12
  char v15; // al
  char v16; // cl
  __int64 v17; // rcx
  __int64 v18; // rax
  __int16 v19; // r14
  __int64 v20; // r13
  int v21; // edi
  int Endpoint; // eax
  int v23; // eax
  __int64 v24; // r13
  __int16 v25; // r14
  PSLIST_ENTRY v26; // rdi
  _DWORD *v27; // rdi
  int v28; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v30; // r14
  int v31; // r13d
  int v32; // r14d
  int *v33; // rdi
  int v34; // eax
  ULONG v35; // ecx
  __int64 v36; // rax
  int v37; // edx
  __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 result; // rax
  __int64 v41; // rcx
  int v42; // r9d
  __int64 v43; // r14
  KSPIN_LOCK *v44; // rcx
  __int64 v45; // r10
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 SynTcb; // rdi
  int v49; // eax
  int v50[2]; // [rsp+38h] [rbp-C8h]
  int v51[2]; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v53; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v54; // [rsp+74h] [rbp-8Ch]
  KSPIN_LOCK *v55; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+88h] [rbp-78h]
  int v58; // [rsp+90h] [rbp-70h] BYREF
  int v59; // [rsp+94h] [rbp-6Ch] BYREF
  int v60; // [rsp+98h] [rbp-68h]
  _DWORD v61[3]; // [rsp+9Ch] [rbp-64h] BYREF
  int v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+D8h] [rbp-28h]
  __int64 v69; // [rsp+E0h] [rbp-20h]
  _QWORD v70[4]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v71[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v72[10]; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v74[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v75[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v76[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v77[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v79; // [rsp+1E0h] [rbp+E0h] BYREF

  v7 = a5;
  v9 = a6;
  v56 = a5;
  v12 = 0;
  v57 = a6;
  v68 = a7;
  v69 = a4;
  while ( 1 )
  {
    v13 = *a3;
    v14 = *(_QWORD *)(*a3 + 72);
    if ( (*(_BYTE *)(v14 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v14 + 13) & 4) != 0
        || (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           a4,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) != 1 )
      {
        goto LABEL_56;
      }
      TcpResetSend(
        v14,
        a1,
        *(_QWORD *)(*a3 + 32),
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_61;
    }
    if ( (*(_BYTE *)(v13 + 16) & 1) == 0 && (*(_DWORD *)(a2 + 28) & 0x10) != 0 )
    {
      if ( !dword_1C01F6074 || (v15 = 0, *(_DWORD *)(*(_QWORD *)(v13 + 56) + 48LL) == 1) )
        v15 = 1;
      if ( v15
        && v7[6]
        && v7[6] > (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL)
                                                                      + 8LL * *v7) + 80LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
LABEL_61:
        TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
        goto LABEL_56;
      }
    }
    v16 = *(_BYTE *)(a2 + 250);
    if ( (v16 & 0x40) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(((unsigned __int64)*v7 << 7) + *(_QWORD *)(a1 + 128) + 104);
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           v42,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
        TcpResetSend(
          v14,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_56;
    }
    if ( SynAttackInProgress )
    {
      v12 = 1;
      if ( (*(_BYTE *)(a2 + 252) & 8) == 0 )
        break;
    }
    if ( (v16 & 0x20) != 0 )
      break;
    v58 = 5;
    v12 = 0;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( *(_QWORD *)(a2 + 40) == a1 )
    {
      v17 = *(_QWORD *)(a2 + 256);
    }
    else if ( a1 == *(_QWORD *)(a2 + 280) )
    {
      v17 = *(_QWORD *)(a2 + 272);
    }
    else
    {
      v17 = 0LL;
    }
    v71[1] = *a3;
    v18 = *(_QWORD *)(a1 + 48);
    v71[0] = v17;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v18 + 56))(v71) )
      goto LABEL_56;
    v19 = *(_WORD *)(a1 + 24);
    v20 = *(_QWORD *)(a2 + 80);
    v21 = WfpAleEndpointCreationHandler(
            v20,
            v19,
            1,
            6,
            *(_QWORD *)(a2 + 48),
            *(_QWORD *)(a2 + 168),
            0LL,
            0LL,
            (PSLIST_ENTRY *)&v55);
    if ( v21 < 0 )
    {
      v12 = 0;
    }
    else
    {
      Endpoint = QimInspectCreateEndpoint(v20, (__int64)v55, v19, 6);
      v12 = 0;
      v21 = Endpoint;
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(v55);
        WfpAleEndpointTeardownHandler(v55);
        v55 = 0LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    {
      v50[0] = v21;
      v74[1] = 0LL;
      v74[0] = a2;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v74,
        a2,
        (char)&v55,
        16,
        v21 >= 0,
        *(_QWORD *)v50);
    }
    if ( v21 )
      goto LABEL_54;
    v23 = InetInspectReceiveTcpDatagram(
            a2,
            v55,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(v14 + 2),
            *(_WORD *)v14,
            0LL,
            *a3,
            1,
            4 * (*(unsigned __int8 *)(v14 + 12) >> 4),
            0LL);
    if ( v23 != 1 )
    {
      if ( !v23 )
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      v44 = v55;
LABEL_72:
      InetInspectCleanupEndpoint(v44);
      goto LABEL_54;
    }
    v24 = *a3;
    v25 = *(_WORD *)(a1 + 24);
    v62 = 4 * (*(unsigned __int8 *)(v14 + 12) >> 4);
    v60 = *(_DWORD *)(v24 + 48);
    v53 = *(_WORD *)v14;
    v66 = *(unsigned int **)(v24 + 24);
    v54 = *(_WORD *)(v14 + 2);
    v67 = *(_QWORD *)(v24 + 32);
    *(_QWORD *)&v61[1] = v55;
    v61[0] = 0;
    v65 = 0LL;
    v64 = 0LL;
    LOWORD(v72[0]) = 0;
    memset(&v72[1], 0, 0x40uLL);
    memset(v70, 0, sizeof(v70));
    v26 = (PSLIST_ENTRY)(v55 + 80);
    v63 = 0LL;
    if ( *((_DWORD *)v55 + 165) != EQoSPolicyEpoch )
    {
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
      if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      {
        _InterlockedDecrement(&dword_1C01F34A8);
        KeLowerIrql(NewIrql[0]);
        HIDWORD(v26[1].Next) = EQoSPolicyEpoch;
        goto LABEL_25;
      }
      _InterlockedDecrement(&dword_1C01F34A8);
      QimCaptureSecurityInfoFromAleEndpoint(*(_QWORD *)&v61[1], &v65, &v64, &v63);
      QimInitializePolicyMatchingRequest(v72, v67, v63);
      HIWORD(v72[2]) = v54;
      v72[5] = v66;
      LOWORD(v72[3]) = v53;
      v72[6] = v64;
      LOWORD(v72[0]) = 127;
      v72[7] = v65;
      WORD2(v72[2]) = v25;
      v72[4] = v45;
      HIDWORD(v72[3]) = 6;
      EQoSPolicyFindExactMatch(v72, v70);
      if ( v70[1] )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
        while ( *((_DWORD *)&v26->Next + 2) )
          ;
        v46 = v70[2];
        v47 = v70[1];
        HIDWORD(v26[1].Next) = v70[3];
        if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v26, v47, v46) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(NewIrql[0]);
          EQoSDereferenceQoSProfile(v70[1]);
          EQoSDereferenceQoSFlow(v70[2]);
          goto LABEL_25;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        HIDWORD(v26[1].Next) = v70[3];
      }
      KeLowerIrql(NewIrql[0]);
    }
LABEL_25:
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)&v61[1] + 656LL), 0x80u);
    v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v28 = *v27;
    if ( !*v27 )
    {
      *v27 = 3;
      v30 = v27 + 14;
      memset(v27 + 14, 0, 0x30uLL);
      memset(v27 + 2, 0, 0x30uLL);
      v27[26] = 1;
LABEL_88:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_28:
      *v30 = DpcTimeCount;
      goto LABEL_29;
    }
    switch ( v28 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v30 = v27 + 8;
        goto LABEL_28;
      case 2:
        v30 = v27 + 4;
        goto LABEL_88;
      case 3:
        ++v27[26];
        v30 = v27 + 14;
        goto LABEL_88;
    }
LABEL_29:
    v31 = WfpAleAuthorizeAccept(
            *(__int64 *)&v61[1],
            v67,
            v54,
            v66,
            *(_BYTE *)(v24 + 16) & 1,
            v53,
            v60,
            v62,
            *(int ***)(v24 + 56),
            *(_DWORD *)(v24 + 64),
            *(NET_BUFFER_LIST **)(v24 + 8),
            (__int64)&v58,
            v61);
    if ( v31 < 0 )
      v32 = (v61[0] & 0x20000000) != 0 ? 3 : 0;
    else
      v32 = 1;
    v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v34 = *v33;
    if ( *v33 == 1 )
    {
      memset(&v79, 0, sizeof(v79));
      KeQueryDpcWatchdogInformation(&v79);
      v35 = v79.DpcTimeCount;
      v36 = 8LL;
LABEL_33:
      v33[v36 + 2] += v35 - v33[v36];
      goto LABEL_34;
    }
    if ( v34 == 2 )
    {
      v35 = MEMORY[0xFFFFF78000000008];
      v36 = 4LL;
      goto LABEL_33;
    }
    if ( v34 == 3 )
    {
      --v33[26];
      v35 = MEMORY[0xFFFFF78000000008];
      if ( !v33[26] )
        *v33 = 0;
      v36 = 14LL;
      goto LABEL_33;
    }
LABEL_34:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    {
      v51[0] = v31;
      v75[1] = 0LL;
      v75[0] = *(_QWORD *)&v61[1];
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v75,
        a2,
        v61[1],
        2,
        v32,
        *(_QWORD *)v51);
    }
    if ( v32 == 1 )
    {
      v12 = 0;
      v7 = v56;
      if ( v55 )
      {
        v38 = TcpCreateAndAcceptTcb(
                a2,
                a1,
                0LL,
                v14,
                *a3,
                v56,
                v55,
                *(_QWORD *)(*a3 + 32),
                *(_QWORD *)(*a3 + 24),
                *(_DWORD *)(*a3 + 20),
                v57,
                v68);
        if ( v38 )
        {
          if ( (v58 & 0xFFFFFF) != 5 )
          {
            *(_DWORD *)(v38 + 564) = v58;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v38 + 610) & 0x200) != 0)
              && (dword_1C01F6F34 & 0x40000) != 0 )
            {
              v76[0] = v38;
              v76[1] = 0LL;
              McTemplateK0pqz(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v37,
                (unsigned int)v76,
                v38,
                v58,
                (__int64)L"Updating Template Accept TCB.");
            }
          }
          v39 = *(_QWORD *)*a3;
          *a3 = v39;
          if ( (*(_DWORD *)(v38 + 116) & 4) != 0 && v39 != v69 )
          {
            TcpTcbReceive(a1, v38, a3, v69, v7, 0LL);
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v38);
            if ( !*(_DWORD *)(v38 + 104) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 104), 0xFFFFFFFF) == 1 )
            {
              if ( (*(_DWORD *)(v38 + 116) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v38 + 512);
              }
              else
              {
                *(_QWORD *)(v38 + 512) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v38 + 512));
              }
            }
          }
          goto LABEL_45;
        }
      }
      goto LABEL_55;
    }
    if ( v32 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
    InetInspectCleanupEndpoint(v55);
    v12 = 0;
LABEL_54:
    v7 = v56;
LABEL_55:
    v9 = v57;
LABEL_56:
    v41 = *(_QWORD *)*a3;
    *a3 = v41;
    if ( v41 == v69 )
      goto LABEL_45;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_45;
    }
  }
  v59 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( v12 )
  {
    v43 = 0LL;
  }
  else
  {
    v43 = TcpInspectListenerReceive(a2, v14, a1, (_DWORD)a3, (__int64)&v59);
    if ( !v43 )
      v43 = -1LL;
  }
  if ( v43 == -1 )
  {
    v7 = v56;
    v12 = 0;
    goto LABEL_56;
  }
  SynTcb = TcpCreateSynTcb(
             a2,
             a1,
             v9,
             v68,
             *(_WORD *)(v14 + 2),
             *(_WORD *)v14,
             *(_QWORD *)(*a3 + 32),
             *(_QWORD *)(*a3 + 24),
             *(_DWORD *)(*a3 + 20),
             v14);
  if ( !SynTcb )
  {
    v12 = 0;
    if ( !v43 )
      goto LABEL_54;
    v44 = (KSPIN_LOCK *)v43;
    goto LABEL_72;
  }
  if ( (v59 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(SynTcb + 168) = v59;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
      && (dword_1C01F6F34 & 0x40000) != 0 )
    {
      v77[0] = SynTcb;
      v77[1] = 0LL;
      McTemplateK0pqz(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        0,
        (unsigned int)v77,
        SynTcb,
        v59,
        (__int64)L"Updating Template Accept SYNTCB.");
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
  _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
  if ( !v12 )
    *(_QWORD *)(SynTcb + 96) = v43;
  if ( (*(_BYTE *)(a2 + 250) & 0x20) != 0 )
    v49 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb);
  else
    v49 = 1;
  switch ( v49 )
  {
    case 1:
      TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
      break;
    case 3:
      KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
      break;
    case 2:
      TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
      TcpResetSend(
        v14,
        a1,
        *(_QWORD *)(*a3 + 32),
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1);
      break;
    default:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
      break;
  }
  TcpDereferenceSynTcb(SynTcb);
  *a3 = *(_QWORD *)*a3;
LABEL_45:
  if ( !*(_DWORD *)(a2 + 24) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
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
