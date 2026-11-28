/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C00600D4 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012A4A0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0061614 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0091350 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0096648 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetAcquirePortFromReservation @ 0x1C00BF354 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011D0CC (InetTraceFailData.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_qbq @ 0x1C0122EF0 (Template_qbq.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, __int128 *a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 sin6_scope_id; // r8
  const SOCKADDR_IN6 *v8; // rbx
  int v9; // esi
  bool v11; // r15
  ADDRESS_FAMILY v12; // r12
  __int64 v13; // r13
  _DWORD *v14; // r11
  int v15; // eax
  char v16; // al
  __int16 v17; // dx
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v19; // rcx
  __int64 v20; // rax
  KIRQL v21; // al
  KIRQL v22; // r8
  __int16 v23; // cx
  __int64 v24; // rax
  unsigned __int16 *v25; // r13
  __int64 v26; // rsi
  int v27; // eax
  unsigned int *v28; // rax
  unsigned int v29; // r15d
  PKSPIN_LOCK v30; // rsi
  __int64 CompartmentUnderLock; // r15
  int v32; // eax
  int v33; // ecx
  KIRQL v34; // al
  __int64 v35; // rbx
  unsigned __int16 v36; // r12
  __int64 v37; // rcx
  unsigned __int16 v38; // r15
  unsigned int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r10
  ADDRESS_FAMILY v42; // cx
  ULONG v43; // eax
  int *v44; // r9
  int v45; // r8d
  int v46; // edx
  __int64 v47; // rax
  __int64 CompartmentContext; // rax
  unsigned __int16 v49; // dx
  int v50; // eax
  unsigned __int16 v51; // cx
  _DWORD *Byte; // rsi
  unsigned int v53; // r9d
  BOOLEAN v54; // al
  __int64 v55; // rdx
  void *p_sin6_addr; // rdx
  _DWORD *p_sin6_flowinfo; // rax
  PERESOURCE *v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm0
  __int64 v61; // rcx
  KIRQL v62; // r13
  _BOOL8 v63; // rdx
  ADDRESS_FAMILY v64; // r15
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
  __int64 v79; // rsi
  __int64 v80; // rbx
  __int64 v81; // rax
  __int64 v82; // rcx
  KIRQL v83; // bl
  _BOOL8 v84; // rdx
  __int64 v85; // r9
  __int64 v86; // r8
  __int64 v87; // rcx
  UCHAR v88; // al
  __int64 v89; // rdx
  int v90; // ecx
  _BOOL8 v91; // rdx
  __int64 v92; // r9
  __int64 v93; // r8
  __int64 v94; // rcx
  UCHAR v95; // al
  __int64 v96; // rdx
  int v97; // ecx
  char v98; // [rsp+20h] [rbp-E0h]
  KIRQL v99[8]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v100; // [rsp+68h] [rbp-98h]
  int v101; // [rsp+70h] [rbp-90h]
  int v102; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v103; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v104[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v105[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v106[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v107[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v108[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v109[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v110[32]; // [rsp+100h] [rbp+0h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  sin6_scope_id = 0LL;
  v99[0] = a3;
  v8 = (const SOCKADDR_IN6 *)a4;
  v9 = a2;
  if ( a2 < 0 )
    goto LABEL_53;
  v11 = 1;
  if ( !a3 || (v59 = a1 + 52, a4 == (__int128 *)v59) )
  {
    if ( a4 != (__int128 *)(a1 + 52) )
      v8 = (const SOCKADDR_IN6 *)(a1 + 52);
  }
  else
  {
    v60 = *a4;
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
  v12 = 23;
  v101 = 23;
  if ( *(_BYTE *)(a1 + 81) )
  {
    if ( v8->sin6_family == 23 )
    {
      sin6_scope_id = v8->sin6_scope_id;
      p_sin6_addr = &v8->sin6_addr;
    }
    else
    {
      p_sin6_addr = &v8->sin6_flowinfo;
    }
    IN6ADDR_SETV4MAPPED(v110, p_sin6_addr, sin6_scope_id, v8->sin6_port);
    sin6_scope_id = 0LL;
    v8 = (const SOCKADDR_IN6 *)v110;
  }
  v13 = *(_QWORD *)(v5 + 24);
  v14 = *(_DWORD **)(v5 + 80);
  v15 = *(unsigned __int8 *)(v5 + 177) >> 2;
  *(_QWORD *)(a1 + 32) = 0LL;
  v16 = v15 & 1;
  v17 = *(_WORD *)(v13 + 24);
  sin6_family = v8->sin6_family;
  v100 = v14;
  if ( v17 != sin6_family && (sin6_family || v16) )
  {
    v9 = -1073741305;
LABEL_109:
    *(_QWORD *)(a1 + 40) = sin6_scope_id;
LABEL_114:
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v62 = KfRaiseIrql(2u);
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v63 = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
        if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0 )
          v64 = 23;
        else
          v64 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
        v65 = *(unsigned __int16 *)(v5 + 106);
        v66 = *(_QWORD *)(v5 + 88);
        v67 = *(_QWORD *)(v5 + 24);
        v105[1] = 0LL;
        v105[0] = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v67, v63, v66, v65);
        v68 = SOCKADDR_SIZE(v64);
        Template_qbq(v70, (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE, (unsigned int)v105, v68, v69, v9);
      }
      KeLowerIrql(v62);
    }
    goto LABEL_29;
  }
  if ( v17 != 23 || v16 )
  {
    if ( sin6_family == 23 )
    {
      if ( v8->sin6_scope_id
        || v8->sin6_addr.u.Word[0]
        || v8->sin6_addr.u.Word[1]
        || v8->sin6_addr.u.Word[2]
        || v8->sin6_addr.u.Word[3]
        || v8->sin6_addr.u.Word[4]
        || v8->sin6_addr.u.Word[5]
        || v8->sin6_addr.u.Word[6]
        || v8->sin6_addr.u.Word[7] )
      {
        v11 = 0;
      }
    }
    else
    {
      v11 = v8->sin6_flowinfo == 0;
    }
    *(_BYTE *)(a1 + 50) = 0;
    goto LABEL_20;
  }
  Byte = v8->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&v8->sin6_addr) )
  {
    v54 = IN6ADDR_ISUNSPECIFIED(v8);
    *(_BYTE *)(a1 + 50) = sin6_scope_id;
    if ( v54 )
    {
      *(_WORD *)(a1 + 48) = sin6_scope_id;
      goto LABEL_21;
    }
    v11 = sin6_scope_id;
LABEL_20:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v13 + 24);
LABEL_21:
    *(_QWORD *)(a1 + 40) = v13;
    goto LABEL_22;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = v53;
  *(_QWORD *)(a1 + 40) = InetFindAndReferenceAf(&TcpInetTransport, v53);
  if ( v8->sin6_family != 23 )
    Byte = &v8->sin6_flowinfo;
  v14 = v100;
  sin6_scope_id = 0LL;
  v11 = Byte[3] == 0;
LABEL_22:
  v19 = *(_QWORD *)(a1 + 40);
  if ( !v19 )
  {
LABEL_108:
    v9 = -1073741808;
    goto LABEL_109;
  }
  if ( !v14 && *(_WORD *)(a1 + 48) != (_WORD)sin6_scope_id )
  {
    if ( v19 != v13 )
    {
      InetDereferenceAf(v19);
      sin6_scope_id = 0LL;
    }
    goto LABEL_108;
  }
  if ( v11 )
  {
    *(_QWORD *)(a1 + 32) = sin6_scope_id;
  }
  else
  {
    v41 = *(_QWORD *)(a1 + 40);
    v42 = v8->sin6_family;
    if ( v41 == v13 )
    {
      if ( v42 == 23 )
        v43 = v8->sin6_scope_id;
      else
        v43 = sin6_scope_id;
      LODWORD(v44) = (_DWORD)v8 + 8;
      if ( v42 != 23 )
        LODWORD(v44) = (_DWORD)v8 + 4;
      v45 = 0;
      v46 = (int)v14;
    }
    else
    {
      v45 = *v14;
      p_sin6_flowinfo = v8->sin6_addr.u.Byte;
      if ( v42 != 23 )
        p_sin6_flowinfo = &v8->sin6_flowinfo;
      v102 = p_sin6_flowinfo[3];
      if ( v42 == 23 )
        v43 = v8->sin6_scope_id;
      else
        v43 = 0;
      v44 = &v102;
      v46 = 0;
    }
    v47 = InetFindAndReferenceLocalAddressAf(v41, v46, v45, (_DWORD)v44, v43);
    LODWORD(sin6_scope_id) = 0;
    *(_QWORD *)(a1 + 32) = v47;
    if ( !v47 )
    {
      v61 = *(_QWORD *)(a1 + 40);
      v9 = -1073741305;
      if ( v61 )
      {
        if ( v61 != v13 )
          InetDereferenceAf(v61);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      goto LABEL_114;
    }
  }
  v9 = sin6_scope_id;
  v20 = *(_QWORD *)(a1 + 32);
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v99[0] != (_BYTE)sin6_scope_id )
  {
    *(_DWORD *)(v5 + 12) |= 0x10u;
  }
LABEL_29:
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v22 = v21;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
    goto LABEL_53;
  }
  if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v9 = -1073741256;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
LABEL_54:
    TcpBindEndpointInspectComplete(a1, v9);
    return;
  }
  v23 = *(_WORD *)(a1 + 48);
  v24 = *(_QWORD *)(v5 + 24);
  *(_WORD *)(v5 + 104) = v23;
  if ( v23 != *(_WORD *)(v24 + 24) )
  {
    if ( v23 )
    {
      v55 = *(_QWORD *)(v5 + 72);
      if ( *(_DWORD *)(v55 + 24) == 6 && (*(_DWORD *)(v55 + 32) & 0x10) == 0 )
        *(_WORD *)(v55 + 40) = v23;
    }
  }
  v25 = (unsigned __int16 *)(v5 + 106);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v5 + 12) ^= (*(_DWORD *)(v5 + 12) ^ (8 * *(unsigned __int8 *)(a1 + 50))) & 8;
  *(_WORD *)(v5 + 106) = v8->sin6_port;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
  v26 = a5;
  if ( !a5 )
    v26 = *(_QWORD *)(v5 + 224);
  if ( (*(_BYTE *)(v5 + 180) & 8) == 0 || *v25 )
  {
    v27 = *(_DWORD *)(v5 + 12) ^ (*(_DWORD *)(v5 + 12) ^ (4 * (*(_WORD *)(v5 + 106) != 0))) & 4;
    *(_DWORD *)(v5 + 12) = v27;
    if ( (v27 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 80));
      v49 = __ROR2__(*v25, 8);
      v50 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
      v51 = __ROR2__(v50, 8);
      if ( v51 )
      {
        if ( v49 >= v51 && v49 <= (unsigned __int16)(v51 + HIWORD(v50) - 1) )
        {
          v9 = -1073741790;
LABEL_139:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_53;
          v83 = KfRaiseIrql(2u);
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v84 = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
            if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) == 0 )
              v12 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
            v85 = *v25;
            v86 = *(_QWORD *)(v5 + 88);
            v87 = *(_QWORD *)(v5 + 24);
            v107[1] = 0LL;
            v107[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v87, v84, v86, v85);
            v88 = SOCKADDR_SIZE(v12);
            Template_qbq(v90, (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v107, v88, v89, v9);
          }
          goto LABEL_155;
        }
      }
    }
    v28 = *(unsigned int **)(v5 + 80);
    if ( v26 )
    {
      v58 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v28);
      v32 = InetAcquirePortFromReservation(
              *v58,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1);
    }
    else
    {
      v29 = *v28;
      v30 = TcpCompartmentSet;
      if ( *v28 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v103, v99);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v30, v29, 0LL);
        RtlReleaseScalableReadLock((__int64)v30, v103, v99[0]);
      }
      v32 = InetAcquirePort(
              **(PERESOURCE **)(CompartmentUnderLock + 32),
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1,
              *(_BYTE *)(v5 + 179) & 1);
    }
    v9 = v32;
    if ( v32 < 0 )
      goto LABEL_139;
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
    {
      v108[1] = 0LL;
      v98 = __ROR2__(*v25, 8);
      v108[0] = v5;
      Template_phqp(v33, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v108, v5, v98, 0, 0);
    }
    v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v34);
    if ( ((*(_BYTE *)(v5 + 180) >> 4) & ((*(_DWORD *)(v5 + 12) & 4) == 0)) != 0 )
      RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*v25, 8));
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    v35 = *(_QWORD *)(v5 + 72);
    v9 = 0;
    if ( !v35 )
    {
LABEL_53:
      if ( v9 == 259 )
        return;
      goto LABEL_54;
    }
    v36 = *v25;
    v37 = *(_QWORD *)(v5 + 72);
    v38 = *(_WORD *)(v5 + 104);
    v100 = *(_DWORD **)(v5 + 88);
    QimInspectBindEndpoint(v37, v38, v36);
    v9 = 0;
    if ( v38 )
    {
      v39 = WfpAlepAuthorizePortByFamily(
              v35,
              (_DWORD)v100,
              v36,
              v38,
              v38,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v5);
      if ( !v39 )
      {
        if ( v38 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v35 + 32), 8u);
        goto LABEL_51;
      }
    }
    else
    {
      v39 = WfpAlepAuthorizePortByFamily(
              v35,
              (_DWORD)v100,
              v36,
              2,
              23,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v5);
      if ( !v39 )
      {
        v39 = WfpAlepAuthorizePortByFamily(
                v35,
                (_DWORD)v100,
                v36,
                23,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                a1,
                v5);
        if ( !v39 )
        {
LABEL_51:
          if ( *(_DWORD *)(v35 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x40u);
            if ( !*(_QWORD *)(v35 + 496) )
              WfpAleInsertEndpoint(v35);
          }
LABEL_52:
          if ( v9 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v83 = KfRaiseIrql(2u);
            if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v91 = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
              if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) == 0 )
                v101 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 24) + 24LL);
              v92 = *v25;
              v93 = *(_QWORD *)(v5 + 88);
              v94 = *(_QWORD *)(v5 + 24);
              v109[1] = 0LL;
              v109[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v94, v91, v93, v92);
              v95 = SOCKADDR_SIZE(v101);
              Template_qbq(v97, (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE, (unsigned int)v109, v95, v96, v9);
            }
LABEL_155:
            KeLowerIrql(v83);
            goto LABEL_53;
          }
          goto LABEL_53;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(v40, "WfpAlepAuthorizePortByFamily", v39);
    goto LABEL_52;
  }
  v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v71);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (dword_1C01CFF38 & 0x40) != 0 && dword_1C01C9064 == 1 )
  {
    if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) == 0 )
      v12 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
    v73 = *v25;
    v74 = *(_QWORD *)(v5 + 88);
    LOBYTE(v72) = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
    v75 = *(_QWORD *)(v5 + 24);
    v106[1] = 0LL;
    v106[0] = v5;
    InetFormatLocalSockAddrAtDispatchLevel(v75, v72, v74, v73);
    v76 = SOCKADDR_SIZE(v12);
    Template_qbq(v78, (unsigned int)&TCP_DEFER_PORT_SELECTION, (unsigned int)v106, v76, v77, 0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v79 = *(_QWORD *)(a1 + 32);
  if ( v79 )
  {
    v80 = *(_QWORD *)(a1 + 40);
    memset(&v104[1], 0, 0x28uLL);
    v104[0] = *(_QWORD *)(v80 + 40);
    v81 = *(_QWORD *)(v80 + 48);
    v104[3] = v79;
    (*(void (__fastcall **)(_QWORD *))(v81 + 184))(v104);
  }
  v82 = *(_QWORD *)(a1 + 40);
  if ( v82 && v82 != *(_QWORD *)(v5 + 24) )
    InetDereferenceAf(v82);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
