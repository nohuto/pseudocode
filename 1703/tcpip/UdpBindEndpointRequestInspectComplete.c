/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00AB200 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C000CD90 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C000DA64 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C003DDC4 (UdpCheckAndDeplumbWakePattern.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0078B04 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0078F04 (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     InetAcquirePortFromReservation @ 0x1C00B7BE4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011B814 (InetTraceFailData.c)
 *     Template_qbqp @ 0x1C0134554 (Template_qbqp.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // r9
  char v8; // r13
  __int64 v10; // r12
  _DWORD *v11; // r8
  int v12; // eax
  char v13; // al
  __int64 v14; // rdx
  __int16 v15; // cx
  __int64 v16; // rbx
  char v17; // r15
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rax
  int v21; // ecx
  unsigned __int16 *v22; // r12
  __int16 v23; // cx
  __int64 v24; // rax
  PKSPIN_LOCK v25; // rdi
  unsigned int v26; // r15d
  KSPIN_LOCK v27; // r15
  int v28; // eax
  __int64 v29; // rdi
  unsigned __int16 v30; // r12
  unsigned __int16 v31; // r15
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r15
  char *v35; // r13
  int v36; // edx
  _DWORD *v37; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v38; // rcx
  __int64 v39; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v40; // r15
  char v41; // r9
  volatile signed __int32 v42; // edx
  __int64 v43; // rdi
  char v44; // si
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r13
  int v52; // ebx
  __int64 v53; // r15
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rcx
  bool v59; // zf
  ADDRESS_FAMILY v60; // cx
  __int64 v61; // rax
  int v62; // r8d
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rcx
  __int128 v66; // xmm0
  __int64 v67; // rcx
  ADDRESS_FAMILY v68; // cx
  UCHAR v69; // al
  int v70; // ecx
  __int64 CompartmentUnderLock; // rax
  __int64 v72; // r8
  PERESOURCE *CompartmentContext; // rax
  KIRQL v74; // r15
  _BOOL8 v75; // rdx
  ADDRESS_FAMILY v76; // di
  __int64 v77; // r9
  __int64 v78; // r8
  __int64 v79; // rcx
  UCHAR v80; // al
  __int64 v81; // rdx
  int v82; // ecx
  __int64 v83; // rax
  KIRQL v84; // r15
  _BOOL8 v85; // rdx
  ADDRESS_FAMILY v86; // di
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // rcx
  UCHAR v90; // al
  __int64 v91; // rdx
  int v92; // ecx
  KIRQL v93; // r12
  _BOOL8 v94; // rdx
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // rcx
  UCHAR v98; // al
  __int64 v99; // rdx
  int v100; // ecx
  int v101; // eax
  __int64 v102; // rax
  PERESOURCE *v103; // rax
  __int64 v104; // rbx
  __int64 v105; // rax
  __int64 v107; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v108; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY v109; // [rsp+70h] [rbp-90h]
  _DWORD *v110; // [rsp+78h] [rbp-88h]
  int v111; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v113[6]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v116[6]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v117[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v118[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v119[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v120[2]; // [rsp+160h] [rbp+60h] BYREF

  if ( a2 < 0 )
    return;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = a3;
  if ( !a3 || (v65 = a1 + 52, a4 == v65) )
  {
    if ( a4 != a1 + 52 )
      a4 = a1 + 52;
  }
  else
  {
    v66 = *(_OWORD *)a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v65 = v66;
    }
    else
    {
      *(_OWORD *)v65 = v66;
      *(_QWORD *)(v65 + 16) = *(_QWORD *)(a4 + 16);
      *(_DWORD *)(v65 + 24) = *(_DWORD *)(a4 + 24);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v10 = *(_QWORD *)(v5 + 32);
  v11 = *(_DWORD **)(v5 + 72);
  v12 = *(unsigned __int8 *)(v5 + 20) >> 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  v13 = v12 & 1;
  v14 = *(unsigned __int16 *)(v10 + 24);
  v15 = *(_WORD *)a4;
  v110 = v11;
  v109 = 23;
  if ( (_WORD)v14 != *(_WORD *)a4 && (v15 || v13) )
  {
    v19 = -1073741305;
LABEL_138:
    *(_QWORD *)(a1 + 40) = v7;
LABEL_144:
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v68 = *(_WORD *)a4;
      v117[1] = 0LL;
      v117[0] = v5;
      v69 = SOCKADDR_SIZE(v68);
      Template_qbqp(v70, (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE, (unsigned int)v117, v69, a4, v19, v5);
    }
    goto LABEL_35;
  }
  if ( (_WORD)v14 != 23 || v13 )
  {
    if ( v15 == 23 )
      v17 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)a4);
    else
      v17 = *(_DWORD *)(a4 + 4) == 0;
    goto LABEL_26;
  }
  v16 = a4 + 8;
  if ( *(_WORD *)(a4 + 8)
    || *(_WORD *)(a4 + 10)
    || *(_WORD *)(a4 + 12)
    || *(_WORD *)(a4 + 14)
    || *(_WORD *)(a4 + 16)
    || *(_WORD *)(a4 + 18) != 0xFFFF )
  {
    if ( !*(_DWORD *)(a4 + 24)
      && !*(_WORD *)v16
      && !*(_WORD *)(a4 + 10)
      && !*(_WORD *)(a4 + 12)
      && !*(_WORD *)(a4 + 14)
      && !*(_WORD *)(a4 + 16)
      && !*(_WORD *)(a4 + 18)
      && !*(_WORD *)(a4 + 20)
      && !*(_WORD *)(a4 + 22) )
    {
      *(_BYTE *)(a1 + 50) = 0;
      v17 = 1;
      *(_WORD *)(a1 + 48) = 0;
LABEL_27:
      *(_QWORD *)(a1 + 40) = v10;
      goto LABEL_28;
    }
    v17 = 0;
LABEL_26:
    *(_BYTE *)(a1 + 50) = v7;
    *(_WORD *)(a1 + 48) = *(_WORD *)(v10 + 24);
    goto LABEL_27;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  *(_QWORD *)(a1 + 40) = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
  if ( *(_WORD *)a4 != 23 )
    v16 = a4 + 4;
  v7 = 0LL;
  v11 = v110;
  v17 = *(_DWORD *)(v16 + 12) == 0;
LABEL_28:
  v18 = *(_QWORD *)(a1 + 40);
  if ( !v18 )
  {
LABEL_137:
    v19 = -1073741808;
    goto LABEL_138;
  }
  if ( !v11 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
  {
    if ( v18 != v10 )
    {
      InetDereferenceAf(v18, v14, 0LL, v7);
      v7 = 0LL;
    }
    goto LABEL_137;
  }
  if ( v17 )
  {
    *(_QWORD *)(a1 + 32) = v7;
  }
  else
  {
    v51 = *(_QWORD *)(a1 + 40);
    if ( v51 == v10 )
    {
      if ( *(_WORD *)a4 == 23 )
        v52 = *(_DWORD *)(a4 + 24);
      else
        v52 = v7;
      v53 = a4 + 8;
      if ( *(_WORD *)a4 != 23 )
        v53 = a4 + 4;
      memset(&v113[1], 0, 0x28uLL);
      v113[0] = *(_QWORD *)(v51 + 40);
      if ( v110 )
        v113[1] = v110;
      else
        LODWORD(v113[2]) = 0;
      v54 = *(_QWORD *)(v51 + 48);
      v113[5] = v53;
      LODWORD(v113[4]) = v52;
      v55 = (*(__int64 (__fastcall **)(_QWORD *))(v54 + 176))(v113);
      v58 = v113[3];
      LODWORD(v7) = 0;
      if ( v55 < 0 )
        v58 = 0LL;
      *(_QWORD *)(a1 + 32) = v58;
      v59 = v58 == 0;
    }
    else
    {
      v60 = *(_WORD *)a4;
      v61 = a4 + 8;
      v62 = *v11;
      if ( *(_WORD *)a4 != 23 )
        v61 = a4 + 4;
      v111 = *(_DWORD *)(v61 + 12);
      if ( v60 == 23 )
        v63 = *(_DWORD *)(a4 + 24);
      else
        v63 = v7;
      v64 = InetFindAndReferenceLocalAddressAf(v51, 0, v62, (unsigned int)&v111, v63);
      LODWORD(v7) = 0;
      *(_QWORD *)(a1 + 32) = v64;
      v59 = v64 == 0;
    }
    if ( v59 )
    {
      v67 = *(_QWORD *)(a1 + 40);
      v19 = -1073741305;
      if ( v67 )
      {
        if ( v67 != v10 )
          InetDereferenceAf(v67, v56, v57, 0LL);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      goto LABEL_144;
    }
    v8 = a3;
  }
  v19 = v7;
  v20 = *(_QWORD *)(a1 + 32);
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v19 = -1073741305;
  }
  else if ( v8 )
  {
    *(_DWORD *)(v5 + 20) |= 0x4000u;
  }
LABEL_35:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  if ( v19 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_77;
  }
  v21 = *(_DWORD *)(v5 + 20);
  if ( (v21 & 1) == 0 )
  {
    v22 = (unsigned __int16 *)(v5 + 120);
    *(_WORD *)(v5 + 124) = *(_WORD *)(a1 + 48);
    *(_QWORD *)(v5 + 104) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(v5 + 20) = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 50))) & 0x20;
    v23 = *(_WORD *)(a4 + 2);
    v24 = *(_QWORD *)(v5 + 96);
    *(_WORD *)(v5 + 120) = v23;
    if ( v24 )
      *(_QWORD *)(v5 + 128) = *(_QWORD *)(v24 + 16);
    else
      *(_QWORD *)(v5 + 128) = 0LL;
    if ( v23 )
      *(_DWORD *)(v5 + 20) |= 2u;
    else
      *(_DWORD *)(v5 + 20) &= ~2u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( a5 || *(_QWORD *)(v5 + 224) )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v5 + 72));
      v28 = InetAcquirePortFromReservation(
              *CompartmentContext,
              *(_QWORD *)(v5 + 48),
              v5 + 120,
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 96),
              v5 + 112,
              1);
    }
    else
    {
      v25 = UdpCompartmentSet;
      v26 = **(_DWORD **)(v5 + 72);
      if ( v26 == 1 )
      {
        v27 = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v25, v26, 0LL);
        LOBYTE(v72) = a3;
        v27 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v25, (unsigned int)v110, v72);
      }
      v28 = InetAcquirePort(
              **(PERESOURCE **)(v27 + 32),
              *(_QWORD *)(v5 + 48),
              v5 + 120,
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 96),
              v5 + 112,
              1,
              0);
    }
    v19 = v28;
    if ( v28 < 0 )
    {
      InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v28);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v74 = KfRaiseIrql(2u);
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v75 = ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0;
          if ( ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0 )
            v76 = 23;
          else
            v76 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
          v77 = *v22;
          v78 = *(_QWORD *)(v5 + 96);
          v79 = *(_QWORD *)(v5 + 32);
          v118[1] = 0LL;
          v118[0] = v5;
          InetFormatLocalSockAddrAtDispatchLevel(v79, v75, v78, v77);
          v80 = SOCKADDR_SIZE(v76);
          Template_qbqp(v82, (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v118, v80, v81, v19, v5);
        }
        KeLowerIrql(v74);
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
      while ( *(_DWORD *)(v5 + 8) )
        ;
      *(_DWORD *)(v5 + 20) |= 1u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (*(_DWORD *)(v5 + 20) & 0x20002) == 0x20000 )
        RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*v22, 8));
      v29 = *(_QWORD *)(v5 + 64);
      if ( v29 )
      {
        v30 = *v22;
        v31 = *(_WORD *)(v5 + 124);
        v107 = *(_QWORD *)(v5 + 96);
        QimInspectBindEndpoint(*(_QWORD *)(v5 + 64), v31, v30);
        v19 = 0;
        if ( v31 )
        {
          v32 = WfpAlepAuthorizePortByFamily(
                  v29,
                  v107,
                  v30,
                  v31,
                  v31,
                  0,
                  (__int64)UdpBindEndpointInspectComplete,
                  a1,
                  0LL);
          if ( !v32 )
          {
            if ( v31 == 23 )
              _InterlockedOr((volatile signed __int32 *)(v29 + 32), 8u);
            goto LABEL_58;
          }
        }
        else
        {
          v32 = WfpAlepAuthorizePortByFamily(v29, v107, v30, 2, 23, 0, (__int64)UdpBindEndpointInspectComplete, a1, 0LL);
          v33 = 0LL;
          if ( !v32 )
          {
            v32 = WfpAlepAuthorizePortByFamily(
                    v29,
                    v107,
                    v30,
                    23,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    a1,
                    0LL);
            if ( !v32 )
            {
LABEL_58:
              if ( *(_DWORD *)(v29 + 24) == 17 )
              {
                _InterlockedOr((volatile signed __int32 *)(v29 + 36), 0x40u);
                if ( !*(_QWORD *)(v29 + 544) )
                {
                  v34 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                  v35 = (char *)endpointHandleTable + v34;
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v34 + 64), &v114);
                  v36 = 0;
                  if ( *((int *)v35 + 18) >= 0 )
                  {
                    v37 = v35 + 128;
                    do
                    {
                      while ( *v37 )
                        ;
                      ++v36;
                      v37 += 16;
                    }
                    while ( v36 <= *((_DWORD *)v35 + 18) );
                  }
                  if ( !_InterlockedCompareExchange64(
                          (volatile signed __int64 *)(v29 + 544),
                          *(_QWORD *)((char *)endpointHandleTable + v34 + 424),
                          0LL) )
                  {
                    *(_QWORD *)((char *)endpointHandleTable + v34 + 424) += *(unsigned int *)endpointHandleTable;
                    *(_QWORD *)(v29 + 536) = *(_QWORD *)(v29 + 544);
                    v38 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v34 + 384);
                    if ( !*(_QWORD *)(v29 + 536) )
                      *(_QWORD *)(v29 + 536) = -1LL;
                    if ( !RtlInsertEntryHashTable(
                            v38,
                            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v29 + 520),
                            *(_QWORD *)(v29 + 536),
                            0LL) )
                    {
                      v83 = WfpReportSysErrorAsNtStatus(v39, "RtlCreateHashTable", 3221225495LL);
                      if ( v83 )
                        WfpReportError(v83, "WfpHashtableInsert");
                    }
                    v40 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v34 + 384);
                    if ( v40->NumEntries > 8 * v40->NonEmptyBuckets )
                    {
                      while ( RtlExpandHashTable(v40) && v40->NumEntries > 8 * v40->NonEmptyBuckets )
                        ;
                    }
                    else if ( v40->NonEmptyBuckets < 25 * v40->TableSize / 0x64 )
                    {
                      while ( RtlContractHashTable(v40) && v40->NonEmptyBuckets < 25 * v40->TableSize / 0x64 )
                        ;
                    }
                    v108 = (volatile signed __int32 *)(v29 + 104);
                    v41 = *(_BYTE *)(v29 + 109);
                    do
                      v42 = *v108;
                    while ( (*v108 & 2) == 0
                         && ((v42 & 1) != 0 || !v41 && (v42 & 0xFFFFFFFC) != 0)
                         && v42 != _InterlockedCompareExchange(v108, *v108 & 3 ^ ((*v108 & 0xFFFFFFFC) + 4), *v108) );
                  }
                  KeReleaseInStackQueuedSpinLock(&v114);
                }
              }
              goto LABEL_76;
            }
          }
        }
        v19 = WfpReportSysErrorAsNtStatus(v33, "WfpAlepAuthorizePortByFamily", v32);
LABEL_76:
        if ( v19 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v84 = KfRaiseIrql(2u);
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v85 = ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0;
            if ( ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0 )
              v86 = 23;
            else
              v86 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
            v87 = *(unsigned __int16 *)(v5 + 120);
            v88 = *(_QWORD *)(v5 + 96);
            v89 = *(_QWORD *)(v5 + 32);
            v119[1] = 0LL;
            v119[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v89, v85, v88, v87);
            v90 = SOCKADDR_SIZE(v86);
            Template_qbqp(
              v92,
              (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v119,
              v90,
              v91,
              v19,
              v5);
          }
          KeLowerIrql(v84);
        }
      }
    }
LABEL_77:
    if ( v19 == 259 )
      return;
    goto LABEL_78;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v19 = -1073741256;
LABEL_78:
  v43 = *(_QWORD *)(a1 + 8);
  v44 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v43, &v115);
  while ( *(_DWORD *)(v43 + 8) )
    ;
  if ( v19 < 0 )
  {
    v101 = *(_DWORD *)(v43 + 20);
    if ( (v101 & 1) != 0 )
    {
      *(_DWORD *)(v43 + 20) = v101 & 0xFFFFFFFE;
      v44 = 1;
    }
    v102 = *(_QWORD *)(v43 + 32);
    *(_DWORD *)(v43 + 20) &= ~0x20u;
    *(_QWORD *)(v43 + 104) = v102;
    *(_QWORD *)(v43 + 96) = 0LL;
    *(_WORD *)(v43 + 124) = 0;
    *(_WORD *)(v43 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v43 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v93 = KfRaiseIrql(2u);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v94 = ((*(_DWORD *)(v43 + 20) >> 5) & 1) != 0;
        if ( ((*(_DWORD *)(v43 + 20) >> 5) & 1) == 0 )
          v109 = *(_WORD *)(*(_QWORD *)(v43 + 32) + 24LL);
        v95 = *(unsigned __int16 *)(v43 + 120);
        v96 = *(_QWORD *)(v43 + 96);
        v97 = *(_QWORD *)(v43 + 32);
        v120[1] = 0LL;
        v120[0] = v43;
        InetFormatLocalSockAddrAtDispatchLevel(v97, v94, v96, v95);
        v98 = SOCKADDR_SIZE(v109);
        Template_qbqp(v100, (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE, (unsigned int)v120, v98, v99, 0, v43);
      }
      KeLowerIrql(v93);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v115);
  KeReleaseSemaphore((PRKSEMAPHORE)(v43 + 280), 0, 1, 0);
  if ( v44 )
  {
    v103 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v43 + 72));
    InetReleasePort(*v103);
    UdpCheckAndDeplumbWakePattern(v43);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v19, 0LL);
  v48 = *(_QWORD *)(a1 + 32);
  if ( v48 )
  {
    v104 = *(_QWORD *)(a1 + 40);
    memset(&v116[1], 0, 0x28uLL);
    v116[0] = *(_QWORD *)(v104 + 40);
    v105 = *(_QWORD *)(v104 + 48);
    v116[3] = v48;
    (*(void (__fastcall **)(_QWORD *))(v105 + 184))(v116);
  }
  v49 = *(_QWORD *)(a1 + 40);
  if ( v49 && v49 != *(_QWORD *)(v43 + 32) )
    InetDereferenceAf(v49, v45, v46, v47);
  v50 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v50 + 160);
    }
    else
    {
      *(_QWORD *)(v50 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  FsbFree(a1);
}
