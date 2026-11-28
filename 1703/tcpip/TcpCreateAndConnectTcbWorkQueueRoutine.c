/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     QimInspectCreateEndpoint @ 0x1C0012024 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0079500 (_InetFindAndReferenceCompartmentAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011E85C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  int Endpoint; // edi
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // r14
  PKSPIN_LOCK *v18; // rsi
  __int16 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rdx
  char v28; // al
  __int128 *v29; // rcx
  __int64 v30; // r9
  int v31; // eax
  __int64 v32; // rax
  __int16 v33; // cx
  __int64 v34; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v36; // di
  __int64 v37; // r10
  ADDRESS_FAMILY *v38; // r10
  UCHAR v39; // al
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // r10
  __int64 v44; // rcx
  __int64 v45; // rdx
  ADDRESS_FAMILY *v46; // r11
  UCHAR v47; // al
  _DWORD *v48; // rdx
  int v49; // ecx
  int v50; // r8d
  __int64 v51; // r10
  __int64 v52; // r11
  KIRQL v53; // al
  __int64 v54; // rdx
  KIRQL v55; // r14
  __int64 v56; // rcx
  unsigned int v57; // edx
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // eax
  ADDRESS_FAMILY *v63; // rsi
  __int64 v64; // r8
  UCHAR v65; // al
  int v66; // edx
  int v67; // ecx
  __int64 v68; // r8
  char v69; // r10
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // r8
  __int128 v73; // xmm0
  __int128 v74; // xmm0
  __int64 v75; // rcx
  __int64 v76; // [rsp+68h] [rbp-59h] BYREF
  __int64 v77; // [rsp+70h] [rbp-51h] BYREF
  __int64 v78; // [rsp+78h] [rbp-49h]
  __int64 v79; // [rsp+80h] [rbp-41h]
  _QWORD v80[3]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v81[3]; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD v82[2]; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v83[2]; // [rsp+C8h] [rbp+7h] BYREF
  _QWORD v84[2]; // [rsp+D8h] [rbp+17h] BYREF

  do
  {
    v2 = (__int64)(a1 - 64);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 640);
    *(_QWORD *)(v2 + 512) = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD **)(v2 + 504);
    v5 = v4[8];
    if ( v5 || v4[9] )
    {
      v6 = v4[9];
      if ( v6 )
      {
        v4[29] = *(_QWORD *)(v6 + 40);
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 72LL) + 88LL);
        v44 = *(_QWORD *)(v2 + 504);
        v45 = *(_QWORD *)(v44 + 232);
        v80[0] = *(_QWORD *)(v45 + 40);
        v80[1] = *(_QWORD *)(v44 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v45 + 48) + 248LL))(v80);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 208LL) = 0LL;
        goto LABEL_7;
      }
      v4[29] = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 64LL) + 80LL);
      v7 = *(_QWORD *)(v2 + 504);
      v8 = *(_QWORD *)(v7 + 232);
      v81[0] = *(_QWORD *)(v8 + 40);
      v81[1] = *(_QWORD *)(v7 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 248LL))(v81);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 64LL) + 224LL);
    }
    else
    {
      v34 = v4[11];
      if ( v34 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v34);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 632));
      v36 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 504) + 232LL),
                                                     ThreadObjectCompartmentId);
      v37 = *(_QWORD *)(v2 + 504);
      if ( *(_QWORD *)(v37 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v82[0] = v2;
          v82[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(v37 + 156));
          v39 = SOCKADDR_SIZE(*v38);
          Template_qbqbqqqp(
            v41,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)v82,
            v39,
            v43,
            v40,
            v42,
            0,
            0,
            v36,
            v2);
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 208LL) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_28;
LABEL_7:
    v10 = *(_QWORD *)(v2 + 16);
    v79 = 0LL;
    v78 = 0LL;
    v77 = *(_QWORD *)(v10 + 40);
    LODWORD(v79) = **(_DWORD **)(*(_QWORD *)(v2 + 504) + 224LL);
    v11 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v10 + 48) + 248LL))(&v77);
    v12 = v78;
    if ( v11 < 0 )
      v12 = 0LL;
    *(_QWORD *)(v2 + 744) = v12;
    if ( !v12 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v83[0] = v2;
        v83[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 504) + 156LL));
        v47 = SOCKADDR_SIZE(*v46);
        Template_qbqbqqqp(
          v49,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v83,
          v47,
          v52,
          v50,
          v51,
          0,
          0,
          *v48,
          v2);
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint < 0 )
      goto LABEL_28;
    v13 = *(_QWORD *)(v2 + 504);
    v14 = *(_QWORD *)(v13 + 72);
    if ( v14 )
    {
      v17 = *(_QWORD *)(v14 + 80);
      goto LABEL_16;
    }
    v15 = *(_QWORD *)(v13 + 64);
    if ( v15 && *(_BYTE *)(v13 + 80) != 1 )
    {
      v18 = (PKSPIN_LOCK *)(v2 + 664);
      *(_QWORD *)(v2 + 664) = *(_QWORD *)(v15 + 72);
      *(_QWORD *)(*(_QWORD *)(v13 + 64) + 72LL) = 0LL;
LABEL_20:
      v20 = *(_QWORD *)(v2 + 504);
      v21 = *(_QWORD *)(v20 + 72);
      if ( !v21 )
      {
        v22 = *(_QWORD *)(v20 + 64);
        if ( v22 && (*(_DWORD *)(v22 + 12) & 1) != 0 )
        {
          v23 = *(_QWORD *)(v20 + 64);
          v24 = *(_QWORD *)(v23 + 88);
          if ( v24 )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v23 + 104),
              v20 + 128,
              **(__int128 ***)(v24 + 16),
              *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL),
              *(_WORD *)(v23 + 106));
          }
          else
          {
            *(_WORD *)(v20 + 128) = *(_WORD *)(v23 + 104);
            *(_WORD *)(*(_QWORD *)(v2 + 504) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 64LL) + 106LL);
          }
          v25 = *(_QWORD *)(v2 + 504);
          v26 = *(_DWORD *)(*(_QWORD *)(v25 + 64) + 12LL);
LABEL_26:
          if ( (v26 & 8) != 0 )
          {
            v32 = 16LL;
            if ( *(_WORD *)(v25 + 156) == 23 )
              v32 = 20LL;
            v33 = *(_WORD *)(v25 + 158);
            *(_DWORD *)(v25 + 160) = *(_DWORD *)(v25 + v32 + 156);
            *(_WORD *)(v25 + 156) = 2;
            *(_WORD *)(v25 + 158) = v33;
            *(_QWORD *)(v25 + 164) = 0LL;
          }
        }
        Endpoint = AleInspectConnectRequest(
                     *v18,
                     v2,
                     6,
                     0LL,
                     *(_QWORD *)(v2 + 504) + 128LL,
                     (void *)(*(_QWORD *)(v2 + 504) + 156LL),
                     *(_QWORD *)(v2 + 504) + 184LL,
                     *(_QWORD *)(v2 + 504) + 192LL,
                     0LL);
        goto LABEL_28;
      }
      v70 = *(_QWORD *)(v21 + 96);
      if ( v70 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v21 + 112),
          v20 + 128,
          **(__int128 ***)(v70 + 16),
          *(_DWORD *)(*(_QWORD *)(v70 + 16) + 8LL),
          *(_WORD *)(v21 + 114));
      }
      else
      {
        *(_WORD *)(v20 + 128) = *(_WORD *)(v21 + 112);
        *(_WORD *)(*(_QWORD *)(v2 + 504) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 72LL) + 114LL);
      }
      v25 = *(_QWORD *)(v2 + 504);
      v26 = *(_DWORD *)(*(_QWORD *)(v25 + 72) + 28LL);
      goto LABEL_26;
    }
    v16 = *(_QWORD *)(v13 + 64);
    if ( v16 )
      v17 = *(_QWORD *)(v16 + 72);
    else
      v17 = 0LL;
LABEL_16:
    v18 = (PKSPIN_LOCK *)(v2 + 664);
    v19 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v17,
                 v19,
                 1,
                 6,
                 *(_QWORD *)(v2 + 632),
                 *(_QWORD *)(v13 + 88),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)(v2 + 664));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v17, (__int64)*v18, v19, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v18);
        WfpAleEndpointTeardownHandler(*v18);
        *v18 = 0LL;
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_20;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v53 = KfRaiseIrql(2u);
      v54 = *(_QWORD *)(v2 + 504);
      v55 = v53;
      v56 = *(_QWORD *)(v54 + 72);
      if ( v56 )
      {
        v57 = *(unsigned __int8 *)(v56 + 28);
        v58 = *(unsigned __int16 *)(v56 + 114);
        v59 = *(_QWORD *)(v56 + 96);
        v60 = *(_QWORD *)(v56 + 40);
        goto LABEL_72;
      }
      v61 = *(_QWORD *)(v54 + 64);
      if ( v61 && (v62 = *(_DWORD *)(v61 + 12), (v62 & 1) != 0) )
      {
        v58 = *(unsigned __int16 *)(v61 + 106);
        v59 = *(_QWORD *)(v61 + 88);
        v60 = *(_QWORD *)(v61 + 24);
        v57 = (unsigned __int8)v62;
LABEL_72:
        v63 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v60, (v57 >> 3) & 1, v59, v58);
      }
      else
      {
        v63 = (ADDRESS_FAMILY *)(v54 + 128);
      }
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 632));
        v64 = *(_QWORD *)(v2 + 504);
        v84[0] = v2;
        v84[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(v64 + 156));
        v65 = SOCKADDR_SIZE(*v63);
        Template_qbqbqqqp(
          v67,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)v84,
          v65,
          (__int64)v63,
          v66,
          v68,
          Endpoint,
          v69,
          0,
          v2);
      }
      KeLowerIrql(v55);
    }
LABEL_28:
    if ( Endpoint != 259 )
    {
      v27 = *(_QWORD *)(v2 + 504);
      v76 = 0LL;
      v28 = *(_BYTE *)(v27 + 192);
      v29 = (__int128 *)(v27 + 128);
      v30 = *(_QWORD *)(v27 + 184);
      if ( v28 )
        *(_DWORD *)(v2 + 612) |= 0x8000000u;
      *(_WORD *)(v2 + 122) |= 1u;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 104), 1u);
      if ( Endpoint < 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 216LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 200LL) = 0LL;
        v71 = *(_QWORD *)(v2 + 504);
        *(_QWORD *)(v2 + 24) = 0LL;
        *(_WORD *)(v71 + 194) = 0;
        *(_BYTE *)(*(_QWORD *)(v2 + 504) + 240LL) = 0;
      }
      else
      {
        if ( v28 )
        {
          v72 = *(_QWORD *)(v2 + 504) + 128LL;
          if ( v29 != (__int128 *)v72 )
          {
            v73 = *v29;
            if ( *(_WORD *)v29 == 2 )
            {
              *(_OWORD *)v72 = v73;
            }
            else
            {
              *(_OWORD *)v72 = v73;
              *(_QWORD *)(v72 + 16) = *(_QWORD *)(v27 + 144);
              *(_DWORD *)(v72 + 24) = *(_DWORD *)(v27 + 152);
            }
            v74 = *(_OWORD *)(v27 + 156);
            if ( *(_WORD *)(v27 + 156) == 2 )
            {
              *(_OWORD *)(*(_QWORD *)(v2 + 504) + 156LL) = v74;
            }
            else
            {
              v75 = *(_QWORD *)(v2 + 504);
              *(_OWORD *)(v75 + 156) = v74;
              *(_QWORD *)(v75 + 172) = *(_QWORD *)(v27 + 172);
              *(_DWORD *)(v75 + 180) = *(_DWORD *)(v27 + 180);
            }
            *(_BYTE *)(*(_QWORD *)(v2 + 504) + 192LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v2 + 504) + 184LL) = v30;
          }
          v31 = TcpResolveModifiedConnectRequestToPathAndAf(v2, (__int64)&v76);
        }
        else
        {
          v31 = TcpResolveConnectRequestToPathAndAf(v2, (__int64)&v76);
        }
        Endpoint = v31;
      }
      if ( Endpoint != 259 )
      {
        *(_QWORD *)(v2 + 24) = v76;
        TcpContinueCreateAndConnect(v2, Endpoint);
      }
    }
  }
  while ( a1 );
}
