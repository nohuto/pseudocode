/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C0076240
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0064AF0 (UdpBindEndpointWorkQueueRoutine.c)
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0068BAC (IN6ADDR_ISUNSPECIFIED.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     QimInspectBindEndpoint @ 0x1C0076178 (QimInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0076AEC (WfpAlepAuthorizePortByFamily.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C009FB58 (InetFindAndReferenceLocalAddressAf.c)
 *     InetAcquirePortFromReservation @ 0x1C00A8424 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0121F30 (InetTraceFailData.c)
 *     McTemplateK0qbqp @ 0x1C013B334 (McTemplateK0qbqp.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C013B87C (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r9
  __int64 v9; // r13
  _DWORD *v10; // r8
  int v11; // eax
  __int16 v12; // dx
  __int16 v13; // cx
  char v14; // al
  char v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r15
  __int16 v18; // cx
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rax
  int v27; // ebx
  int v28; // ecx
  unsigned __int16 *v29; // r12
  __int64 v30; // rax
  __int16 v31; // cx
  unsigned int v32; // r8d
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  int v37; // r15d
  PVOID v38; // rbx
  unsigned int v39; // esi
  __int64 CompartmentUnderLock; // rsi
  int v41; // eax
  __int64 v42; // rsi
  unsigned __int16 v43; // r12
  __int64 v44; // rcx
  unsigned __int16 v45; // r15
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // r15
  char *v49; // r13
  int v50; // edx
  _DWORD *v51; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v52; // rcx
  __int64 v53; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v54; // r15
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r12d
  char v57; // r9
  unsigned __int32 v58; // edx
  __int64 v59; // rdi
  char v60; // si
  __int64 v61; // rsi
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int16 v64; // ax
  int v65; // r15d
  __int64 v66; // rax
  __int64 v67; // rax
  int v68; // r8d
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // rax
  __int64 v72; // rcx
  __int128 v73; // xmm0
  __int64 v74; // rcx
  ADDRESS_FAMILY v75; // cx
  UCHAR v76; // al
  PERESOURCE *CompartmentContext; // rax
  __int64 v78; // rdx
  KIRQL v79; // r15
  int v80; // ecx
  ADDRESS_FAMILY v81; // si
  __int64 v82; // r9
  __int64 v83; // r8
  __int64 v84; // rcx
  UCHAR v85; // al
  __int64 v86; // rdx
  __int64 v87; // rax
  __int64 v88; // rdx
  int v89; // ecx
  ADDRESS_FAMILY v90; // si
  __int64 v91; // r9
  __int64 v92; // r8
  __int64 v93; // rcx
  UCHAR v94; // al
  __int64 v95; // rdx
  __int64 v96; // rdx
  KIRQL v97; // r12
  int v98; // ecx
  __int64 v99; // r9
  __int64 v100; // r8
  __int64 v101; // rcx
  UCHAR v102; // al
  __int64 v103; // rdx
  int v104; // eax
  __int64 v105; // rax
  PERESOURCE *v106; // rax
  __int64 v107; // rbx
  __int64 v108; // rax
  __int64 v109; // [rsp+38h] [rbp-C8h]
  KIRQL v110[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int32 *v111; // [rsp+68h] [rbp-98h]
  int v112; // [rsp+70h] [rbp-90h]
  _DWORD *v113; // [rsp+78h] [rbp-88h] BYREF
  int v114; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v116[6]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v119[6]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v120[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v121[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v122[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v123[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v124[2]; // [rsp+170h] [rbp+70h] BYREF

  if ( a2 < 0 )
    return;
  v5 = *(_QWORD *)(a1 + 8);
  v110[0] = a3;
  v7 = 0LL;
  if ( !a3 || (v72 = a1 + 52, a4 == v72) )
  {
    if ( a4 != a1 + 52 )
      a4 = a1 + 52;
  }
  else
  {
    v73 = *(_OWORD *)a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v72 = v73;
    }
    else
    {
      *(_OWORD *)v72 = v73;
      *(_QWORD *)(v72 + 16) = *(_QWORD *)(a4 + 16);
      *(_DWORD *)(v72 + 24) = *(_DWORD *)(a4 + 24);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v9 = *(_QWORD *)(v5 + 32);
  v10 = *(_DWORD **)(v5 + 72);
  v11 = *(unsigned __int8 *)(v5 + 20) >> 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  v12 = *(_WORD *)(v9 + 24);
  v13 = *(_WORD *)a4;
  v14 = v11 & 1;
  v113 = v10;
  v112 = 23;
  if ( v12 != v13 && (v13 || v14) )
  {
    v27 = -1073741305;
    goto LABEL_154;
  }
  if ( v12 != 23 || v14 )
  {
    if ( v13 == 23 )
      v15 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)a4);
    else
      v15 = *(_DWORD *)(a4 + 4) == 0;
    goto LABEL_9;
  }
  v64 = *(_WORD *)(a4 + 8);
  if ( v64
    || *(_WORD *)(a4 + 10)
    || *(_WORD *)(a4 + 12)
    || *(_WORD *)(a4 + 14)
    || *(_WORD *)(a4 + 16)
    || *(_WORD *)(a4 + 18) != 0xFFFF )
  {
    if ( !*(_DWORD *)(a4 + 24)
      && !v64
      && !*(_WORD *)(a4 + 10)
      && !*(_WORD *)(a4 + 12)
      && !*(_WORD *)(a4 + 14)
      && !*(_WORD *)(a4 + 16)
      && !*(_WORD *)(a4 + 18)
      && !*(_WORD *)(a4 + 20)
      && !*(_WORD *)(a4 + 22) )
    {
      *(_BYTE *)(a1 + 50) = 0;
      v15 = 1;
      *(_WORD *)(a1 + 48) = 0;
      goto LABEL_10;
    }
    v15 = 0;
LABEL_9:
    *(_BYTE *)(a1 + 50) = v7;
    *(_WORD *)(a1 + 48) = *(_WORD *)(v9 + 24);
LABEL_10:
    *(_QWORD *)(a1 + 40) = v9;
    goto LABEL_11;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  v66 = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
  v10 = v113;
  *(_QWORD *)(a1 + 40) = v66;
  v67 = 20LL;
  if ( *(_WORD *)a4 != 23 )
    v67 = 16LL;
  v7 = 0LL;
  v15 = *(_DWORD *)(v67 + a4) == 0;
LABEL_11:
  v16 = *(_QWORD *)(a1 + 40);
  if ( !v16 )
  {
LABEL_149:
    v27 = -1073741808;
    goto LABEL_154;
  }
  if ( !v10 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
  {
    if ( v16 != v9 )
    {
      InetDereferenceAf(v16);
      v7 = 0LL;
    }
    goto LABEL_149;
  }
  if ( v15 )
  {
    *(_QWORD *)(a1 + 32) = v7;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 40);
    v18 = *(_WORD *)a4;
    if ( v17 == v9 )
    {
      if ( v18 == 23 )
        v19 = *(_DWORD *)(a4 + 24);
      else
        v19 = v7;
      v20 = 4LL;
      if ( v18 == 23 )
        v20 = 8LL;
      v21 = v20 + a4;
      memset(&v116[1], 0, 0x28uLL);
      v116[0] = *(_QWORD *)(v17 + 40);
      if ( v113 )
        v116[1] = v113;
      else
        LODWORD(v116[2]) = 0;
      v22 = *(_QWORD *)(v17 + 48);
      v116[5] = v21;
      LODWORD(v116[4]) = v19;
      v23 = (*(__int64 (__fastcall **)(_QWORD *))(v22 + 176))(v116);
      v24 = v116[3];
      v7 = 0LL;
      if ( v23 < 0 )
        v24 = 0LL;
      *(_QWORD *)(a1 + 32) = v24;
      v25 = v24 == 0;
    }
    else
    {
      v68 = *v10;
      v69 = 16LL;
      if ( v18 == 23 )
        v69 = 20LL;
      v114 = *(_DWORD *)(v69 + a4);
      if ( v18 == 23 )
        v70 = *(_DWORD *)(a4 + 24);
      else
        v70 = v7;
      v71 = InetFindAndReferenceLocalAddressAf(v17, 0, v68, (unsigned int)&v114, v70);
      v7 = 0LL;
      *(_QWORD *)(a1 + 32) = v71;
      v25 = v71 == 0;
    }
    if ( v25 )
    {
      v74 = *(_QWORD *)(a1 + 40);
      v27 = -1073741305;
      if ( !v74 )
      {
LABEL_155:
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v75 = *(_WORD *)a4;
          v120[1] = 0LL;
          v120[0] = v5;
          v76 = SOCKADDR_SIZE(v75);
          McTemplateK0qbqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
            (unsigned int)v120,
            v76,
            a4,
            v27,
            v5);
        }
        goto LABEL_29;
      }
      if ( v74 != v9 )
      {
        InetDereferenceAf(v74);
        v7 = 0LL;
      }
LABEL_154:
      *(_QWORD *)(a1 + 40) = v7;
      goto LABEL_155;
    }
  }
  v26 = *(_QWORD *)(a1 + 32);
  v27 = v7;
  if ( v26 && (unsigned int)(*(_DWORD *)(v26 + 24) - 3) <= 1 )
  {
    v27 = -1073741305;
  }
  else if ( v110[0] != (_BYTE)v7 )
  {
    *(_DWORD *)(v5 + 20) |= 0x4000u;
  }
LABEL_29:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  if ( v27 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_83;
  }
  v28 = *(_DWORD *)(v5 + 20);
  if ( (v28 & 1) == 0 )
  {
    v29 = (unsigned __int16 *)(v5 + 120);
    *(_WORD *)(v5 + 124) = *(_WORD *)(a1 + 48);
    *(_QWORD *)(v5 + 104) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(v5 + 20) = v28 ^ ((unsigned __int8)v28 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 50))) & 0x20;
    v30 = *(_QWORD *)(v5 + 96);
    v31 = *(_WORD *)(a4 + 2);
    *(_WORD *)(v5 + 120) = v31;
    if ( v30 )
      *(_QWORD *)(v5 + 128) = *(_QWORD *)(v30 + 16);
    else
      *(_QWORD *)(v5 + 128) = 0LL;
    if ( v31 )
      *(_DWORD *)(v5 + 20) |= 2u;
    else
      *(_DWORD *)(v5 + 20) &= ~2u;
    v32 = *(_DWORD *)(v5 + 20);
    v33 = (v32 >> 12) & 8 | 2;
    if ( (v32 & 0x100) == 0 )
      v33 = (v32 >> 12) & 8;
    v34 = v33 | 4;
    if ( (v32 & 0x400) == 0 )
      v34 = v33;
    v35 = v34 | 0x10;
    if ( (*(_DWORD *)(v5 + 20) & 0x10000) == 0 )
      v35 = v34;
    v36 = v35 | 0x20;
    if ( (v32 & 0x200) == 0 )
      v36 = v35;
    v37 = v36 | 0x40;
    if ( (v32 & 0x20000) == 0 )
      v37 = v36;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( a5 || *(_QWORD *)(v5 + 224) )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v5 + 72));
      v41 = InetAcquirePortFromReservation(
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
      v38 = UdpCompartmentSet;
      v39 = **(_DWORD **)(v5 + 72);
      if ( v39 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v113, v110);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v38, v39, 0LL);
        RtlReleaseScalableReadLock((__int64)v38, (unsigned int)v113, v110[0]);
      }
      v41 = InetAcquirePort(
              **(PERESOURCE **)(CompartmentUnderLock + 32),
              v37,
              *(_QWORD *)(v5 + 64),
              *(_QWORD *)(v5 + 40),
              *(_QWORD *)(v5 + 48),
              (_WORD *)(v5 + 120),
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 96),
              (_QWORD *)(v5 + 112),
              1u,
              0);
    }
    v27 = v41;
    if ( v41 < 0 )
    {
      InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v41);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
        goto LABEL_83;
      v79 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v80 = (*(_DWORD *)(v5 + 20) >> 5) & 1;
        if ( v80 )
          v81 = 23;
        else
          v81 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
        v82 = *v29;
        v83 = *(_QWORD *)(v5 + 96);
        LOBYTE(v78) = v80;
        v84 = *(_QWORD *)(v5 + 32);
        v121[1] = 0LL;
        v121[0] = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v84, v78, v83, v82);
        v85 = SOCKADDR_SIZE(v81);
        McTemplateK0qbqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
          (unsigned int)v121,
          v85,
          v86,
          v27,
          v5);
      }
      goto LABEL_185;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    *(_DWORD *)(v5 + 20) |= 1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (*(_DWORD *)(v5 + 20) & 0x20002) == 0x20000 )
      RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*v29, 8));
    v42 = *(_QWORD *)(v5 + 64);
    if ( !v42 )
    {
LABEL_83:
      if ( v27 == 259 )
        return;
      goto LABEL_84;
    }
    v43 = *v29;
    v44 = *(_QWORD *)(v5 + 64);
    v45 = *(_WORD *)(v5 + 124);
    v111 = *(unsigned __int32 **)(v5 + 96);
    QimInspectBindEndpoint(v44, v45, v43);
    v27 = 0;
    if ( v45 )
    {
      v46 = WfpAlepAuthorizePortByFamily(
              v42,
              (_DWORD)v111,
              v43,
              v45,
              v45,
              0,
              (__int64)UdpBindEndpointInspectComplete,
              a1,
              0LL);
      if ( !v46 )
      {
        if ( v45 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v42 + 32), 8u);
        goto LABEL_62;
      }
    }
    else
    {
      v65 = (int)v111;
      v46 = WfpAlepAuthorizePortByFamily(
              v42,
              (_DWORD)v111,
              v43,
              2,
              23,
              0,
              (__int64)UdpBindEndpointInspectComplete,
              a1,
              0LL);
      v47 = 0LL;
      if ( !v46 )
      {
        v46 = WfpAlepAuthorizePortByFamily(v42, v65, v43, 23, 23, 0, (__int64)UdpBindEndpointInspectComplete, a1, 0LL);
        if ( !v46 )
        {
LABEL_62:
          if ( *(_DWORD *)(v42 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v42 + 36), 0x40u);
            if ( !*(_QWORD *)(v42 + 544) )
            {
              v48 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
              v49 = (char *)endpointHandleTable + v48;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v48 + 64), &v117);
              v50 = 0;
              if ( *((int *)v49 + 18) >= 0 )
              {
                v51 = v49 + 128;
                do
                {
                  while ( *v51 )
                    ;
                  ++v50;
                  v51 += 16;
                }
                while ( v50 <= *((_DWORD *)v49 + 18) );
              }
              if ( !_InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v42 + 544),
                      *(_QWORD *)((char *)endpointHandleTable + v48 + 424),
                      0LL) )
              {
                *(_QWORD *)((char *)endpointHandleTable + v48 + 424) += *(unsigned int *)endpointHandleTable;
                *(_QWORD *)(v42 + 536) = *(_QWORD *)(v42 + 544);
                v52 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v48 + 384);
                if ( !*(_QWORD *)(v42 + 536) )
                  *(_QWORD *)(v42 + 536) = -1LL;
                if ( !RtlInsertEntryHashTable(
                        v52,
                        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v42 + 520),
                        *(_QWORD *)(v42 + 536),
                        0LL) )
                {
                  v87 = WfpReportSysErrorAsNtStatus(v53, (int)"RtlCreateHashTable", -1073741801);
                  if ( v87 )
                    WfpReportError(v87, "WfpHashtableInsert");
                }
                v54 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v48 + 384);
                TableSize = v54->TableSize;
                NumEntries = v54->NumEntries;
                if ( NumEntries > 3 * TableSize )
                {
                  while ( RtlExpandHashTable(v54) && NumEntries > 3 * v54->TableSize )
                    ;
                }
                else if ( NumEntries < TableSize )
                {
                  while ( RtlContractHashTable(v54) && NumEntries < v54->TableSize )
                    ;
                }
                v111 = (unsigned __int32 *)(v42 + 104);
                v57 = *(_BYTE *)(v42 + 109);
                do
                  v58 = *v111;
                while ( (*v111 & 2) == 0
                     && ((v58 & 1) != 0 || !v57 && v58 >= 4)
                     && v58 != _InterlockedCompareExchange((volatile signed __int32 *)v111, v58 + 4, v58) );
              }
              KeReleaseInStackQueuedSpinLock(&v117);
            }
          }
LABEL_79:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
          {
            LODWORD(v109) = v27;
            v122[0] = v5;
            v122[1] = 0LL;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v122,
              v5,
              v42,
              9,
              v27 >= 0,
              v109);
          }
          if ( v27 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v79 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v89 = (*(_DWORD *)(v5 + 20) >> 5) & 1;
              if ( v89 )
                v90 = 23;
              else
                v90 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
              v91 = *(unsigned __int16 *)(v5 + 120);
              v92 = *(_QWORD *)(v5 + 96);
              LOBYTE(v88) = v89;
              v93 = *(_QWORD *)(v5 + 32);
              v123[1] = 0LL;
              v123[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v93, v88, v92, v91);
              v94 = SOCKADDR_SIZE(v90);
              McTemplateK0qbqp(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)v123,
                v94,
                v95,
                v27,
                v5);
            }
LABEL_185:
            KeLowerIrql(v79);
            goto LABEL_83;
          }
          goto LABEL_83;
        }
      }
    }
    v27 = WfpReportSysErrorAsNtStatus(v47, (int)"WfpAlepAuthorizePortByFamily", v46);
    goto LABEL_79;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v27 = -1073741256;
LABEL_84:
  v59 = *(_QWORD *)(a1 + 8);
  v60 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v59, &v118);
  while ( *(_DWORD *)(v59 + 8) )
    ;
  if ( v27 < 0 )
  {
    v104 = *(_DWORD *)(v59 + 20);
    if ( (v104 & 1) != 0 )
    {
      *(_DWORD *)(v59 + 20) = v104 & 0xFFFFFFFE;
      v60 = 1;
    }
    v105 = *(_QWORD *)(v59 + 32);
    *(_DWORD *)(v59 + 20) &= ~0x20u;
    *(_QWORD *)(v59 + 104) = v105;
    *(_QWORD *)(v59 + 96) = 0LL;
    *(_WORD *)(v59 + 124) = 0;
    *(_WORD *)(v59 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v59 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v97 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v98 = (*(_DWORD *)(v59 + 20) >> 5) & 1;
        if ( !v98 )
          v112 = *(unsigned __int16 *)(*(_QWORD *)(v59 + 32) + 24LL);
        v99 = *(unsigned __int16 *)(v59 + 120);
        v100 = *(_QWORD *)(v59 + 96);
        LOBYTE(v96) = v98;
        v101 = *(_QWORD *)(v59 + 32);
        v124[1] = 0LL;
        v124[0] = v59;
        InetFormatLocalSockAddrAtDispatchLevel(v101, v96, v100, v99);
        v102 = SOCKADDR_SIZE(v112);
        McTemplateK0qbqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE,
          (unsigned int)v124,
          v102,
          v103,
          0,
          v59);
      }
      KeLowerIrql(v97);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v118);
  KeReleaseSemaphore((PRKSEMAPHORE)(v59 + 280), 0, 1, 0);
  if ( v60 )
  {
    v106 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v59 + 72));
    InetReleasePort(*v106);
    UdpCheckAndDeplumbWakePattern(v59);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v27, 0LL);
  v61 = *(_QWORD *)(a1 + 32);
  if ( v61 )
  {
    v107 = *(_QWORD *)(a1 + 40);
    memset(&v119[1], 0, 0x28uLL);
    v119[0] = *(_QWORD *)(v107 + 40);
    v108 = *(_QWORD *)(v107 + 48);
    v119[3] = v61;
    (*(void (__fastcall **)(_QWORD *))(v108 + 184))(v119);
  }
  v62 = *(_QWORD *)(a1 + 40);
  if ( v62 && v62 != *(_QWORD *)(v59 + 32) )
    InetDereferenceAf(v62);
  v63 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v63 + 160);
    }
    else
    {
      *(_QWORD *)(v63 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  FsbFree(a1);
}
