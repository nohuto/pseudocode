/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C0060D00
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00605F0 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0093C30 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0061614 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0064F10 (UdpCheckAndDeplumbWakePattern.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0091350 (InetFindAndReferenceLocalAddressAf.c)
 *     InetAcquirePortFromReservation @ 0x1C00BF354 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011D0CC (InetTraceFailData.c)
 *     Template_qbqp @ 0x1C0135FBC (Template_qbqp.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  KIRQL v7; // r13
  __int64 v9; // r12
  _DWORD *v10; // r8
  int v11; // eax
  char v12; // al
  __int16 v13; // dx
  ADDRESS_FAMILY v14; // cx
  bool v15; // r15
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rax
  int v19; // ecx
  unsigned __int16 *v20; // r12
  __int16 v21; // cx
  __int64 v22; // rax
  PKSPIN_LOCK v23; // rdi
  unsigned int v24; // r15d
  __int64 CompartmentUnderLock; // r15
  int v26; // eax
  __int64 v27; // rdi
  unsigned __int16 v28; // r12
  __int64 v29; // rcx
  unsigned __int16 v30; // r15
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r15
  char *v34; // r13
  int v35; // edx
  _DWORD *v36; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v37; // rcx
  __int64 v38; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v39; // r15
  char v40; // r9
  volatile signed __int32 v41; // edx
  __int64 v42; // rdi
  char v43; // si
  __int64 v44; // rsi
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // r13
  int v49; // ebx
  __int64 v50; // r15
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rcx
  bool v54; // zf
  int v55; // r15d
  ADDRESS_FAMILY v56; // cx
  __int64 v57; // rax
  int v58; // r8d
  int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int128 v62; // xmm0
  __int64 v63; // rcx
  ADDRESS_FAMILY v64; // cx
  UCHAR v65; // al
  int v66; // ecx
  PERESOURCE *CompartmentContext; // rax
  KIRQL v68; // r15
  _BOOL8 v69; // rdx
  ADDRESS_FAMILY v70; // di
  __int64 v71; // r9
  __int64 v72; // r8
  __int64 v73; // rcx
  UCHAR v74; // al
  __int64 v75; // rdx
  int v76; // ecx
  __int64 v77; // rax
  KIRQL v78; // r15
  _BOOL8 v79; // rdx
  ADDRESS_FAMILY v80; // di
  __int64 v81; // r9
  __int64 v82; // r8
  __int64 v83; // rcx
  UCHAR v84; // al
  __int64 v85; // rdx
  int v86; // ecx
  KIRQL v87; // r12
  _BOOL8 v88; // rdx
  __int64 v89; // r9
  __int64 v90; // r8
  __int64 v91; // rcx
  UCHAR v92; // al
  __int64 v93; // rdx
  int v94; // ecx
  int v95; // eax
  __int64 v96; // rax
  PERESOURCE *v97; // rax
  __int64 v98; // rbx
  __int64 v99; // rax
  KIRQL v100[8]; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v101; // [rsp+68h] [rbp-98h]
  int v102; // [rsp+70h] [rbp-90h]
  _DWORD *v103; // [rsp+78h] [rbp-88h] BYREF
  int v104; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v106[6]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v109[6]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v110[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v111[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v112[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v113[2]; // [rsp+160h] [rbp+60h] BYREF

  if ( a2 < 0 )
    return;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a4;
  v100[0] = a3;
  v7 = a3;
  if ( !a3 || (v61 = a1 + 52, a4 == v61) )
  {
    if ( a4 != a1 + 52 )
      v6 = a1 + 52;
  }
  else
  {
    v62 = *(_OWORD *)a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v61 = v62;
    }
    else
    {
      *(_OWORD *)v61 = v62;
      *(_QWORD *)(v61 + 16) = *(_QWORD *)(a4 + 16);
      *(_DWORD *)(v61 + 24) = *(_DWORD *)(a4 + 24);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v9 = *(_QWORD *)(v5 + 32);
  v10 = *(_DWORD **)(v5 + 72);
  v11 = *(unsigned __int8 *)(v5 + 20) >> 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  v12 = v11 & 1;
  v13 = *(_WORD *)(v9 + 24);
  v14 = *(_WORD *)v6;
  v103 = v10;
  v102 = 23;
  if ( v13 != v14 && (v14 || v12) )
  {
    v17 = -1073741305;
LABEL_148:
    *(_QWORD *)(a1 + 40) = 0LL;
LABEL_154:
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v64 = *(_WORD *)v6;
      v110[1] = 0LL;
      v110[0] = v5;
      v65 = SOCKADDR_SIZE(v64);
      Template_qbqp(v66, (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE, (unsigned int)v110, v65, v6, v17, v5);
    }
    goto LABEL_18;
  }
  if ( v13 != 23 || v12 )
  {
    if ( v14 == 23 )
    {
      if ( *(_DWORD *)(v6 + 24)
        || *(_WORD *)(v6 + 8)
        || *(_WORD *)(v6 + 10)
        || *(_WORD *)(v6 + 12)
        || *(_WORD *)(v6 + 14)
        || *(_WORD *)(v6 + 16)
        || *(_WORD *)(v6 + 18)
        || *(_WORD *)(v6 + 20)
        || *(_WORD *)(v6 + 22) )
      {
LABEL_125:
        v15 = 0;
        goto LABEL_9;
      }
      v15 = 1;
    }
    else
    {
      v15 = *(_DWORD *)(v6 + 4) == 0;
    }
LABEL_9:
    *(_BYTE *)(a1 + 50) = 0;
    *(_WORD *)(a1 + 48) = *(_WORD *)(v9 + 24);
LABEL_10:
    *(_QWORD *)(a1 + 40) = v9;
    goto LABEL_11;
  }
  v47 = v6 + 8;
  if ( *(_WORD *)(v6 + 8)
    || *(_WORD *)(v6 + 10)
    || *(_WORD *)(v6 + 12)
    || *(_WORD *)(v6 + 14)
    || *(_WORD *)(v6 + 16)
    || *(_WORD *)(v6 + 18) != 0xFFFF )
  {
    if ( !*(_DWORD *)(v6 + 24)
      && !*(_WORD *)v47
      && !*(_WORD *)(v6 + 10)
      && !*(_WORD *)(v6 + 12)
      && !*(_WORD *)(v6 + 14)
      && !*(_WORD *)(v6 + 16)
      && !*(_WORD *)(v6 + 18)
      && !*(_WORD *)(v6 + 20)
      && !*(_WORD *)(v6 + 22) )
    {
      *(_BYTE *)(a1 + 50) = 0;
      v15 = 1;
      *(_WORD *)(a1 + 48) = 0;
      goto LABEL_10;
    }
    goto LABEL_125;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  *(_QWORD *)(a1 + 40) = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
  if ( *(_WORD *)v6 != 23 )
    v47 = v6 + 4;
  v10 = v103;
  v15 = *(_DWORD *)(v47 + 12) == 0;
LABEL_11:
  v16 = *(_QWORD *)(a1 + 40);
  if ( !v16 )
  {
LABEL_147:
    v17 = -1073741808;
    goto LABEL_148;
  }
  if ( !v10 && *(_WORD *)(a1 + 48) )
  {
    if ( v16 != v9 )
      InetDereferenceAf(v16);
    goto LABEL_147;
  }
  if ( v15 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  else
  {
    v48 = *(_QWORD *)(a1 + 40);
    if ( v48 == v9 )
    {
      if ( *(_WORD *)v6 == 23 )
        v49 = *(_DWORD *)(v6 + 24);
      else
        v49 = 0;
      v50 = v6 + 8;
      if ( *(_WORD *)v6 != 23 )
        v50 = v6 + 4;
      memset(&v106[1], 0, 0x28uLL);
      v106[0] = *(_QWORD *)(v48 + 40);
      if ( v103 )
        v106[1] = v103;
      else
        LODWORD(v106[2]) = 0;
      v51 = *(_QWORD *)(v48 + 48);
      v106[5] = v50;
      LODWORD(v106[4]) = v49;
      v52 = (*(__int64 (__fastcall **)(_QWORD *))(v51 + 176))(v106);
      v53 = v106[3];
      if ( v52 < 0 )
        v53 = 0LL;
      *(_QWORD *)(a1 + 32) = v53;
      v54 = v53 == 0;
    }
    else
    {
      v56 = *(_WORD *)v6;
      v57 = v6 + 8;
      v58 = *v10;
      if ( *(_WORD *)v6 != 23 )
        v57 = v6 + 4;
      v104 = *(_DWORD *)(v57 + 12);
      if ( v56 == 23 )
        v59 = *(_DWORD *)(v6 + 24);
      else
        v59 = 0;
      v60 = InetFindAndReferenceLocalAddressAf(v48, 0, v58, (unsigned int)&v104, v59);
      *(_QWORD *)(a1 + 32) = v60;
      v54 = v60 == 0;
    }
    if ( v54 )
    {
      v63 = *(_QWORD *)(a1 + 40);
      v17 = -1073741305;
      if ( v63 )
      {
        if ( v63 != v9 )
          InetDereferenceAf(v63);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      goto LABEL_154;
    }
    v7 = v100[0];
  }
  v17 = 0;
  v18 = *(_QWORD *)(a1 + 32);
  if ( v18 && (unsigned int)(*(_DWORD *)(v18 + 24) - 3) <= 1 )
  {
    v17 = -1073741305;
  }
  else if ( v7 )
  {
    *(_DWORD *)(v5 + 20) |= 0x4000u;
  }
LABEL_18:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  if ( v17 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_59;
  }
  v19 = *(_DWORD *)(v5 + 20);
  if ( (v19 & 1) == 0 )
  {
    v20 = (unsigned __int16 *)(v5 + 120);
    *(_WORD *)(v5 + 124) = *(_WORD *)(a1 + 48);
    *(_QWORD *)(v5 + 104) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(v5 + 20) = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 50))) & 0x20;
    v21 = *(_WORD *)(v6 + 2);
    v22 = *(_QWORD *)(v5 + 96);
    *(_WORD *)(v5 + 120) = v21;
    if ( v22 )
      *(_QWORD *)(v5 + 128) = *(_QWORD *)(v22 + 16);
    else
      *(_QWORD *)(v5 + 128) = 0LL;
    if ( v21 )
      *(_DWORD *)(v5 + 20) |= 2u;
    else
      *(_DWORD *)(v5 + 20) &= ~2u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( a5 || *(_QWORD *)(v5 + 224) )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v5 + 72));
      v26 = InetAcquirePortFromReservation(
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
      v23 = UdpCompartmentSet;
      v24 = **(_DWORD **)(v5 + 72);
      if ( v24 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, &v103, v100);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v23, v24, 0LL);
        RtlReleaseScalableReadLock((__int64)v23, (unsigned int)v103, v100[0]);
      }
      v26 = InetAcquirePort(
              **(PERESOURCE **)(CompartmentUnderLock + 32),
              *(_QWORD *)(v5 + 48),
              v5 + 120,
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 96),
              v5 + 112,
              1,
              0);
    }
    v17 = v26;
    if ( v26 < 0 )
    {
      InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v26);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v68 = KfRaiseIrql(2u);
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v69 = ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0;
          if ( ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0 )
            v70 = 23;
          else
            v70 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
          v71 = *v20;
          v72 = *(_QWORD *)(v5 + 96);
          v73 = *(_QWORD *)(v5 + 32);
          v111[1] = 0LL;
          v111[0] = v5;
          InetFormatLocalSockAddrAtDispatchLevel(v73, v69, v72, v71);
          v74 = SOCKADDR_SIZE(v70);
          Template_qbqp(v76, (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v111, v74, v75, v17, v5);
        }
        KeLowerIrql(v68);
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
        RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*v20, 8));
      v27 = *(_QWORD *)(v5 + 64);
      if ( v27 )
      {
        v28 = *v20;
        v29 = *(_QWORD *)(v5 + 64);
        v30 = *(_WORD *)(v5 + 124);
        v101 = *(volatile signed __int32 **)(v5 + 96);
        QimInspectBindEndpoint(v29, v30, v28);
        v17 = 0;
        if ( v30 )
        {
          v31 = WfpAlepAuthorizePortByFamily(
                  v27,
                  (_DWORD)v101,
                  v28,
                  v30,
                  v30,
                  0,
                  (__int64)UdpBindEndpointInspectComplete,
                  a1,
                  0LL);
          if ( !v31 )
          {
            if ( v30 == 23 )
              _InterlockedOr((volatile signed __int32 *)(v27 + 32), 8u);
            goto LABEL_41;
          }
        }
        else
        {
          v55 = (int)v101;
          v31 = WfpAlepAuthorizePortByFamily(
                  v27,
                  (_DWORD)v101,
                  v28,
                  2,
                  23,
                  0,
                  (__int64)UdpBindEndpointInspectComplete,
                  a1,
                  0LL);
          v32 = 0LL;
          if ( !v31 )
          {
            v31 = WfpAlepAuthorizePortByFamily(
                    v27,
                    v55,
                    v28,
                    23,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    a1,
                    0LL);
            if ( !v31 )
            {
LABEL_41:
              if ( *(_DWORD *)(v27 + 24) == 17 )
              {
                _InterlockedOr((volatile signed __int32 *)(v27 + 36), 0x40u);
                if ( !*(_QWORD *)(v27 + 496) )
                {
                  v33 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                  v34 = (char *)endpointHandleTable + v33;
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v33 + 64), &v107);
                  v35 = 0;
                  if ( *((int *)v34 + 18) >= 0 )
                  {
                    v36 = v34 + 128;
                    do
                    {
                      while ( *v36 )
                        ;
                      ++v35;
                      v36 += 16;
                    }
                    while ( v35 <= *((_DWORD *)v34 + 18) );
                  }
                  if ( !_InterlockedCompareExchange64(
                          (volatile signed __int64 *)(v27 + 496),
                          *(_QWORD *)((char *)endpointHandleTable + v33 + 424),
                          0LL) )
                  {
                    *(_QWORD *)((char *)endpointHandleTable + v33 + 424) += *(unsigned int *)endpointHandleTable;
                    *(_QWORD *)(v27 + 488) = *(_QWORD *)(v27 + 496);
                    v37 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v33 + 384);
                    if ( !*(_QWORD *)(v27 + 488) )
                      *(_QWORD *)(v27 + 488) = -1LL;
                    if ( !RtlInsertEntryHashTable(
                            v37,
                            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v27 + 472),
                            *(_QWORD *)(v27 + 488),
                            0LL) )
                    {
                      v77 = WfpReportSysErrorAsNtStatus(v38, "RtlCreateHashTable", 3221225495LL);
                      if ( v77 )
                        WfpReportError(v77, "WfpHashtableInsert");
                    }
                    v39 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v33 + 384);
                    if ( v39->NumEntries > 8 * v39->NonEmptyBuckets )
                    {
                      while ( RtlExpandHashTable(v39) && v39->NumEntries > 8 * v39->NonEmptyBuckets )
                        ;
                    }
                    else if ( v39->NonEmptyBuckets < 25 * v39->TableSize / 0x64 )
                    {
                      while ( RtlContractHashTable(v39) && v39->NonEmptyBuckets < 25 * v39->TableSize / 0x64 )
                        ;
                    }
                    v101 = (volatile signed __int32 *)(v27 + 104);
                    v40 = *(_BYTE *)(v27 + 109);
                    do
                      v41 = *v101;
                    while ( (*v101 & 2) == 0
                         && ((v41 & 1) != 0 || !v40 && (v41 & 0xFFFFFFFC) != 0)
                         && v41 != _InterlockedCompareExchange(v101, *v101 & 3 ^ ((*v101 & 0xFFFFFFFC) + 4), *v101) );
                  }
                  KeReleaseInStackQueuedSpinLock(&v107);
                }
              }
              goto LABEL_58;
            }
          }
        }
        v17 = WfpReportSysErrorAsNtStatus(v32, "WfpAlepAuthorizePortByFamily", v31);
LABEL_58:
        if ( v17 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v78 = KfRaiseIrql(2u);
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v79 = ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0;
            if ( ((*(_DWORD *)(v5 + 20) >> 5) & 1) != 0 )
              v80 = 23;
            else
              v80 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
            v81 = *(unsigned __int16 *)(v5 + 120);
            v82 = *(_QWORD *)(v5 + 96);
            v83 = *(_QWORD *)(v5 + 32);
            v112[1] = 0LL;
            v112[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v83, v79, v82, v81);
            v84 = SOCKADDR_SIZE(v80);
            Template_qbqp(
              v86,
              (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v112,
              v84,
              v85,
              v17,
              v5);
          }
          KeLowerIrql(v78);
        }
      }
    }
LABEL_59:
    if ( v17 == 259 )
      return;
    goto LABEL_60;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v17 = -1073741256;
LABEL_60:
  v42 = *(_QWORD *)(a1 + 8);
  v43 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v42, &v108);
  while ( *(_DWORD *)(v42 + 8) )
    ;
  if ( v17 < 0 )
  {
    v95 = *(_DWORD *)(v42 + 20);
    if ( (v95 & 1) != 0 )
    {
      *(_DWORD *)(v42 + 20) = v95 & 0xFFFFFFFE;
      v43 = 1;
    }
    v96 = *(_QWORD *)(v42 + 32);
    *(_DWORD *)(v42 + 20) &= ~0x20u;
    *(_QWORD *)(v42 + 104) = v96;
    *(_QWORD *)(v42 + 96) = 0LL;
    *(_WORD *)(v42 + 124) = 0;
    *(_WORD *)(v42 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v42 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v87 = KfRaiseIrql(2u);
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v88 = ((*(_DWORD *)(v42 + 20) >> 5) & 1) != 0;
        if ( ((*(_DWORD *)(v42 + 20) >> 5) & 1) == 0 )
          v102 = *(unsigned __int16 *)(*(_QWORD *)(v42 + 32) + 24LL);
        v89 = *(unsigned __int16 *)(v42 + 120);
        v90 = *(_QWORD *)(v42 + 96);
        v91 = *(_QWORD *)(v42 + 32);
        v113[1] = 0LL;
        v113[0] = v42;
        InetFormatLocalSockAddrAtDispatchLevel(v91, v88, v90, v89);
        v92 = SOCKADDR_SIZE(v102);
        Template_qbqp(v94, (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE, (unsigned int)v113, v92, v93, 0, v42);
      }
      KeLowerIrql(v87);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v108);
  KeReleaseSemaphore((PRKSEMAPHORE)(v42 + 272), 0, 1, 0);
  if ( v43 )
  {
    v97 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v42 + 72));
    InetReleasePort(*v97);
    UdpCheckAndDeplumbWakePattern(v42);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v17, 0LL);
  v44 = *(_QWORD *)(a1 + 32);
  if ( v44 )
  {
    v98 = *(_QWORD *)(a1 + 40);
    memset(&v109[1], 0, 0x28uLL);
    v109[0] = *(_QWORD *)(v98 + 40);
    v99 = *(_QWORD *)(v98 + 48);
    v109[3] = v44;
    (*(void (__fastcall **)(_QWORD *))(v99 + 184))(v109);
  }
  v45 = *(_QWORD *)(a1 + 40);
  if ( v45 && v45 != *(_QWORD *)(v42 + 32) )
    InetDereferenceAf(v45);
  v46 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v46 + 160);
    }
    else
    {
      *(_QWORD *)(v46 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  FsbFree(a1);
}
