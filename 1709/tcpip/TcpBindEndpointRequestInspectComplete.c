/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C00717A0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0073484 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012FC30 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     TcpDereferenceEndpoint @ 0x1C0064690 (TcpDereferenceEndpoint.c)
 *     WfpAleInsertEndpoint @ 0x1C00681A8 (WfpAleInsertEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0071F30 (TcpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     QimInspectBindEndpoint @ 0x1C0076178 (QimInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0076AEC (WfpAlepAuthorizePortByFamily.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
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
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0qbq @ 0x1C0122BE0 (McTemplateK0qbq.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, __int128 *a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r8
  __int128 *v8; // rbx
  int v9; // r14d
  ADDRESS_FAMILY v11; // r13
  __int64 v12; // r12
  _DWORD *v13; // r11
  int v14; // eax
  char v15; // al
  __int16 v16; // dx
  __int16 v17; // cx
  bool v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rax
  KIRQL v21; // al
  KIRQL v22; // r9
  __int16 v23; // cx
  __int64 v24; // rax
  unsigned __int16 *v25; // r15
  unsigned int v26; // ecx
  unsigned int *v27; // rax
  unsigned int v28; // r14d
  PVOID v29; // rbx
  __int64 v30; // r14
  int v31; // eax
  KIRQL v32; // al
  __int64 v33; // rbx
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // r12
  __int64 v36; // r8
  int v37; // eax
  __int16 v38; // ax
  __int64 v39; // rdx
  unsigned __int16 v40; // r12
  PVOID v41; // rbx
  unsigned int v42; // r14d
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v44; // dx
  int v45; // eax
  unsigned __int16 v46; // cx
  __int64 v47; // r10
  int v48; // eax
  int v49; // ecx
  int *v50; // r9
  int v51; // r8d
  int v52; // edx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int16 v57; // cx
  __int64 v58; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v60; // rcx
  __int128 v61; // xmm0
  __int64 v62; // rcx
  KIRQL v63; // al
  __int64 v64; // rdx
  KIRQL v65; // r12
  int v66; // ecx
  ADDRESS_FAMILY v67; // r15
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 v70; // rcx
  UCHAR v71; // al
  __int64 v72; // rdx
  KIRQL v73; // al
  __int64 v74; // rdx
  int v75; // ecx
  __int64 v76; // r9
  __int64 v77; // r8
  __int64 v78; // rcx
  UCHAR v79; // al
  __int64 v80; // rdx
  __int64 v81; // r14
  __int64 v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rcx
  KIRQL v85; // al
  __int64 v86; // rdx
  KIRQL v87; // bl
  int v88; // ecx
  __int64 v89; // r9
  __int64 v90; // r8
  __int64 v91; // rcx
  UCHAR v92; // al
  __int64 v93; // rdx
  __int64 v94; // rdx
  int v95; // ecx
  __int64 v96; // r9
  __int64 v97; // r8
  __int64 v98; // rcx
  UCHAR v99; // al
  __int64 v100; // rdx
  char v101; // [rsp+20h] [rbp-E0h]
  __int64 v102; // [rsp+38h] [rbp-C8h]
  KIRQL v103; // [rsp+60h] [rbp-A0h] BYREF
  KIRQL v104; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int16 v105; // [rsp+62h] [rbp-9Eh]
  _DWORD *v106; // [rsp+68h] [rbp-98h]
  int v107; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v108; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v109; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v110[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v111[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v112[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v113[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v114[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v115[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v116[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v117[32]; // [rsp+110h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v103 = a3;
  v8 = a4;
  v9 = a2;
  if ( a2 < 0 )
    goto LABEL_47;
  if ( !a3 || (v60 = a1 + 52, a4 == (__int128 *)v60) )
  {
    if ( a4 != (__int128 *)(a1 + 52) )
      v8 = (__int128 *)(a1 + 52);
  }
  else
  {
    v61 = *a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v60 = v61;
    }
    else
    {
      *(_OWORD *)v60 = v61;
      *(_QWORD *)(v60 + 16) = *((_QWORD *)a4 + 2);
      *(_DWORD *)(v60 + 24) = *((_DWORD *)a4 + 6);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v11 = 23;
  if ( *(_BYTE *)(a1 + 81) )
  {
    if ( *(_WORD *)v8 == 23 )
    {
      v7 = *((unsigned int *)v8 + 6);
      v54 = 8LL;
    }
    else
    {
      v54 = 4LL;
    }
    IN6ADDR_SETV4MAPPED(v117, (char *)v8 + v54, v7, *((unsigned __int16 *)v8 + 1));
    v8 = (__int128 *)v117;
  }
  v12 = *(_QWORD *)(v5 + 24);
  v13 = *(_DWORD **)(v5 + 80);
  v14 = *(unsigned __int8 *)(v5 + 178) >> 2;
  *(_QWORD *)(a1 + 32) = 0LL;
  v15 = v14 & 1;
  v16 = *(_WORD *)(v12 + 24);
  v17 = *(_WORD *)v8;
  v106 = v13;
  if ( v16 != v17 && (v17 || v15) )
  {
    v9 = -1073741305;
    goto LABEL_126;
  }
  if ( v16 != 23 || v15 )
  {
    if ( v17 != 23 )
    {
      v18 = *((_DWORD *)v8 + 1) == 0;
LABEL_11:
      *(_BYTE *)(a1 + 50) = 0;
      *(_WORD *)(a1 + 48) = *(_WORD *)(v12 + 24);
LABEL_12:
      *(_QWORD *)(a1 + 40) = v12;
      goto LABEL_13;
    }
    if ( !*((_DWORD *)v8 + 6)
      && !*((_WORD *)v8 + 4)
      && !*((_WORD *)v8 + 5)
      && !*((_WORD *)v8 + 6)
      && !*((_WORD *)v8 + 7)
      && !*((_WORD *)v8 + 8)
      && !*((_WORD *)v8 + 9)
      && !*((_WORD *)v8 + 10)
      && !*((_WORD *)v8 + 11) )
    {
      v18 = 1;
      goto LABEL_11;
    }
LABEL_95:
    v18 = 0;
    goto LABEL_11;
  }
  v38 = *((_WORD *)v8 + 4);
  if ( v38
    || *((_WORD *)v8 + 5)
    || *((_WORD *)v8 + 6)
    || *((_WORD *)v8 + 7)
    || *((_WORD *)v8 + 8)
    || *((_WORD *)v8 + 9) != 0xFFFF )
  {
    if ( !*((_DWORD *)v8 + 6)
      && !v38
      && !*((_WORD *)v8 + 5)
      && !*((_WORD *)v8 + 6)
      && !*((_WORD *)v8 + 7)
      && !*((_WORD *)v8 + 8)
      && !*((_WORD *)v8 + 9)
      && !*((_WORD *)v8 + 10)
      && !*((_WORD *)v8 + 11) )
    {
      *(_BYTE *)(a1 + 50) = 0;
      v18 = 1;
      *(_WORD *)(a1 + 48) = 0;
      goto LABEL_12;
    }
    goto LABEL_95;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  v55 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
  v13 = v106;
  *(_QWORD *)(a1 + 40) = v55;
  v56 = 20LL;
  if ( *(_WORD *)v8 != 23 )
    v56 = 16LL;
  v18 = *(_DWORD *)((char *)v8 + v56) == 0;
LABEL_13:
  v19 = *(_QWORD *)(a1 + 40);
  if ( !v19 )
  {
LABEL_121:
    v9 = -1073741808;
    goto LABEL_126;
  }
  if ( !v13 && *(_WORD *)(a1 + 48) )
  {
    if ( v19 != v12 )
      InetDereferenceAf(v19);
    goto LABEL_121;
  }
  if ( v18 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  else
  {
    v47 = *(_QWORD *)(a1 + 40);
    if ( v47 == v12 )
    {
      if ( *(_WORD *)v8 == 23 )
      {
        v48 = *((_DWORD *)v8 + 6);
        v49 = 8;
      }
      else
      {
        v48 = 0;
        v49 = 4;
      }
      LODWORD(v50) = v49 + (_DWORD)v8;
      v51 = 0;
      v52 = (int)v13;
    }
    else
    {
      v57 = *(_WORD *)v8;
      v58 = 16LL;
      v51 = *v13;
      if ( *(_WORD *)v8 == 23 )
        v58 = 20LL;
      v107 = *(_DWORD *)((char *)v8 + v58);
      if ( v57 == 23 )
        v48 = *((_DWORD *)v8 + 6);
      else
        v48 = 0;
      v50 = &v107;
      v52 = 0;
    }
    v53 = InetFindAndReferenceLocalAddressAf(v47, v52, v51, (_DWORD)v50, v48);
    *(_QWORD *)(a1 + 32) = v53;
    if ( !v53 )
    {
      v62 = *(_QWORD *)(a1 + 40);
      v9 = -1073741305;
      if ( !v62 )
        goto LABEL_127;
      if ( v62 != v12 )
        InetDereferenceAf(v62);
LABEL_126:
      *(_QWORD *)(a1 + 40) = 0LL;
LABEL_127:
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v63 = KfRaiseIrql(2u);
        v64 = 1LL;
        v65 = v63;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v66 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
          if ( v66 )
            v67 = 23;
          else
            v67 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
          v68 = *(unsigned __int16 *)(v5 + 106);
          v69 = *(_QWORD *)(v5 + 88);
          LOBYTE(v64) = v66;
          v70 = *(_QWORD *)(v5 + 24);
          v111[1] = 0LL;
          v111[0] = v5;
          InetFormatLocalSockAddrAtDispatchLevel(v70, v64, v69, v68);
          v71 = SOCKADDR_SIZE(v67);
          McTemplateK0qbq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
            (unsigned int)v111,
            v71,
            v72,
            v9);
        }
        KeLowerIrql(v65);
      }
      goto LABEL_20;
    }
  }
  v20 = *(_QWORD *)(a1 + 32);
  v9 = 0;
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v103 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10u;
  }
LABEL_20:
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v22 = v21;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v9 = -1073741256;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v21);
LABEL_48:
    TcpBindEndpointInspectComplete(a1, (unsigned int)v9, v7);
    return;
  }
  v23 = *(_WORD *)(a1 + 48);
  v24 = *(_QWORD *)(v5 + 24);
  *(_WORD *)(v5 + 104) = v23;
  if ( v23 != *(_WORD *)(v24 + 24) )
  {
    if ( v23 )
    {
      v39 = *(_QWORD *)(v5 + 72);
      if ( *(_DWORD *)(v39 + 24) == 6 && (*(_DWORD *)(v39 + 32) & 0x10) == 0 )
        *(_WORD *)(v39 + 40) = v23;
    }
  }
  v25 = (unsigned __int16 *)(v5 + 106);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v5 + 12) ^= (*(_DWORD *)(v5 + 12) ^ (8 * *(unsigned __int8 *)(a1 + 50))) & 8;
  *(_WORD *)(v5 + 106) = *((_WORD *)v8 + 1);
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
  if ( !a5 )
    a5 = *(_QWORD *)(v5 + 224);
  if ( (*(_BYTE *)(v5 + 181) & 8) == 0 || *v25 )
  {
    v26 = *(_DWORD *)(v5 + 12) & 0xFFFFFFFB | (*v25 != 0 ? 4 : 0);
    *(_DWORD *)(v5 + 12) = v26;
    if ( (v26 & 4) != 0 )
    {
      v41 = TcpCompartmentSet;
      v42 = **(_DWORD **)(v5 + 80);
      if ( v42 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v108, &v103);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v41, v42, 0LL);
        RtlReleaseScalableReadLock((__int64)v41, v108, v103);
      }
      v44 = __ROR2__(*v25, 8);
      v45 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
      v46 = __ROR2__(v45, 8);
      if ( v46 )
      {
        if ( v44 >= v46 && v44 <= (unsigned __int16)(v46 + HIWORD(v45) - 1) )
        {
          v9 = -1073741790;
LABEL_153:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_47;
          v85 = KfRaiseIrql(2u);
          v86 = 1LL;
          v87 = v85;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v88 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
            if ( !v88 )
              v11 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
            v89 = *v25;
            v90 = *(_QWORD *)(v5 + 88);
            LOBYTE(v86) = v88;
            v91 = *(_QWORD *)(v5 + 24);
            v113[1] = 0LL;
            v113[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v91, v86, v90, v89);
            v92 = SOCKADDR_SIZE(v11);
            McTemplateK0qbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
              (unsigned int)v113,
              v92,
              v93,
              v9);
          }
          goto LABEL_169;
        }
      }
    }
    v27 = *(unsigned int **)(v5 + 80);
    if ( a5 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v27);
      v31 = InetAcquirePortFromReservation(
              *CompartmentContext,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1);
    }
    else
    {
      v28 = *v27;
      v29 = TcpCompartmentSet;
      if ( *v27 == 1 )
      {
        v30 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v109, &v104);
        v30 = InetGetCompartmentUnderLock(v29, v28, 0LL);
        RtlReleaseScalableReadLock((__int64)v29, v109, v104);
      }
      v31 = InetAcquirePort(
              **(PERESOURCE **)(v30 + 32),
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1,
              (*(_BYTE *)(v5 + 180) & 2) != 0);
    }
    v9 = v31;
    if ( v31 < 0 )
      goto LABEL_153;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      v114[1] = 0LL;
      v101 = __ROR2__(*v25, 8);
      v114[0] = v5;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)v114,
        v5,
        v101,
        0,
        0);
    }
    v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v32);
    if ( (((*(_BYTE *)(v5 + 12) & 4) == 0) & (*(_BYTE *)(v5 + 181) >> 4)) != 0 )
      RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*v25, 8));
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    v33 = *(_QWORD *)(v5 + 72);
    v9 = 0;
    if ( !v33 )
    {
LABEL_47:
      if ( v9 == 259 )
        return;
      goto LABEL_48;
    }
    v34 = *v25;
    v35 = *(_WORD *)(v5 + 104);
    v36 = *v25;
    v106 = *(_DWORD **)(v5 + 88);
    v105 = v34;
    QimInspectBindEndpoint(v33, v35, v36);
    if ( v35 )
    {
      v37 = WfpAlepAuthorizePortByFamily(
              v33,
              (_DWORD)v106,
              v105,
              v35,
              v35,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v5);
      if ( !v37 )
      {
        if ( v35 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v33 + 32), 8u);
        goto LABEL_42;
      }
    }
    else
    {
      v40 = v105;
      v37 = WfpAlepAuthorizePortByFamily(
              v33,
              (_DWORD)v106,
              v105,
              2,
              23,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v5);
      if ( !v37 )
      {
        v37 = WfpAlepAuthorizePortByFamily(
                v33,
                (_DWORD)v106,
                v40,
                23,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                a1,
                v5);
        if ( !v37 )
        {
LABEL_42:
          if ( *(_DWORD *)(v33 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v33 + 36), 0x40u);
            if ( !*(_QWORD *)(v33 + 544) )
              WfpAleInsertEndpoint(v33);
          }
LABEL_43:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
          {
            LODWORD(v102) = v9;
            v115[1] = 0LL;
            v115[0] = v5;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v115,
              v5,
              v33,
              9,
              v9 >= 0,
              v102);
          }
          if ( v9 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v87 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v95 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
              if ( !v95 )
                v11 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
              v96 = *v25;
              v97 = *(_QWORD *)(v5 + 88);
              LOBYTE(v94) = v95;
              v98 = *(_QWORD *)(v5 + 24);
              v116[1] = 0LL;
              v116[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v98, v94, v97, v96);
              v99 = SOCKADDR_SIZE(v11);
              McTemplateK0qbq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)v116,
                v99,
                v100,
                v9);
            }
LABEL_169:
            KeLowerIrql(v87);
            goto LABEL_47;
          }
          goto LABEL_47;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepAuthorizePortByFamily", v37);
    goto LABEL_43;
  }
  v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v73);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (dword_1C01F6F38 & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v75 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
    if ( !v75 )
      v11 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
    v76 = *v25;
    v77 = *(_QWORD *)(v5 + 88);
    LOBYTE(v74) = v75;
    v78 = *(_QWORD *)(v5 + 24);
    v112[1] = 0LL;
    v112[0] = v5;
    InetFormatLocalSockAddrAtDispatchLevel(v78, v74, v77, v76);
    v79 = SOCKADDR_SIZE(v11);
    McTemplateK0qbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEFER_PORT_SELECTION,
      (unsigned int)v112,
      v79,
      v80,
      0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v81 = *(_QWORD *)(a1 + 32);
  if ( v81 )
  {
    v82 = *(_QWORD *)(a1 + 40);
    memset(&v110[1], 0, 0x28uLL);
    v110[0] = *(_QWORD *)(v82 + 40);
    v83 = *(_QWORD *)(v82 + 48);
    v110[3] = v81;
    (*(void (__fastcall **)(_QWORD *))(v83 + 184))(v110);
  }
  v84 = *(_QWORD *)(a1 + 40);
  if ( v84 && v84 != *(_QWORD *)(v5 + 24) )
    InetDereferenceAf(v84);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
