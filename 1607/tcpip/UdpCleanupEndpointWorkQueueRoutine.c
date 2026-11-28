/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C0013CC0 (UdpSendMessagesDatagramsComplete.c)
 *     UdpNlClientReceiveControlMessage @ 0x1C0028930 (UdpNlClientReceiveControlMessage.c)
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     UdpIoControlEndpoint @ 0x1C00605F0 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C0078140 (UdpTlProviderMessage.c)
 *     UdpSetDestinationEndpoint @ 0x1C0083AC4 (UdpSetDestinationEndpoint.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     EQoSCleanupQoSProfile @ 0x1C00B9514 (EQoSCleanupQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     Template_qbxbhxx @ 0x1C014EF54 (Template_qbxbhxx.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepReleasePeerInformation @ 0x1C014FD0C (WfpAlepReleasePeerInformation.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rdi
  _QWORD *v5; // rsi
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  void *v13; // rbx
  signed __int32 v14; // edx
  char v15; // r9
  signed __int32 v16; // edx
  signed __int32 v17; // ecx
  int v18; // eax
  _QWORD *v19; // rcx
  _QWORD *v20; // rsi
  ULONG TimeIncrement; // eax
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rcx
  volatile signed __int32 **v26; // rcx
  volatile signed __int32 *v27; // rdi
  volatile signed __int32 *v28; // rax
  __int64 v29; // rdx
  volatile signed __int32 **v30; // rax
  char v31; // r9
  signed __int32 v32; // edx
  signed __int32 v33; // ecx
  __int64 v34; // rax
  int v35; // r15d
  __int64 v36; // r12
  unsigned int v37; // ecx
  int v38; // r8d
  signed __int32 v39; // edx
  volatile signed __int32 *v40; // rax
  char v41; // r9
  signed __int32 v42; // edx
  signed __int32 v43; // ecx
  _QWORD *v44; // rcx
  bool v45; // di
  __int64 **v46; // rbx
  __int64 *v47; // rax
  __int64 v48; // rcx
  _SLIST_ENTRY *v49; // rcx
  char v50; // r9
  signed __int32 v51; // edx
  signed __int32 v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  void *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  void *v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rax
  void (__fastcall *v65)(__int64); // rax
  __int64 v66; // rbx
  volatile signed __int32 *v67; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v68; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v69; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v70; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v71; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v72; // [rsp+60h] [rbp-A8h]
  int v73; // [rsp+60h] [rbp-A8h]
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  __int64 v78; // [rsp+88h] [rbp-80h] BYREF
  __int64 v79; // [rsp+90h] [rbp-78h]
  _QWORD *v80; // [rsp+98h] [rbp-70h]
  _QWORD v81[3]; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v83[24]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v84[8]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v85[2]; // [rsp+128h] [rbp+20h] BYREF

  do
  {
    v2 = a1 - 20;
    a1 = (_QWORD *)*a1;
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[21];
    v75 = a1;
    if ( v3 )
      v3(v2[22], 0LL);
    v4 = v2[8];
    if ( v4 )
    {
      v5 = *(_QWORD **)(v4 + 616);
      if ( v5 )
      {
        if ( *v5 )
          EQoSDereferenceQoSFlow(*v5);
        v6 = *(_DWORD *)(v4 + 608);
        if ( (*(_BYTE *)(v4 + 608) & 1) != 0 )
        {
          v7 = v5[1];
          if ( v7 )
            EQoSDereferenceQoSProfile(v7);
          v8 = v5[2];
          if ( v8 )
            EQoSDereferenceQoSFlow(v8);
        }
        else if ( (v6 & 2) != 0 && (v6 & 0x20) == 0 )
        {
          v9 = v5[1];
          if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 32), 0xFFFFFFFE) == 3 )
            EQoSCleanupQoSProfile(v9);
          v10 = v5[2];
          if ( v10 )
          {
            while ( 1 )
            {
              v11 = dword_1C01CC460;
              if ( (dword_1C01CC460 & 1) != 0 )
                break;
              if ( v11 == _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) )
              {
                v12 = *(_QWORD *)(qword_1C01CC458 + 8);
                v78 = v10;
                (*(void (__fastcall **)(__int64 *))(v12 + 48))(&v78);
                if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
                {
                  v13 = *(void **)(qword_1C01CC458 + 24);
                  *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
                  RtlAcquireWriteLock((__int64)&qword_1C01CC468, &LockHandle);
                  qword_1C01CC458 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  NmrClientDetachProviderComplete(v13);
                }
                break;
              }
            }
          }
        }
        ExFreePoolWithTag(v5, 0x65535145u);
        *(_QWORD *)(v4 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v4);
      if ( (*(_DWORD *)(v4 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v4, 2u);
      if ( (*(_DWORD *)(v4 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v4, 0x17u);
      v67 = (volatile signed __int32 *)(v4 + 104);
      while ( 1 )
      {
        v14 = *v67;
        if ( (*v67 & 1) == 0 )
          break;
        if ( v14 == _InterlockedCompareExchange(v67, v14 & 0xFFFFFFFE, v14) )
        {
          if ( (v14 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v4 + 496) )
      {
        v72 = (volatile signed __int32 *)(v4 + 104);
        v15 = *(_BYTE *)(v4 + 108);
        do
        {
          v17 = *v72 & 3 | (4 * ((unsigned __int32)*v72 >> 2) - 4);
          if ( v15 && ((4 * ((unsigned __int32)*v72 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v17 |= 2u;
          v16 = *v72;
        }
        while ( v16 != _InterlockedCompareExchange(v72, v17, v16) );
        if ( (v17 & 0xFFFFFFFC) == 0 && ((v17 & 1) == 0 || (v17 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
      }
      if ( *(_DWORD *)(v4 + 24) == 6 )
      {
        v18 = *(_DWORD *)(v4 + 32);
        if ( (v18 & 0x10) == 0 && (v18 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v4 + 48);
          FwppStreamDeleteDpcQueue(v4 + 48);
        }
        if ( *(_DWORD *)(v4 + 24) == 6 && (*(_DWORD *)(v4 + 32) & 0x10) == 0 )
          goto LABEL_115;
      }
      if ( (*(_DWORD *)(v4 + 32) & 0x200) == 0 )
      {
LABEL_115:
        WfpAleDecrementWaitRef(v4 + 104);
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v4 + 576);
      }
      else
      {
        v19 = (_QWORD *)(v4 + 576);
        HIDWORD(v76) = 0;
        do
        {
          v20 = v19 - 72;
          v80 = (_QWORD *)*v19;
          if ( (*(_DWORD *)(v19 - 68) & 0x40) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v20 + 8, 0xFFFFFFBF);
          if ( (*((_DWORD *)v20 + 8) & 0x80u) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v20 + 8, 0xFFFFFF7F);
          if ( (*((_DWORD *)v20 + 9) & 0x40000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v20 + 9, 0xFFFBFFFF);
          do
          {
            do
            {
              TimeIncrement = KeQueryTimeIncrement();
              v22 = 0LL;
              LODWORD(v76) = 0xF4240 / TimeIncrement;
              v23 = v76 + MEMORY[0xFFFFF78000000320];
              v73 = 0;
            }
            while ( !*(_DWORD *)pRemoteEndpointTable );
            do
            {
              v24 = (unsigned int)WfpAleGetAndWriteLockPartition(v22, &v74);
              AleAcquireEndpointLock(v20, v83);
              v79 = v24;
              v25 = 16LL * (unsigned int)v24;
              v77 = v25;
              do
              {
                v26 = (volatile signed __int32 **)(v20[64] + v25);
                if ( *v26 == (volatile signed __int32 *)v26 )
                  break;
                v27 = *v26;
                v28 = *(volatile signed __int32 **)*v26;
                if ( *((volatile signed __int32 ***)*v26 + 1) != v26 || *((volatile signed __int32 **)v28 + 1) != v27 )
                  __fastfail(3u);
                *v26 = v28;
                *((_QWORD *)v28 + 1) = v26;
                _InterlockedOr(v27 - 130, 0x800u);
                _InterlockedAnd(v27 - 130, 0xFFFDFFFF);
                v29 = *((_QWORD *)v27 - 10);
                v30 = (volatile signed __int32 **)*((_QWORD *)v27 - 9);
                if ( *(volatile signed __int32 **)(v29 + 8) != v27 - 20 || *v30 != v27 - 20 )
                  __fastfail(3u);
                *v30 = (volatile signed __int32 *)v29;
                *(_QWORD *)(v29 + 8) = v30;
                v68 = v27 - 112;
                v31 = *((_BYTE *)v27 - 444);
                do
                {
                  v33 = *v68 & 3 | (4 * ((unsigned __int32)*v68 >> 2) - 4);
                  if ( v31 && ((4 * ((unsigned __int32)*v68 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                    v33 |= 2u;
                  v32 = *v68;
                }
                while ( v32 != _InterlockedCompareExchange(v68, v33, v32) );
                if ( (v33 & 0xFFFFFFFC) == 0 && ((v33 & 1) == 0 || (v33 & 2) != 0) )
                  (*((void (__fastcall **)(_QWORD))v68 + 2))(*((_QWORD *)v68 + 1));
                v34 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(v27 - 2));
                v35 = *((_DWORD *)pRemoteEndpointTable + 2) & *(v27 - 2);
                v36 = 9 * v34;
                RtlRemoveEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v34 + 24),
                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v27 - 1,
                  0LL);
                v69 = v27 - 112;
                while ( 1 )
                {
                  v39 = *v69;
                  if ( (*v69 & 1) == 0 )
                    break;
                  v38 = (_DWORD)v27 - 448;
                  v37 = v39 & 0xFFFFFFFE;
                  if ( v39 == _InterlockedCompareExchange(v69, v39 & 0xFFFFFFFE, v39) )
                  {
                    if ( (v39 & 0xFFFFFFFC) == 0 )
                      (*((void (__fastcall **)(_QWORD))v69 + 2))(*((_QWORD *)v69 + 1));
                    break;
                  }
                }
                v40 = (volatile signed __int32 *)*((_QWORD *)v27 - 37);
                if ( v40 )
                  _InterlockedDecrement(v40);
                if ( (dword_1C01CFF38 & 0x400) != 0 )
                  Template_qbxbhxx(
                    v37,
                    (unsigned int)&REMOETENDPOINT_DELETE,
                    v38,
                    *((_DWORD *)v27 - 26),
                    *((_QWORD *)v27 - 67),
                    *((_DWORD *)v27 - 127),
                    *((_QWORD *)v27 - 14),
                    *((_WORD *)v27 - 255),
                    v35,
                    *((_DWORD *)pRemoteEndpointTable + 2 * v36 + 11));
                v70 = v27 - 112;
                v41 = *((_BYTE *)v27 - 444);
                do
                {
                  v43 = *v70 & 3 | (4 * ((unsigned __int32)*v70 >> 2) - 4);
                  if ( v41 && ((4 * ((unsigned __int32)*v70 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                    v43 |= 2u;
                  v42 = *v70;
                }
                while ( v42 != _InterlockedCompareExchange(v70, v43, v42) );
                if ( (v43 & 0xFFFFFFFC) == 0 && ((v43 & 1) == 0 || (v43 & 2) != 0) )
                  (*((void (__fastcall **)(_QWORD))v70 + 2))(*((_QWORD *)v70 + 1));
                v25 = v77;
              }
              while ( MEMORY[0xFFFFF78000000320] <= v23 );
              v44 = (_QWORD *)(v20[64] + v77);
              v45 = *v44 == (_QWORD)v44;
              AleReleaseEndpointLock(v44, v83);
              WfpReleaseFastWriteLock((char *)pRemoteEndpointTable + 72 * v79 + 16, &v74);
              v22 = (unsigned int)(v73 + 1);
              v73 = v22;
            }
            while ( (unsigned int)v22 < *(_DWORD *)pRemoteEndpointTable );
          }
          while ( !v45 || (unsigned int)v22 < *(_DWORD *)pRemoteEndpointTable );
          v46 = (__int64 **)(v20 + 68);
          while ( *v46 != (__int64 *)v46 )
          {
            WfpAcquireFastWriteLock(&gAleHashtableLock, (char *)&v74 + 4);
            if ( *v46 != (__int64 *)v46 )
            {
              v47 = *v46;
              v48 = **v46;
              if ( (__int64 **)(*v46)[1] != v46 || *(__int64 **)(v48 + 8) != v47 )
                __fastfail(3u);
              *v46 = (__int64 *)v48;
              *(_QWORD *)(v48 + 8) = v46;
              v49 = (_SLIST_ENTRY *)(v47 - 1);
              *((_BYTE *)v47 + 96) = 0;
              if ( !*((_BYTE *)v47 - 8) )
              {
                LOBYTE(v49->Next) = 1;
                WfpAlepReleasePeerInformation(v49);
              }
            }
            WfpReleaseFastWriteLock(&gAleHashtableLock, (char *)&v74 + 4);
          }
          v71 = (volatile signed __int32 *)(v20 + 13);
          v50 = *((_BYTE *)v20 + 108);
          do
          {
            v52 = *v71 & 3 | (4 * ((unsigned __int32)*v71 >> 2) - 4);
            if ( v50 && ((4 * ((unsigned __int32)*v71 >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v52 |= 2u;
            v51 = *v71;
          }
          while ( v51 != _InterlockedCompareExchange(v71, v52, v51) );
          if ( (v52 & 0xFFFFFFFC) == 0 && ((v52 & 1) == 0 || (v52 & 2) != 0) )
            ((void (__fastcall *)(_QWORD))v20[15])(v20[14]);
          v19 = v80;
        }
        while ( v80 );
      }
      a1 = v75;
    }
    v53 = v2[23];
    if ( v53 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[4] + 48LL) + 296LL))(v53);
    v54 = v2[26];
    if ( v54 )
    {
      v55 = v2[25];
      if ( v55 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v54 + 48) + 296LL))(v55);
      v56 = v2[26];
      v57 = *(_QWORD *)(v56 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v57
                                        + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        InetCleanupAf(v56);
      }
    }
    v58 = v2[7];
    if ( v58 )
      ObDereferenceSecurityDescriptor(v58, 1LL);
    v59 = (void *)v2[6];
    if ( v59 )
      ObfDereferenceObject(v59);
    ObfDereferenceObject((PVOID)v2[5]);
    v60 = v2[9];
    if ( v60 )
    {
      v61 = v2[4];
      v81[2] = 0LL;
      v81[1] = v60;
      v81[0] = *(_QWORD *)(v61 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v61 + 48) + 256LL))(v81);
    }
    InetDereferenceAf(v2[4]);
    v63 = v2[3];
    if ( !*(_DWORD *)(v63 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 16), 0xFFFFFFFF) == 1 )
    {
      v64 = *(_QWORD *)(v63 + 24);
      if ( v64 )
      {
        v65 = *(void (__fastcall **)(__int64))(v64 + 760);
        if ( v65 )
          v65(v63);
        InetDereferenceTransport(*(_QWORD *)(v63 + 24));
      }
      v62 = *(void **)(v63 + 48);
      if ( v62 )
        NmrProviderDetachClientComplete(v62);
    }
    v66 = v2[17];
    if ( v66 )
    {
      memset(&v84[1], 0, 0x38uLL);
      v84[0] = v66;
      NetioNcmTlObjectRequest(v84, 2LL);
      if ( !(unsigned int)EvaluateCurrentState(&g_Feature_956978488_63511632_FeatureDescriptorDetails) && v84[6] )
        FsbFree(v84[6]);
      NetioNcmTlObjectRequest(v84, 4LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v85[0] = v2;
      v85[1] = 0LL;
      EtwEx_tidActivityInfo(v62, &ActivityStop, v85);
    }
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
