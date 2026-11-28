/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     UdpSetSockOptEndpoint @ 0x1C000A184 (UdpSetSockOptEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C006F1E0 (UdpSendMessagesDatagramsComplete.c)
 *     UdpTlProviderMessage @ 0x1C007A500 (UdpTlProviderMessage.c)
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 *     UdpSetDestinationEndpoint @ 0x1C0097DD8 (UdpSetDestinationEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C00A16F0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00A24B0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0116DF0 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C01346A0 (UDPConnectRedirectCallback.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0134830 (UdpBindEndpointInspectComplete.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0135300 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0135380 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0135640 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0135738 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C0135A4C (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0135C20 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C0135DC0 (UdpUnlinkNcmContext.c)
 *     UdpSendOnJoinPathComplete @ 0x1C0136184 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0076DE4 (AleNotifyEndpointTeardown.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     UdpUnbindEndpoint @ 0x1C00C0BE8 (UdpUnbindEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     UdpGetPortPool @ 0x1C01342FC (UdpGetPortPool.c)
 *     Template_qbxbhxx @ 0x1C014DE68 (Template_qbxbhxx.c)
 *     WfpAlepReleasePeerInformation @ 0x1C014EE64 (WfpAlepReleasePeerInformation.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 *     DeleteExclusion @ 0x1C01A1164 (DeleteExclusion.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  int v3; // eax
  unsigned int *v4; // rax
  struct _ERESOURCE *PortPool; // rdi
  PVOID *p_ExclusiveWaiters; // rbx
  _QWORD *v7; // rdx
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rcx
  signed __int32 v14; // ecx
  char v15; // r9
  signed __int32 v16; // edx
  unsigned __int32 v17; // ecx
  int v18; // eax
  _QWORD *v19; // rcx
  volatile signed __int32 *v20; // r13
  ULONG TimeIncrement; // eax
  _DWORD *v22; // r9
  unsigned int v23; // eax
  __int64 v24; // rbx
  int v25; // r14d
  __int64 v26; // rsi
  unsigned int v27; // r12d
  __int64 v28; // r15
  bool v29; // di
  __int64 v30; // rcx
  char *v31; // rax
  int v32; // edi
  __int64 v33; // r12
  volatile signed __int32 **v34; // rax
  volatile signed __int32 *v35; // rdi
  volatile signed __int32 *v36; // rcx
  __int64 v37; // rdx
  volatile signed __int32 **v38; // rax
  char v39; // r9
  signed __int32 v40; // edx
  signed __int32 v41; // ecx
  unsigned int v42; // esi
  __int64 v43; // r14
  int v44; // r8d
  signed __int32 v45; // edx
  volatile signed __int32 *v46; // rax
  char v47; // r9
  signed __int32 v48; // edx
  signed __int32 v49; // ecx
  bool v50; // si
  PNDIS_RW_LOCK_EX *v51; // rdi
  _DWORD **v52; // rax
  __int64 **v53; // rbx
  __int64 *v54; // rax
  __int64 v55; // rcx
  _SLIST_ENTRY *v56; // rcx
  bool v57; // zf
  char v58; // r9
  signed __int32 v59; // edx
  signed __int32 v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  void *v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  void *v72; // rcx
  __int64 v73; // rbx
  __int64 v74; // rax
  void (__fastcall *v75)(__int64); // rax
  volatile signed __int32 *v76; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v77; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v78; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v79; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v80; // [rsp+50h] [rbp-B0h]
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v82; // [rsp+60h] [rbp-A0h]
  char v83[8]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+80h] [rbp-80h]
  _QWORD *v87; // [rsp+88h] [rbp-78h]
  _QWORD *v88; // [rsp+90h] [rbp-70h]
  _QWORD v89[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v90[6]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+E0h] [rbp-20h]
  __int64 v92; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v94[2]; // [rsp+108h] [rbp+8h] BYREF

  do
  {
    v2 = a1 - 20;
    a1 = (_QWORD *)*a1;
    v3 = *((_DWORD *)v2 + 5);
    v88 = v2;
    v84 = a1;
    if ( (v3 & 1) != 0 )
      UdpUnbindEndpoint(v2);
    v4 = (unsigned int *)v2[9];
    if ( v4 )
    {
      PortPool = (struct _ERESOURCE *)UdpGetPortPool(*v4);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(PortPool, 1u);
      p_ExclusiveWaiters = &PortPool[1].ExclusiveWaiters;
      while ( *p_ExclusiveWaiters )
      {
        if ( v2 == *((_QWORD **)*p_ExclusiveWaiters + 3) )
        {
          v7 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
          DeleteExclusion(PortPool, v7);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(PortPool);
      KeLeaveCriticalRegion();
    }
    v8 = (void (__fastcall *)(_QWORD, _QWORD))v2[21];
    if ( v8 )
      v8(v2[22], 0LL);
    v9 = v2[8];
    if ( v9 )
    {
      v10 = *(_QWORD **)(v9 + 664);
      if ( v10 )
      {
        if ( *v10 )
          EQoSDereferenceQoSFlow(*v10);
        v11 = *(_DWORD *)(v9 + 656);
        if ( (*(_BYTE *)(v9 + 656) & 1) != 0 || (v11 & 2) != 0 && (v11 & 0x20) == 0 )
        {
          v12 = v10[1];
          if ( v12 )
            EQoSDereferenceQoSProfile(v12);
          v13 = v10[2];
          if ( v13 )
            EQoSDereferenceQoSFlow(v13);
        }
        ExFreePoolWithTag(v10, 0x65535145u);
        *(_QWORD *)(v9 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v9);
      if ( (*(_DWORD *)(v9 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v9, 2LL);
      if ( (*(_DWORD *)(v9 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v9, 23LL);
      v76 = (volatile signed __int32 *)(v9 + 104);
      while ( 1 )
      {
        v14 = *v76;
        if ( (*v76 & 1) == 0 )
          break;
        if ( v14 == _InterlockedCompareExchange(v76, v14 & 0xFFFFFFFE, v14) )
        {
          if ( (v14 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v9 + 120))(*(_QWORD *)(v9 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v9 + 544) )
      {
        v82 = (volatile signed __int32 *)(v9 + 104);
        v15 = *(_BYTE *)(v9 + 108);
        do
        {
          v17 = *v82 & 3 | (4 * ((unsigned __int32)*v82 >> 2) - 4);
          if ( v15 && ((4 * ((unsigned __int32)*v82 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v17 |= 2u;
          v16 = *v82;
        }
        while ( v16 != _InterlockedCompareExchange(v82, v17, v16) );
        if ( (v17 & 0xFFFFFFFC) == 0 && ((v17 & 1) == 0 || (v17 & 2) != 0) )
          (*((void (__fastcall **)(_QWORD))v82 + 2))(*((_QWORD *)v82 + 1));
      }
      if ( *(_DWORD *)(v9 + 24) == 6 )
      {
        v18 = *(_DWORD *)(v9 + 32);
        if ( (v18 & 0x10) == 0 && (v18 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v9 + 48);
          FwppStreamDeleteDpcQueue(v9 + 48);
        }
        if ( *(_DWORD *)(v9 + 24) == 6 && (*(_DWORD *)(v9 + 32) & 0x10) == 0 )
          goto LABEL_126;
      }
      if ( (*(_DWORD *)(v9 + 32) & 0x200) == 0 )
      {
LABEL_126:
        WfpAleDecrementWaitRef(v9 + 104);
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v9 + 624);
      }
      else
      {
        v19 = (_QWORD *)(v9 + 624);
        HIDWORD(v85) = 0;
        do
        {
          v20 = (volatile signed __int32 *)(v19 - 78);
          v87 = (_QWORD *)*v19;
          if ( (*(_DWORD *)(v19 - 74) & 0x40) != 0 )
            _InterlockedAnd(v20 + 8, 0xFFFFFFBF);
          if ( (*((_DWORD *)v20 + 8) & 0x80u) != 0 )
            _InterlockedAnd(v20 + 8, 0xFFFFFF7F);
          if ( (v20[9] & 0x40000) != 0 )
            _InterlockedAnd(v20 + 9, 0xFFFBFFFF);
          do
          {
            do
            {
              TimeIncrement = KeQueryTimeIncrement();
              v22 = pRemoteEndpointTable;
              LODWORD(v85) = 0xF4240 / TimeIncrement;
              v23 = 0;
              v24 = v85 + MEMORY[0xFFFFF78000000320];
              LODWORD(v82) = 0;
            }
            while ( !*(_DWORD *)pRemoteEndpointTable );
            do
            {
              v25 = v22[2];
              v26 = v25 & v23;
              v27 = v23;
              v28 = 72 * v26;
              v29 = KeGetCurrentIrql() == 2;
              NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)&v22[18 * v26 + 4], &LockState, 0);
              if ( !v29 && gWfpPerProContext )
              {
                v30 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                *(_QWORD *)(v30 + 8) = MEMORY[0xFFFFF78000000008];
                *(_DWORD *)v30 = 4;
              }
              v31 = (char *)pRemoteEndpointTable;
              if ( v25 != *((_DWORD *)pRemoteEndpointTable + 2) )
              {
                do
                {
                  WfpReleaseFastWriteLock(&v31[v28 + 16], &LockState);
                  v32 = *((_DWORD *)pRemoteEndpointTable + 2);
                  v26 = v32 & v27;
                  v28 = 72 * v26;
                  WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 72 * v26 + 16, &LockState);
                  v31 = (char *)pRemoteEndpointTable;
                }
                while ( v32 != *((_DWORD *)pRemoteEndpointTable + 2) );
              }
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
              while ( *((_DWORD *)v20 + 2) )
                ;
              v86 = (unsigned int)v26;
              v33 = 16LL * (unsigned int)v26;
              do
              {
                v34 = (volatile signed __int32 **)(v33 + *((_QWORD *)v20 + 70));
                if ( *v34 == (volatile signed __int32 *)v34 )
                  break;
                v35 = *v34;
                v36 = *(volatile signed __int32 **)*v34;
                if ( *((volatile signed __int32 ***)*v34 + 1) != v34 || *((volatile signed __int32 **)v36 + 1) != v35 )
                  __fastfail(3u);
                *v34 = v36;
                *((_QWORD *)v36 + 1) = v34;
                _InterlockedOr(v35 - 142, 0x800u);
                _InterlockedAnd(v35 - 142, 0xFFFDFFFF);
                v37 = *((_QWORD *)v35 - 10);
                v38 = (volatile signed __int32 **)*((_QWORD *)v35 - 9);
                if ( *(volatile signed __int32 **)(v37 + 8) != v35 - 20 || *v38 != v35 - 20 )
                  __fastfail(3u);
                *v38 = (volatile signed __int32 *)v37;
                *(_QWORD *)(v37 + 8) = v38;
                v77 = v35 - 124;
                v39 = *((_BYTE *)v35 - 492);
                do
                {
                  v41 = *v77 & 3 | (4 * ((unsigned __int32)*v77 >> 2) - 4);
                  if ( v39 && ((4 * ((unsigned __int32)*v77 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                    v41 |= 2u;
                  v40 = *v77;
                }
                while ( v40 != _InterlockedCompareExchange(v77, v41, v40) );
                if ( (v41 & 0xFFFFFFFC) == 0 && ((v41 & 1) == 0 || (v41 & 2) != 0) )
                  (*((void (__fastcall **)(_QWORD))v77 + 2))(*((_QWORD *)v77 + 1));
                v42 = *((_DWORD *)pRemoteEndpointTable + 2) & *(v35 - 2);
                v43 = 72LL * v42;
                RtlRemoveEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v43 + 24),
                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v35 - 1,
                  0LL);
                v78 = v35 - 124;
                while ( 1 )
                {
                  v45 = *v78;
                  if ( (*v78 & 1) == 0 )
                    break;
                  v44 = (_DWORD)v35 - 496;
                  if ( v45 == _InterlockedCompareExchange(v78, v45 & 0xFFFFFFFE, v45) )
                  {
                    if ( (v45 & 0xFFFFFFFC) == 0 )
                      (*((void (__fastcall **)(_QWORD))v78 + 2))(*((_QWORD *)v78 + 1));
                    break;
                  }
                }
                v46 = (volatile signed __int32 *)*((_QWORD *)v35 - 43);
                if ( v46 )
                  _InterlockedDecrement(v46);
                if ( (dword_1C01E4FD8 & 0x400) != 0 )
                  Template_qbxbhxx(
                    *((_DWORD *)v35 - 139),
                    (unsigned int)&REMOETENDPOINT_DELETE,
                    v44,
                    *((_DWORD *)v35 - 26),
                    *((_QWORD *)v35 - 73),
                    *((_DWORD *)v35 - 139),
                    *((_QWORD *)v35 - 14),
                    *((_WORD *)v35 - 279),
                    v42,
                    *(_DWORD *)((char *)pRemoteEndpointTable + v43 + 44));
                v79 = v35 - 124;
                v47 = *((_BYTE *)v35 - 492);
                do
                {
                  v49 = *v79 & 3 | (4 * ((unsigned __int32)*v79 >> 2) - 4);
                  if ( v47 && ((4 * ((unsigned __int32)*v79 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                    v49 |= 2u;
                  v48 = *v79;
                }
                while ( v48 != _InterlockedCompareExchange(v79, v49, v48) );
                if ( (v49 & 0xFFFFFFFC) == 0 && ((v49 & 1) == 0 || (v49 & 2) != 0) )
                  (*((void (__fastcall **)(_QWORD))v79 + 2))(*((_QWORD *)v79 + 1));
              }
              while ( MEMORY[0xFFFFF78000000320] <= v24 );
              v50 = *(_QWORD *)(v33 + *((_QWORD *)v20 + 70)) == v33 + *((_QWORD *)v20 + 70);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v51 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + 72 * v86);
              if ( gWfpPerProContext )
              {
                v52 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                if ( **v52 == 4 )
                  **v52 = 0;
              }
              NdisReleaseRWLock(v51[2], &LockState);
              v22 = pRemoteEndpointTable;
              v23 = (_DWORD)v82 + 1;
              LODWORD(v82) = v23;
            }
            while ( v23 < *(_DWORD *)pRemoteEndpointTable );
          }
          while ( !v50 || v23 < *(_DWORD *)pRemoteEndpointTable );
          v53 = (__int64 **)(v20 + 148);
          while ( *v53 != (__int64 *)v53 )
          {
            WfpAcquireFastWriteLock(&gAleHashtableLock, v83);
            if ( *v53 != (__int64 *)v53 )
            {
              v54 = *v53;
              v55 = **v53;
              if ( (__int64 **)(*v53)[1] != v53 || *(__int64 **)(v55 + 8) != v54 )
                __fastfail(3u);
              *v53 = (__int64 *)v55;
              *(_QWORD *)(v55 + 8) = v53;
              v56 = (_SLIST_ENTRY *)(v54 - 1);
              v57 = *((_BYTE *)v54 - 8) == 0;
              *((_BYTE *)v54 + 96) = 0;
              if ( v57 )
              {
                LOBYTE(v56->Next) = 1;
                WfpAlepReleasePeerInformation(v56);
              }
            }
            WfpReleaseFastWriteLock(&gAleHashtableLock, v83);
          }
          v80 = v20 + 26;
          v58 = *((_BYTE *)v20 + 108);
          do
          {
            v60 = *v80 & 3 | (4 * ((unsigned __int32)*v80 >> 2) - 4);
            if ( v58 && ((4 * ((unsigned __int32)*v80 >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v60 |= 2u;
            v59 = *v80;
          }
          while ( v59 != _InterlockedCompareExchange(v80, v60, v59) );
          if ( (v60 & 0xFFFFFFFC) == 0 && ((v60 & 1) == 0 || (v60 & 2) != 0) )
            (*((void (__fastcall **)(_QWORD))v20 + 15))(*((_QWORD *)v20 + 14));
          v19 = v87;
        }
        while ( v87 );
        v2 = v88;
      }
      a1 = v84;
    }
    v61 = v2[23];
    if ( v61 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[4] + 48LL) + 296LL))(v61);
    v62 = v2[26];
    if ( v62 )
    {
      v63 = v2[25];
      if ( v63 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v62 + 48) + 296LL))(v63);
      v64 = v2[26];
      v65 = *(_QWORD *)(v64 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v65
                                        + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v65 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        InetCleanupAf(v64);
      }
    }
    v66 = v2[7];
    if ( v66 )
      ObDereferenceSecurityDescriptor(v66, 1LL);
    v67 = (void *)v2[6];
    if ( v67 )
      ObfDereferenceObject(v67);
    ObfDereferenceObject((PVOID)v2[5]);
    v70 = v2[9];
    if ( v70 )
    {
      v71 = v2[4];
      v89[2] = 0LL;
      v89[1] = v70;
      v89[0] = *(_QWORD *)(v71 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v71 + 48) + 256LL))(v89);
    }
    InetDereferenceAf(v2[4], v70, v68, v69);
    v73 = v2[3];
    if ( !*(_DWORD *)(v73 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 16), 0xFFFFFFFF) == 1 )
    {
      v74 = *(_QWORD *)(v73 + 24);
      if ( v74 )
      {
        v75 = *(void (__fastcall **)(__int64))(v74 + 760);
        if ( v75 )
          v75(v73);
        InetDereferenceTransport(*(_QWORD *)(v73 + 24));
      }
      v72 = *(void **)(v73 + 48);
      if ( v72 )
        NmrProviderDetachClientComplete(v72);
    }
    if ( v2[17] )
    {
      v90[0] = v2[17];
      memset(&v90[1], 0, 40);
      v91 = 0LL;
      v92 = 0LL;
      NetioNcmTlObjectRequest(v90, 2LL);
      if ( v91 )
        FsbFree(v91);
      NetioNcmTlObjectRequest(v90, 4LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v94[0] = v2;
      v94[1] = 0LL;
      EtwEx_tidActivityInfo(v72, &ActivityStop, v94);
    }
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
