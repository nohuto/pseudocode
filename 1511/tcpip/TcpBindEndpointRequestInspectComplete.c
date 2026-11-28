/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C002170C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0124130 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0022434 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C0022EC0 (QimInspectBindEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0023250 (TcpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInsertEndpoint @ 0x1C0057AE0 (WfpAleInsertEndpoint.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C005B700 (IN6ADDR_SETV4MAPPED.c)
 *     TcpDereferenceEndpoint @ 0x1C0066370 (TcpDereferenceEndpoint.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C007C2C4 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C007DAF4 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetAcquirePortFromReservation @ 0x1C00B815C (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0117DFC (InetTraceFailData.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     Template_qbq @ 0x1C011CB50 (Template_qbq.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int128 *a4, __int64 a5)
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
  KIRQL v21; // dl
  int v22; // ecx
  unsigned __int16 *v23; // r15
  __int64 v24; // r9
  __int64 v25; // r11
  __int16 v26; // dx
  PERESOURCE v27; // r10
  int v28; // eax
  int v29; // eax
  int v30; // ecx
  KIRQL v31; // al
  __int64 v32; // rbx
  unsigned __int16 v33; // r12
  __int64 v34; // rcx
  unsigned __int16 v35; // r15
  unsigned int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r10
  ADDRESS_FAMILY v39; // cx
  ULONG v40; // eax
  _QWORD *v41; // r9
  int v42; // r8d
  int v43; // edx
  __int64 v44; // rax
  int OwnerThread_high; // eax
  unsigned __int16 v46; // cx
  unsigned __int16 v47; // dx
  _DWORD *Byte; // rsi
  unsigned __int16 v49; // r9
  void *p_sin6_addr; // rdx
  _DWORD *p_sin6_flowinfo; // rax
  BOOLEAN v52; // al
  int v53; // r15d
  __int64 v54; // rcx
  __int128 v55; // xmm0
  __int64 v56; // rcx
  KIRQL v57; // r13
  _BOOL8 v58; // rdx
  ADDRESS_FAMILY v59; // r15
  __int64 v60; // r9
  __int64 v61; // r8
  __int64 v62; // rcx
  UCHAR v63; // al
  __int64 v64; // rdx
  int v65; // ecx
  KIRQL v66; // al
  __int64 v67; // rdx
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // rcx
  UCHAR v71; // al
  __int64 v72; // rdx
  int v73; // ecx
  __int64 v74; // rsi
  __int64 v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rcx
  KIRQL v78; // bl
  _BOOL8 v79; // rdx
  __int64 v80; // r9
  __int64 v81; // r8
  __int64 v82; // rcx
  UCHAR v83; // al
  __int64 v84; // rdx
  int v85; // ecx
  _BOOL8 v86; // rdx
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // rcx
  UCHAR v90; // al
  __int64 v91; // rdx
  int v92; // ecx
  char v93; // [rsp+20h] [rbp-E0h]
  char v94; // [rsp+60h] [rbp-A0h]
  ADDRESS_FAMILY v95; // [rsp+64h] [rbp-9Ch]
  _DWORD *v96; // [rsp+68h] [rbp-98h] BYREF
  __int64 v97; // [rsp+70h] [rbp-90h]
  _QWORD v98[6]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v99[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v100[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v101[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v102[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v103[2]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v104[32]; // [rsp+F8h] [rbp-8h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  sin6_scope_id = 0LL;
  v94 = a3;
  v8 = (const SOCKADDR_IN6 *)a4;
  v9 = a2;
  if ( a2 < 0 )
    goto LABEL_50;
  v11 = 1;
  if ( !a3 || (v54 = a1 + 52, a4 == (__int128 *)v54) )
  {
    if ( a4 != (__int128 *)(a1 + 52) )
      v8 = (const SOCKADDR_IN6 *)(a1 + 52);
  }
  else
  {
    v55 = *a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v54 = v55;
    }
    else
    {
      *(_OWORD *)v54 = v55;
      *(_QWORD *)(v54 + 16) = *((_QWORD *)a4 + 2);
      *(_DWORD *)(v54 + 24) = *((_DWORD *)a4 + 6);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v12 = 23;
  v95 = 23;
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
    IN6ADDR_SETV4MAPPED(v104, p_sin6_addr, sin6_scope_id, v8->sin6_port);
    sin6_scope_id = 0LL;
    v8 = (const SOCKADDR_IN6 *)v104;
  }
  v13 = *(_QWORD *)(v5 + 24);
  v14 = *(_DWORD **)(v5 + 80);
  v15 = *(unsigned __int8 *)(v5 + 177) >> 2;
  *(_QWORD *)(a1 + 32) = 0LL;
  v16 = v15 & 1;
  v17 = *(_WORD *)(v13 + 24);
  sin6_family = v8->sin6_family;
  v96 = v14;
  if ( v17 != sin6_family && (sin6_family || v16) )
  {
    v9 = -1073741305;
LABEL_102:
    *(_QWORD *)(a1 + 40) = sin6_scope_id;
LABEL_107:
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v57 = KfRaiseIrql(2u);
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v58 = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
        if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0 )
          v59 = 23;
        else
          v59 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
        v60 = *(unsigned __int16 *)(v5 + 106);
        v61 = *(_QWORD *)(v5 + 88);
        v62 = *(_QWORD *)(v5 + 24);
        v102[1] = 0LL;
        v102[0] = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v62, v58, v61, v60);
        v63 = SOCKADDR_SIZE(v59);
        Template_qbq(v65, (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE, (unsigned int)v102, v63, v64, v9);
      }
      KeLowerIrql(v57);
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
    v52 = IN6ADDR_ISUNSPECIFIED(v8);
    *(_BYTE *)(a1 + 50) = sin6_scope_id;
    if ( v52 )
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
  *(_WORD *)(a1 + 48) = v49;
  *(_QWORD *)(a1 + 40) = InetFindAndReferenceAf((__int64)&TcpInetTransport, v49);
  if ( v8->sin6_family != 23 )
    Byte = &v8->sin6_flowinfo;
  v14 = v96;
  sin6_scope_id = 0LL;
  v11 = Byte[3] == 0;
LABEL_22:
  v19 = *(_QWORD *)(a1 + 40);
  if ( !v19 )
  {
LABEL_101:
    v9 = -1073741808;
    goto LABEL_102;
  }
  if ( !v14 && *(_WORD *)(a1 + 48) != (_WORD)sin6_scope_id )
  {
    if ( v19 != v13 )
    {
      InetDereferenceAf(v19);
      sin6_scope_id = 0LL;
    }
    goto LABEL_101;
  }
  if ( v11 )
  {
    *(_QWORD *)(a1 + 32) = sin6_scope_id;
  }
  else
  {
    v38 = *(_QWORD *)(a1 + 40);
    v39 = v8->sin6_family;
    if ( v38 == v13 )
    {
      if ( v39 == 23 )
        v40 = v8->sin6_scope_id;
      else
        v40 = sin6_scope_id;
      LODWORD(v41) = (_DWORD)v8 + 8;
      if ( v39 != 23 )
        LODWORD(v41) = (_DWORD)v8 + 4;
      v42 = 0;
      v43 = (int)v14;
    }
    else
    {
      v42 = *v14;
      p_sin6_flowinfo = v8->sin6_addr.u.Byte;
      if ( v39 != 23 )
        p_sin6_flowinfo = &v8->sin6_flowinfo;
      LODWORD(v96) = p_sin6_flowinfo[3];
      if ( v39 == 23 )
        v40 = v8->sin6_scope_id;
      else
        v40 = 0;
      v41 = &v96;
      v43 = 0;
    }
    v44 = InetFindAndReferenceLocalAddressAf(v38, v43, v42, (_DWORD)v41, v40);
    LODWORD(sin6_scope_id) = 0;
    *(_QWORD *)(a1 + 32) = v44;
    if ( !v44 )
    {
      v56 = *(_QWORD *)(a1 + 40);
      v9 = -1073741305;
      if ( v56 )
      {
        if ( v56 != v13 )
          InetDereferenceAf(v56);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      goto LABEL_107;
    }
  }
  v9 = sin6_scope_id;
  v20 = *(_QWORD *)(a1 + 32);
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v94 != (_BYTE)sin6_scope_id )
  {
    *(_DWORD *)(v5 + 12) |= 0x10u;
  }
LABEL_29:
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
    goto LABEL_50;
  }
  v22 = *(_DWORD *)(v5 + 12);
  if ( (v22 & 1) != 0 )
  {
    v9 = -1073741256;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
LABEL_51:
    TcpBindEndpointInspectComplete(a1, (unsigned int)v9, sin6_scope_id);
    return;
  }
  v23 = (unsigned __int16 *)(v5 + 106);
  *(_WORD *)(v5 + 104) = *(_WORD *)(a1 + 48);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v5 + 12) = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 50))) & 8;
  *(_WORD *)(v5 + 106) = v8->sin6_port;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
  v25 = a5;
  if ( !a5 )
    v25 = *(_QWORD *)(v5 + 224);
  if ( (*(_BYTE *)(v5 + 180) & 8) == 0 || *v23 )
  {
    v26 = *v23;
    v27 = TcpPortPool;
    v28 = *(_DWORD *)(v5 + 12) ^ (*(_DWORD *)(v5 + 12) ^ (4 * (*v23 != 0))) & 4;
    *(_DWORD *)(v5 + 12) = v28;
    if ( (v28 & 4) != 0 )
    {
      OwnerThread_high = HIDWORD(v27[1].OwnerEntry.OwnerThread);
      v46 = __ROR2__(OwnerThread_high, 8);
      v47 = __ROR2__(v26, 8);
      if ( v46 )
      {
        if ( v47 >= v46 && v47 <= (unsigned __int16)(v46 + HIWORD(OwnerThread_high) - 1) )
        {
          v9 = -1073741790;
LABEL_132:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9, v24);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_50;
          v78 = KfRaiseIrql(2u);
          if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v79 = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
            if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) == 0 )
              v12 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
            v80 = *v23;
            v81 = *(_QWORD *)(v5 + 88);
            v82 = *(_QWORD *)(v5 + 24);
            v101[1] = 0LL;
            v101[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v82, v79, v81, v80);
            v83 = SOCKADDR_SIZE(v12);
            Template_qbq(v85, (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v101, v83, v84, v9);
          }
          goto LABEL_147;
        }
      }
    }
    if ( v25 )
      v29 = InetAcquirePortFromReservation(
              v27,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 80),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1);
    else
      v29 = InetAcquirePort(
              v27,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 80),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1,
              *(_BYTE *)(v5 + 179) & 1);
    v9 = v29;
    if ( v29 < 0 )
      goto LABEL_132;
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
    {
      v103[1] = 0LL;
      v93 = __ROR2__(*v23, 8);
      v103[0] = v5;
      Template_phqp(v30, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v103, v5, v93, 0, 0);
    }
    v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v31);
    if ( ((*(_BYTE *)(v5 + 180) >> 4) & ((*(_DWORD *)(v5 + 12) & 4) == 0)) != 0 )
      RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*v23, 8));
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    v32 = *(_QWORD *)(v5 + 72);
    v9 = 0;
    if ( !v32 )
    {
LABEL_50:
      if ( v9 == 259 )
        return;
      goto LABEL_51;
    }
    v33 = *v23;
    v34 = *(_QWORD *)(v5 + 72);
    v35 = *(_WORD *)(v5 + 104);
    v97 = *(_QWORD *)(v5 + 88);
    QimInspectBindEndpoint(v34, v35, v33);
    if ( v35 )
    {
      v36 = WfpAlepAuthorizePortByFamily(v32, v97, v33, v35, v35, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v36 )
      {
        if ( v35 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v32 + 32), 8u);
        goto LABEL_48;
      }
    }
    else
    {
      v53 = v97;
      v36 = WfpAlepAuthorizePortByFamily(v32, v97, v33, 2, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v36 )
      {
        v36 = WfpAlepAuthorizePortByFamily(v32, v53, v33, 23, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
        if ( !v36 )
        {
LABEL_48:
          if ( *(_DWORD *)(v32 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v32 + 36), 0x40u);
            if ( !*(_QWORD *)(v32 + 496) )
              WfpAleInsertEndpoint(v32);
          }
LABEL_49:
          if ( v9 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v78 = KfRaiseIrql(2u);
            if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v86 = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
              if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) == 0 )
                v95 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
              v87 = *(unsigned __int16 *)(v5 + 106);
              v88 = *(_QWORD *)(v5 + 88);
              v89 = *(_QWORD *)(v5 + 24);
              v100[1] = 0LL;
              v100[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v89, v86, v88, v87);
              v90 = SOCKADDR_SIZE(v95);
              Template_qbq(v92, (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE, (unsigned int)v100, v90, v91, v9);
            }
LABEL_147:
            KeLowerIrql(v78);
            goto LABEL_50;
          }
          goto LABEL_50;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(v37, "WfpAlepAuthorizePortByFamily", v36);
    goto LABEL_49;
  }
  v66 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v66);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (dword_1C01BECB8 & 0x40) != 0 && dword_1C01B8064 == 1 )
  {
    if ( ((*(_DWORD *)(v5 + 12) >> 3) & 1) == 0 )
      v12 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
    v68 = *v23;
    v69 = *(_QWORD *)(v5 + 88);
    LOBYTE(v67) = ((*(_DWORD *)(v5 + 12) >> 3) & 1) != 0;
    v70 = *(_QWORD *)(v5 + 24);
    v99[1] = 0LL;
    v99[0] = v5;
    InetFormatLocalSockAddrAtDispatchLevel(v70, v67, v69, v68);
    v71 = SOCKADDR_SIZE(v12);
    Template_qbq(v73, (unsigned int)&TCP_DEFER_PORT_SELECTION, (unsigned int)v99, v71, v72, 0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v74 = *(_QWORD *)(a1 + 32);
  if ( v74 )
  {
    v75 = *(_QWORD *)(a1 + 40);
    memset(&v98[1], 0, 0x28uLL);
    v98[0] = *(_QWORD *)(v75 + 40);
    v76 = *(_QWORD *)(v75 + 48);
    v98[3] = v74;
    (*(void (__fastcall **)(_QWORD *))(v76 + 184))(v98);
  }
  v77 = *(_QWORD *)(a1 + 40);
  if ( v77 && v77 != *(_QWORD *)(v5 + 24) )
    InetDereferenceAf(v77);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
