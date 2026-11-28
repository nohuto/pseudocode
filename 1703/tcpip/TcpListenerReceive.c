/*
 * XREFs of TcpListenerReceive @ 0x1C007F1C0
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     QimInspectCreateEndpoint @ 0x1C0012024 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectRespondDatagram @ 0x1C005A1A0 (InetInspectRespondDatagram.c)
 *     TcpLogPacketDiscard @ 0x1C0077904 (TcpLogPacketDiscard.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C007F040 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C01174B8 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     Template_pqz @ 0x1C0121E90 (Template_pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C0123908 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C0128ADC (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0128B84 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0128D14 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C013059C (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0150C98 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0150D0C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0150DD4 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01595C8 (EQoSPolicyFindExactMatch.c)
 */

void __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // r15
  int v9; // r12d
  __int64 v12; // rcx
  __int64 v13; // rdi
  char v14; // cl
  char v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int16 v18; // r15
  __int64 v19; // r12
  int Endpoint; // edi
  __int16 v21; // r8
  __int64 v22; // r15
  __int64 v23; // r12
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // r15
  _DWORD *v27; // r15
  int v28; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v30; // r12
  int v31; // r15d
  int *v32; // rdi
  int v33; // eax
  ULONG v34; // eax
  _DWORD *v35; // rcx
  int v36; // edx
  __int64 v37; // rdi
  _QWORD *v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // r10
  __int64 v45; // r8
  __int64 v46; // rdx
  int v47; // edx
  __int64 SynTcb; // r12
  int v49; // eax
  KIRQL v50[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v51; // [rsp+72h] [rbp-8Eh]
  __int16 v52; // [rsp+74h] [rbp-8Ch]
  unsigned int *v53; // [rsp+78h] [rbp-88h]
  int v54[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v55; // [rsp+88h] [rbp-78h]
  int v56; // [rsp+8Ch] [rbp-74h] BYREF
  int v57; // [rsp+90h] [rbp-70h] BYREF
  int v58[2]; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h]
  int v60; // [rsp+A8h] [rbp-58h] BYREF
  int v61; // [rsp+ACh] [rbp-54h]
  __int64 v62; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v64; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  _QWORD *v69; // [rsp+E8h] [rbp-18h]
  _QWORD v70[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v71[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v72[10]; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v74[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v75[2]; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v77; // [rsp+1C0h] [rbp+C0h] BYREF

  v7 = a5;
  v9 = a6;
  v53 = a5;
  v59 = a6;
  v68 = a7;
  v69 = a4;
  while ( 1 )
  {
    v12 = *a3;
    v13 = *(_QWORD *)(*a3 + 72);
    v65 = v13;
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v12,
                           *(_WORD *)(a1 + 24),
                           (__int64)a3,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           *a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          v13,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
        TcpLogPacketDiscard(*(_WORD *)(a1 + 24), *a3, 23);
      }
      goto LABEL_51;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0
      && (*(_DWORD *)(a2 + 28) & 0x10) != 0
      && (!dword_1C01E40D4 || *(_DWORD *)(*(_QWORD *)(v12 + 56) + 48LL) == 1)
      && v7[2]
      && v7[2] > (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL)
                                                                    + 8LL * *v7) + 80LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      TcpLogPacketDiscard(*(_WORD *)(a1 + 24), *a3, 31);
      goto LABEL_51;
    }
    v14 = *(_BYTE *)(a2 + 250);
    if ( (v14 & 0x40) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(((unsigned __int64)*v7 << 7) + *(_QWORD *)(a1 + 128) + 104);
      TcpLogPacketDiscard(*(_WORD *)(a1 + 24), *a3, 30);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v41,
                           *(_WORD *)(a1 + 24),
                           v42,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           *a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
        TcpResetSend(
          v13,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_51;
    }
    if ( !SynAttackInProgress )
    {
      v15 = 0;
      goto LABEL_11;
    }
    v15 = 1;
    if ( (*(_BYTE *)(a2 + 252) & 4) == 0 )
      break;
LABEL_11:
    if ( (v14 & 0x20) != 0 )
      break;
    v56 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( *(_QWORD *)(a2 + 40) == a1 )
    {
      v16 = *(_QWORD *)(a2 + 256);
    }
    else if ( a1 == *(_QWORD *)(a2 + 280) )
    {
      v16 = *(_QWORD *)(a2 + 272);
    }
    else
    {
      v16 = 0LL;
    }
    v71[1] = *a3;
    v17 = *(_QWORD *)(a1 + 48);
    v71[0] = v16;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(v17 + 56))(v71, 0LL) )
      goto LABEL_50;
    v18 = *(_WORD *)(a1 + 24);
    v19 = *(_QWORD *)(a2 + 80);
    Endpoint = WfpAleEndpointCreationHandler(
                 v19,
                 v18,
                 1,
                 6,
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 168),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)v54);
    if ( Endpoint < 0 )
    {
      v22 = *(_QWORD *)v54;
    }
    else
    {
      v21 = v18;
      v22 = *(_QWORD *)v54;
      Endpoint = QimInspectCreateEndpoint(v19, *(__int64 *)v54, v21, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(v22);
        WfpAleEndpointTeardownHandler(v22);
        v22 = 0LL;
        *(_QWORD *)v54 = 0LL;
      }
    }
    if ( Endpoint )
      goto LABEL_49;
    v23 = v65;
    v24 = InetInspectReceiveTcpDatagram(
            v22,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(v65 + 2),
            *(_WORD *)v65,
            0LL,
            *a3,
            1,
            4 * (*(unsigned __int8 *)(v65 + 12) >> 4),
            0LL);
    if ( v24 != 1 )
    {
      if ( !v24 )
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      v39 = v22;
LABEL_48:
      InetInspectCleanupEndpoint(v39);
LABEL_49:
      v9 = v59;
LABEL_50:
      v7 = v53;
      goto LABEL_51;
    }
    v25 = *a3;
    v55 = *(_WORD *)(a1 + 24);
    v61 = 4 * (*(unsigned __int8 *)(v23 + 12) >> 4);
    v58[0] = *(_DWORD *)(v25 + 48);
    v51 = *(_WORD *)v23;
    v66 = *(_QWORD *)(v25 + 24);
    v52 = *(_WORD *)(v23 + 2);
    v67 = *(_QWORD *)(v25 + 32);
    v60 = 0;
    v64 = 0LL;
    v63 = 0LL;
    LOWORD(v72[0]) = 0;
    memset(&v72[1], 0, 0x40uLL);
    memset(v70, 0, sizeof(v70));
    v26 = v22 + 640;
    v62 = 0LL;
    if ( *(_DWORD *)(v26 + 20) != EQoSPolicyEpoch )
    {
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v50);
      if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
      {
        _InterlockedDecrement(&dword_1C01E1548);
        KeLowerIrql(v50[0]);
        *(_DWORD *)(v26 + 20) = EQoSPolicyEpoch;
        goto LABEL_22;
      }
      _InterlockedDecrement(&dword_1C01E1548);
      QimCaptureSecurityInfoFromAleEndpoint(*(_QWORD *)v54, &v64, &v63, &v62);
      QimInitializePolicyMatchingRequest(v72, v67, v62);
      v72[4] = v44;
      LOWORD(v72[0]) = 127;
      WORD2(v72[2]) = v55;
      HIWORD(v72[2]) = v52;
      v72[5] = v66;
      LOWORD(v72[3]) = v51;
      v72[6] = v63;
      v72[7] = v64;
      HIDWORD(v72[3]) = 6;
      EQoSPolicyFindExactMatch(v72, v70);
      if ( v70[1] )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
        while ( *(_DWORD *)(v26 + 8) )
          ;
        v45 = v70[2];
        v46 = v70[1];
        *(_DWORD *)(v26 + 20) = v70[3];
        if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v26, v46, v45) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v50[0]);
          EQoSDereferenceQoSProfile(v70[1]);
          EQoSDereferenceQoSFlow(v70[2]);
          goto LABEL_22;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        *(_DWORD *)(v26 + 20) = v70[3];
      }
      KeLowerIrql(v50[0]);
    }
LABEL_22:
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v54 + 656LL), 0x80u);
    v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v28 = *v27;
    if ( *v27 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v30 = v27 + 8;
LABEL_24:
      *v30 = DpcTimeCount;
      v23 = v65;
      goto LABEL_25;
    }
    switch ( v28 )
    {
      case 0:
        v30 = v27 + 14;
        *v27 = 3;
        memset(v27 + 14, 0, 0x30uLL);
        memset(v27 + 2, 0, 0x30uLL);
        v27[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_24;
      case 2:
        v30 = v27 + 4;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_24;
      case 3:
        ++v27[26];
        v30 = v27 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_24;
    }
LABEL_25:
    if ( (int)WfpAleAuthorizeAccept(
                v54[0],
                *(_BYTE *)(v25 + 16) & 1,
                v51,
                v58[0],
                v61,
                *(_QWORD *)(v25 + 56),
                *(_DWORD *)(v25 + 64),
                *(NET_BUFFER_LIST **)(v25 + 8),
                (__int64)&v56,
                (__int64)&v60) < 0 )
    {
      v31 = 0;
      if ( (v60 & 0x20000000) != 0 )
        v31 = 3;
    }
    else
    {
      v31 = 1;
    }
    v32 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v33 = *v32;
    if ( *v32 == 1 )
    {
      memset(&v77, 0, sizeof(v77));
      KeQueryDpcWatchdogInformation(&v77);
      v34 = v77.DpcTimeCount;
      v35 = v32 + 8;
LABEL_29:
      v35[2] += v34 - *v35;
      goto LABEL_30;
    }
    if ( v33 == 2 )
    {
      v35 = v32 + 4;
      v34 = MEMORY[0xFFFFF78000000008];
      goto LABEL_29;
    }
    if ( v33 == 3 )
    {
      --v32[26];
      v35 = v32 + 14;
      v34 = MEMORY[0xFFFFF78000000008];
      if ( !v32[26] )
        *v32 = 0;
      goto LABEL_29;
    }
LABEL_30:
    if ( v31 != 1 )
    {
      if ( v31 == 3 )
        *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
      v39 = *(_QWORD *)v54;
      goto LABEL_48;
    }
    v7 = v53;
    v37 = TcpCreateAndAcceptTcb(
            a2,
            a1,
            0LL,
            v23,
            *a3,
            v53,
            *(_QWORD *)v54,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            v59,
            v68);
    if ( v37 )
    {
      if ( (v56 & 0xFFFFFF) != 5 )
      {
        *(_DWORD *)(v37 + 564) = v56;
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v37 + 610) & 0x200) != 0)
          && (dword_1C01E4FD4 & 0x40000) != 0 )
        {
          v74[0] = v37;
          v74[1] = 0LL;
          Template_pqz(
            (unsigned int)L"Updating Template Accept TCB.",
            v36,
            (unsigned int)v74,
            v37,
            v56,
            (__int64)L"Updating Template Accept TCB.");
        }
      }
      v38 = *(_QWORD **)*a3;
      *a3 = (__int64)v38;
      if ( (*(_DWORD *)(v37 + 116) & 4) != 0 && v38 != v69 )
      {
        TcpTcbReceive(a1, v37, a3, v69, v7, 0LL);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v37);
        if ( !*(_DWORD *)(v37 + 104) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v37 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v37 + 512);
          }
          else
          {
            *(_QWORD *)(v37 + 512) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v37 + 512));
          }
        }
      }
      goto LABEL_37;
    }
    v9 = v59;
LABEL_51:
    v40 = *(_QWORD **)*a3;
    *a3 = (__int64)v40;
    if ( v40 == v69 )
      goto LABEL_37;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_37;
    }
  }
  v57 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( v15 )
  {
    *(_QWORD *)v58 = 0LL;
  }
  else
  {
    v43 = TcpInspectListenerReceive(a2, v13, a1, (_DWORD)a3, (__int64)&v57);
    *(_QWORD *)v58 = v43;
    if ( !v43 || v43 == -1 )
      goto LABEL_50;
  }
  SynTcb = TcpCreateSynTcb(
             a2,
             a1,
             v9,
             v68,
             *(_WORD *)(v13 + 2),
             *(_WORD *)v13,
             *(_QWORD *)(*a3 + 32),
             *(_QWORD *)(*a3 + 24),
             *(_DWORD *)(*a3 + 20),
             v13);
  if ( !SynTcb )
  {
    if ( *(_QWORD *)v58 )
    {
      v39 = *(_QWORD *)v58;
      goto LABEL_48;
    }
    goto LABEL_49;
  }
  if ( (v57 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(SynTcb + 168) = v57;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
      && (dword_1C01E4FD4 & 0x40000) != 0 )
    {
      v75[0] = SynTcb;
      v75[1] = 0LL;
      Template_pqz(
        (unsigned int)L"Updating Template Accept SYNTCB.",
        v47,
        (unsigned int)v75,
        SynTcb,
        v57,
        (__int64)L"Updating Template Accept SYNTCB.");
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
  _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
  if ( !v15 )
    *(_QWORD *)(SynTcb + 96) = *(_QWORD *)v58;
  if ( (*(_BYTE *)(a2 + 250) & 0x20) == 0
    || (v49 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb), v49 == 1) )
  {
    TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
  }
  else if ( v49 == 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
  }
  else if ( v49 == 2 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
    TcpResetSend(v13, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), *(_BYTE *)(*a3 + 16) & 1);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
  }
  TcpDereferenceSynTcb(SynTcb);
  *a3 = *(_QWORD *)*a3;
LABEL_37:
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
