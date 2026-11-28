/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0007A50
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0009C5C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012A110 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C000CD90 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C000DA64 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0078B04 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0078F04 (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetAcquirePortFromReservation @ 0x1C00B7BE4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011B814 (InetTraceFailData.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_qbq @ 0x1C0122290 (Template_qbq.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, _BYTE *a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r8
  int v9; // r14d
  __int64 v11; // r9
  bool v12; // r12
  ADDRESS_FAMILY v13; // r15
  __int64 v14; // r13
  _DWORD *v15; // r11
  int v16; // eax
  char v17; // al
  __int64 v18; // rdx
  __int16 v19; // cx
  __int64 v20; // rcx
  __int64 v21; // rax
  KIRQL v22; // al
  KIRQL v23; // r9
  __int16 v24; // cx
  __int64 v25; // rax
  unsigned __int16 *v26; // r12
  __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned int *v29; // rax
  unsigned int v30; // r14d
  PKSPIN_LOCK v31; // rbx
  KSPIN_LOCK v32; // r14
  int v33; // eax
  int v34; // ecx
  KIRQL v35; // al
  __int64 v36; // rbx
  unsigned __int16 v37; // r13
  unsigned int v38; // eax
  __int64 CompartmentContext; // rax
  unsigned __int16 v40; // dx
  int v41; // eax
  unsigned __int16 v42; // cx
  __int64 v43; // r10
  __int16 v44; // cx
  int v45; // eax
  _DWORD *v46; // r9
  int v47; // r8d
  int v48; // edx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r9
  _BYTE *v52; // r14
  unsigned int v53; // r9d
  BOOLEAN v54; // al
  __int64 v55; // rdx
  PERESOURCE *v56; // rax
  _BYTE *v57; // rdx
  _BYTE *v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm0
  __int64 v61; // rcx
  KIRQL v62; // r13
  _BOOL8 v63; // rdx
  ADDRESS_FAMILY v64; // r12
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rcx
  UCHAR v68; // al
  __int64 v69; // rdx
  int v70; // ecx
  KIRQL v71; // al
  __int64 v72; // rdx
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // rcx
  UCHAR v76; // al
  __int64 v77; // rdx
  int v78; // ecx
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // r14
  __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rcx
  KIRQL v86; // bl
  _BOOL8 v87; // rdx
  __int64 v88; // r9
  __int64 v89; // r8
  __int64 v90; // rcx
  UCHAR v91; // al
  __int64 v92; // rdx
  int v93; // ecx
  __int64 CompartmentUnderLock; // rax
  __int64 v95; // r8
  _BOOL8 v96; // rdx
  __int64 v97; // r9
  __int64 v98; // r8
  __int64 v99; // rcx
  UCHAR v100; // al
  __int64 v101; // rdx
  int v102; // ecx
  char v103; // [rsp+20h] [rbp-E0h]
  char v104; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v105; // [rsp+62h] [rbp-9Eh]
  _DWORD *v106; // [rsp+68h] [rbp-98h]
  __int64 v107; // [rsp+68h] [rbp-98h]
  _DWORD v108[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v109[6]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v110[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v111[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v112[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v113[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v114[2]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v115[32]; // [rsp+F8h] [rbp-8h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v104 = a3;
  v9 = a2;
  if ( a2 < 0 )
    goto LABEL_53;
  v11 = 2LL;
  v12 = 1;
  if ( !a3 || (v59 = a1 + 52, a4 == (_BYTE *)v59) )
  {
    if ( a4 != (_BYTE *)(a1 + 52) )
      a4 = (_BYTE *)(a1 + 52);
  }
  else
  {
    v60 = *(_OWORD *)a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v59 = v60;
    }
    else
    {
      *(_OWORD *)v59 = v60;
      *(_QWORD *)(v59 + 16) = *((_QWORD *)a4 + 2);
      *(_DWORD *)(v59 + 24) = *((_DWORD *)a4 + 6);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v13 = 23;
  if ( *(_BYTE *)(a1 + 81) )
  {
    if ( *(_WORD *)a4 == 23 )
    {
      v7 = *((unsigned int *)a4 + 6);
      v57 = a4 + 8;
    }
    else
    {
      v57 = a4 + 4;
    }
    IN6ADDR_SETV4MAPPED(v115, v57, v7, *((unsigned __int16 *)a4 + 1));
    v7 = 0LL;
    a4 = v115;
    v11 = 2LL;
  }
  v14 = *(_QWORD *)(v5 + 24);
  v15 = *(_DWORD **)(v5 + 80);
  v16 = *(unsigned __int8 *)(v5 + 178) >> 2;
  *(_QWORD *)(a1 + 32) = 0LL;
  v17 = v16 & 1;
  v18 = *(unsigned __int16 *)(v14 + 24);
  v19 = *(_WORD *)a4;
  v106 = v15;
  if ( (_WORD)v18 != *(_WORD *)a4 && (v19 || v17) )
  {
    v9 = -1073741305;
LABEL_108:
    *(_QWORD *)(a1 + 40) = v7;
LABEL_113:
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v62 = KfRaiseIrql(2u);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v63 = (*(_DWORD *)(v5 + 12) & 8) != 0;
        if ( (*(_DWORD *)(v5 + 12) & 8) != 0 )
          v64 = 23;
        else
          v64 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
        v65 = *(unsigned __int16 *)(v5 + 106);
        v66 = *(_QWORD *)(v5 + 88);
        v67 = *(_QWORD *)(v5 + 24);
        v110[1] = 0LL;
        v110[0] = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v67, v63, v66, v65);
        v68 = SOCKADDR_SIZE(v64);
        Template_qbq(v70, (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE, (unsigned int)v110, v68, v69, v9);
      }
      KeLowerIrql(v62);
    }
    goto LABEL_29;
  }
  if ( (_WORD)v18 != 23 || v17 )
  {
    if ( v19 == 23 )
    {
      if ( *((_DWORD *)a4 + 6)
        || *((_WORD *)a4 + 4)
        || *((_WORD *)a4 + 5)
        || *((_WORD *)a4 + 6)
        || *((_WORD *)a4 + 7)
        || *((_WORD *)a4 + 8)
        || *((_WORD *)a4 + 9)
        || *((_WORD *)a4 + 10)
        || *((_WORD *)a4 + 11) )
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = *((_DWORD *)a4 + 1) == 0;
    }
    *(_BYTE *)(a1 + 50) = 0;
    goto LABEL_20;
  }
  v52 = a4 + 8;
  if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 8)) )
  {
    v54 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)a4);
    *(_BYTE *)(a1 + 50) = v7;
    if ( v54 )
    {
      *(_WORD *)(a1 + 48) = v7;
      goto LABEL_21;
    }
    v12 = v7;
LABEL_20:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v14 + 24);
LABEL_21:
    *(_QWORD *)(a1 + 40) = v14;
    goto LABEL_22;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = v53;
  *(_QWORD *)(a1 + 40) = InetFindAndReferenceAf(&TcpInetTransport, v53);
  if ( *(_WORD *)a4 != 23 )
    v52 = a4 + 4;
  v15 = v106;
  v7 = 0LL;
  v12 = *((_DWORD *)v52 + 3) == 0;
LABEL_22:
  v20 = *(_QWORD *)(a1 + 40);
  if ( !v20 )
  {
LABEL_107:
    v9 = -1073741808;
    goto LABEL_108;
  }
  if ( !v15 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
  {
    if ( v20 != v14 )
    {
      InetDereferenceAf(v20, v18, v7, v11);
      v7 = 0LL;
    }
    goto LABEL_107;
  }
  if ( v12 )
  {
    *(_QWORD *)(a1 + 32) = v7;
  }
  else
  {
    v43 = *(_QWORD *)(a1 + 40);
    v44 = *(_WORD *)a4;
    if ( v43 == v14 )
    {
      if ( v44 == 23 )
        v45 = *((_DWORD *)a4 + 6);
      else
        v45 = v7;
      LODWORD(v46) = (_DWORD)a4 + 8;
      if ( v44 != 23 )
        LODWORD(v46) = (_DWORD)a4 + 4;
      v47 = 0;
      v48 = (int)v15;
    }
    else
    {
      v47 = *v15;
      v58 = a4 + 8;
      if ( v44 != 23 )
        v58 = a4 + 4;
      v108[0] = *((_DWORD *)v58 + 3);
      if ( v44 == 23 )
        v45 = *((_DWORD *)a4 + 6);
      else
        v45 = 0;
      v46 = v108;
      v48 = 0;
    }
    v49 = InetFindAndReferenceLocalAddressAf(v43, v48, v47, (_DWORD)v46, v45);
    LODWORD(v7) = 0;
    *(_QWORD *)(a1 + 32) = v49;
    if ( !v49 )
    {
      v61 = *(_QWORD *)(a1 + 40);
      v9 = -1073741305;
      if ( v61 )
      {
        if ( v61 != v14 )
          InetDereferenceAf(v61, v50, 0LL, v51);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      goto LABEL_113;
    }
  }
  v9 = v7;
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v104 != (_BYTE)v7 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10u;
  }
LABEL_29:
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v23 = v22;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    goto LABEL_53;
  }
  if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v9 = -1073741256;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
LABEL_54:
    TcpBindEndpointInspectComplete(a1, (unsigned int)v9, v7);
    return;
  }
  v24 = *(_WORD *)(a1 + 48);
  v25 = *(_QWORD *)(v5 + 24);
  *(_WORD *)(v5 + 104) = v24;
  if ( v24 != *(_WORD *)(v25 + 24) )
  {
    if ( v24 )
    {
      v55 = *(_QWORD *)(v5 + 72);
      if ( *(_DWORD *)(v55 + 24) == 6 && (*(_DWORD *)(v55 + 32) & 0x10) == 0 )
        *(_WORD *)(v55 + 40) = v24;
    }
  }
  v26 = (unsigned __int16 *)(v5 + 106);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v5 + 12) ^= (*(_DWORD *)(v5 + 12) ^ (8 * *(unsigned __int8 *)(a1 + 50))) & 8;
  *(_WORD *)(v5 + 106) = *((_WORD *)a4 + 1);
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v23);
  v27 = a5;
  if ( !a5 )
    v27 = *(_QWORD *)(v5 + 224);
  if ( (*(_BYTE *)(v5 + 181) & 8) == 0 || *v26 )
  {
    v28 = *(_DWORD *)(v5 + 12) & 0xFFFFFFFB | (*v26 != 0 ? 4 : 0);
    *(_DWORD *)(v5 + 12) = v28;
    if ( (v28 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v5 + 80));
      v40 = __ROR2__(*v26, 8);
      v41 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
      v42 = __ROR2__(v41, 8);
      if ( v42 )
      {
        if ( v40 >= v42 && v40 <= (unsigned __int16)(v42 + HIWORD(v41) - 1) )
        {
          v9 = -1073741790;
LABEL_138:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_53;
          v86 = KfRaiseIrql(2u);
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v87 = (*(_DWORD *)(v5 + 12) & 8) != 0;
            if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
              v13 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
            v88 = *v26;
            v89 = *(_QWORD *)(v5 + 88);
            v90 = *(_QWORD *)(v5 + 24);
            v112[1] = 0LL;
            v112[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v90, v87, v89, v88);
            v91 = SOCKADDR_SIZE(v13);
            Template_qbq(v93, (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v112, v91, v92, v9);
          }
          goto LABEL_154;
        }
      }
    }
    v29 = *(unsigned int **)(v5 + 80);
    if ( v27 )
    {
      v56 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v29);
      v33 = InetAcquirePortFromReservation(
              *v56,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1);
    }
    else
    {
      v30 = *v29;
      v31 = TcpCompartmentSet;
      if ( *v29 == 1 )
      {
        v32 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v31, v30, 0LL);
        LOBYTE(v95) = v104;
        v32 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v31, v108[1], v95);
      }
      v33 = InetAcquirePort(
              **(PERESOURCE **)(v32 + 32),
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1,
              *(_BYTE *)(v5 + 180) & 1);
    }
    v9 = v33;
    if ( v33 < 0 )
      goto LABEL_138;
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
    {
      v113[1] = 0LL;
      v103 = __ROR2__(*v26, 8);
      v113[0] = v5;
      Template_phqp(v34, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v113, v5, v103, 0, 0);
    }
    v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v35);
    if ( ((*(_BYTE *)(v5 + 181) >> 4) & ((*(_BYTE *)(v5 + 12) & 4) == 0)) != 0 )
      RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*v26, 8));
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    v36 = *(_QWORD *)(v5 + 72);
    v9 = 0;
    if ( !v36 )
    {
LABEL_53:
      if ( v9 == 259 )
        return;
      goto LABEL_54;
    }
    v37 = *(_WORD *)(v5 + 104);
    v107 = *(_QWORD *)(v5 + 88);
    v105 = *v26;
    QimInspectBindEndpoint(v36, v37, *v26);
    if ( v37 )
    {
      v38 = WfpAlepAuthorizePortByFamily(v36, v107, v105, v37, v37, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v38 )
      {
        if ( v37 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v36 + 32), 8u);
        goto LABEL_51;
      }
    }
    else
    {
      v38 = WfpAlepAuthorizePortByFamily(v36, v107, v105, 2, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v38 )
      {
        v38 = WfpAlepAuthorizePortByFamily(v36, v107, v105, 23, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
        if ( !v38 )
        {
LABEL_51:
          if ( *(_DWORD *)(v36 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v36 + 36), 0x40u);
            if ( !*(_QWORD *)(v36 + 544) )
              WfpAleInsertEndpoint(v36);
          }
LABEL_52:
          if ( v9 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v86 = KfRaiseIrql(2u);
            if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v96 = (*(_DWORD *)(v5 + 12) & 8) != 0;
              if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
                v13 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
              v97 = *v26;
              v98 = *(_QWORD *)(v5 + 88);
              v99 = *(_QWORD *)(v5 + 24);
              v114[1] = 0LL;
              v114[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v99, v96, v98, v97);
              v100 = SOCKADDR_SIZE(v13);
              Template_qbq(
                v102,
                (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)v114,
                v100,
                v101,
                v9);
            }
LABEL_154:
            KeLowerIrql(v86);
            goto LABEL_53;
          }
          goto LABEL_53;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v38);
    goto LABEL_52;
  }
  v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v71);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (dword_1C01E4FD8 & 0x40) != 0 && dword_1C01DE0A4 == 1 )
  {
    if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
      v13 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
    v73 = *v26;
    v74 = *(_QWORD *)(v5 + 88);
    LOBYTE(v72) = (*(_DWORD *)(v5 + 12) & 8) != 0;
    v75 = *(_QWORD *)(v5 + 24);
    v111[1] = 0LL;
    v111[0] = v5;
    InetFormatLocalSockAddrAtDispatchLevel(v75, v72, v74, v73);
    v76 = SOCKADDR_SIZE(v13);
    Template_qbq(v78, (unsigned int)&TCP_DEFER_PORT_SELECTION, (unsigned int)v111, v76, v77, 0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v82 = *(_QWORD *)(a1 + 32);
  if ( v82 )
  {
    v83 = *(_QWORD *)(a1 + 40);
    memset(&v109[1], 0, 0x28uLL);
    v109[0] = *(_QWORD *)(v83 + 40);
    v84 = *(_QWORD *)(v83 + 48);
    v109[3] = v82;
    (*(void (__fastcall **)(_QWORD *))(v84 + 184))(v109);
  }
  v85 = *(_QWORD *)(a1 + 40);
  if ( v85 && v85 != *(_QWORD *)(v5 + 24) )
    InetDereferenceAf(v85, v79, v80, v81);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
