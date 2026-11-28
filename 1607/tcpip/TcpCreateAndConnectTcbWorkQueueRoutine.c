/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0093064 (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0120244 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v8; // bl
  __int64 v9; // r10
  ADDRESS_FAMILY *v10; // r10
  UCHAR v11; // al
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r10
  int Endpoint; // r14d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  ADDRESS_FAMILY *v25; // r11
  UCHAR v26; // al
  _DWORD *v27; // rdx
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // r10
  __int64 v31; // r11
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 *v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rbx
  __int16 v38; // r15
  KIRQL v39; // al
  __int64 v40; // rdx
  KIRQL v41; // r12
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // eax
  ADDRESS_FAMILY *v49; // r15
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v51; // rbx
  char v52; // di
  __int64 v53; // rcx
  UCHAR v54; // al
  char v55; // dl
  int v56; // ecx
  int v57; // r8d
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // rdx
  int v63; // ecx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rax
  __int16 v67; // cx
  __int64 v68; // rdx
  char v69; // al
  __int128 *v70; // rcx
  __int64 v71; // r9
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // r8
  __int128 v75; // xmm0
  __int128 v76; // xmm0
  __int64 v77; // rcx
  __int64 v78; // [rsp+68h] [rbp-59h] BYREF
  __int64 v79; // [rsp+70h] [rbp-51h] BYREF
  __int64 v80; // [rsp+78h] [rbp-49h]
  __int64 v81; // [rsp+80h] [rbp-41h]
  _QWORD v82[3]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v83[3]; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD v84[2]; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v85[2]; // [rsp+C8h] [rbp+7h] BYREF
  _QWORD v86[2]; // [rsp+D8h] [rbp+17h] BYREF

  do
  {
    v2 = (__int64)(a1 - 61);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 616);
    *(_QWORD *)(v2 + 488) = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD **)(v2 + 472);
    v5 = v4[8];
    if ( v5 || v4[9] )
    {
      v17 = v4[9];
      if ( v17 )
      {
        v4[29] = *(_QWORD *)(v17 + 40);
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 72LL) + 88LL);
        v18 = *(_QWORD *)(v2 + 472);
        v19 = *(_QWORD *)(v18 + 232);
        v82[0] = *(_QWORD *)(v19 + 40);
        v82[1] = *(_QWORD *)(v18 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v19 + 48) + 248LL))(v82);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = 0LL;
        goto LABEL_21;
      }
      v4[29] = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 80LL);
      v20 = *(_QWORD *)(v2 + 472);
      v21 = *(_QWORD *)(v20 + 232);
      v83[0] = *(_QWORD *)(v21 + 40);
      v83[1] = *(_QWORD *)(v20 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 248LL))(v83);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 224LL);
    }
    else
    {
      v6 = v4[11];
      if ( v6 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v6);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 608));
      v8 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 472) + 232LL),
                                                     ThreadObjectCompartmentId);
      v9 = *(_QWORD *)(v2 + 472);
      if ( *(_QWORD *)(v9 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v84[0] = v2;
          v84[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(v9 + 156));
          v11 = SOCKADDR_SIZE(*v10);
          Template_qbqbqqqpx(
            v13,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)v84,
            v11,
            v15,
            v12,
            v14,
            0,
            0,
            v8,
            v2,
            0);
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_75;
LABEL_21:
    v22 = *(_QWORD *)(v2 + 16);
    v81 = 0LL;
    v80 = 0LL;
    v79 = *(_QWORD *)(v22 + 40);
    LODWORD(v81) = **(_DWORD **)(*(_QWORD *)(v2 + 472) + 224LL);
    v23 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v22 + 48) + 248LL))(&v79);
    v24 = v80;
    if ( v23 < 0 )
      v24 = 0LL;
    *(_QWORD *)(v2 + 720) = v24;
    if ( !v24 )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v85[0] = v2;
        v85[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 472) + 156LL));
        v26 = SOCKADDR_SIZE(*v25);
        Template_qbqbqqqpx(
          v28,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v85,
          v26,
          v31,
          v29,
          v30,
          0,
          0,
          *v27,
          v2,
          0);
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v32 = *(_QWORD *)(v2 + 472);
      v33 = *(_QWORD *)(v32 + 72);
      if ( v33 )
      {
        v36 = *(_QWORD *)(v33 + 80);
      }
      else
      {
        v34 = *(_QWORD *)(v32 + 64);
        if ( v34 && *(_BYTE *)(v32 + 80) != 1 )
        {
          v35 = (__int64 *)(v2 + 640);
          *(_QWORD *)(v2 + 640) = *(_QWORD *)(v34 + 72);
          *(_QWORD *)(*(_QWORD *)(v32 + 64) + 72LL) = 0LL;
LABEL_58:
          v58 = *(_QWORD *)(v2 + 472);
          v59 = *(_QWORD *)(v58 + 72);
          if ( v59 )
          {
            v61 = *(_QWORD *)(v59 + 96);
            if ( v61 )
            {
              INETADDR_SETSOCKADDR(
                *(unsigned __int16 *)(v59 + 112),
                v58 + 128,
                **(_QWORD **)(v61 + 16),
                *(_DWORD *)(*(_QWORD *)(v61 + 16) + 8LL),
                *(_WORD *)(v59 + 114));
            }
            else
            {
              *(_WORD *)(v58 + 128) = *(_WORD *)(v59 + 112);
              *(_WORD *)(*(_QWORD *)(v2 + 472) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 72LL) + 114LL);
            }
            v62 = *(_QWORD *)(v2 + 472);
            v63 = *(_DWORD *)(*(_QWORD *)(v62 + 72) + 28LL);
          }
          else
          {
            v60 = *(_QWORD *)(v58 + 64);
            if ( !v60 || (*(_DWORD *)(v60 + 12) & 1) == 0 )
            {
LABEL_74:
              Endpoint = AleInspectConnectRequest(
                           *v35,
                           0LL,
                           0LL,
                           (__int64)TcpCreateAndConnectTcbInspectConnectRequestComplete,
                           v2,
                           6,
                           0LL,
                           (unsigned __int16 *)(*(_QWORD *)(v2 + 472) + 128LL),
                           (__int128 *)(*(_QWORD *)(v2 + 472) + 156LL),
                           (_QWORD *)(*(_QWORD *)(v2 + 472) + 184LL),
                           (_BYTE *)(*(_QWORD *)(v2 + 472) + 192LL),
                           0LL);
              goto LABEL_75;
            }
            v64 = *(_QWORD *)(v58 + 64);
            v65 = *(_QWORD *)(v64 + 88);
            if ( v65 )
            {
              INETADDR_SETSOCKADDR(
                *(unsigned __int16 *)(v64 + 104),
                v58 + 128,
                **(_QWORD **)(v65 + 16),
                *(_DWORD *)(*(_QWORD *)(v65 + 16) + 8LL),
                *(_WORD *)(v64 + 106));
            }
            else
            {
              *(_WORD *)(v58 + 128) = *(_WORD *)(v64 + 104);
              *(_WORD *)(*(_QWORD *)(v2 + 472) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 106LL);
            }
            v62 = *(_QWORD *)(v2 + 472);
            v63 = *(_DWORD *)(*(_QWORD *)(v62 + 64) + 12LL);
          }
          if ( (v63 & 8) != 0 )
          {
            v66 = v62 + 164;
            if ( *(_WORD *)(v62 + 156) != 23 )
              v66 = v62 + 160;
            v67 = *(_WORD *)(v62 + 158);
            *(_DWORD *)(v62 + 160) = *(_DWORD *)(v66 + 12);
            *(_WORD *)(v62 + 156) = 2;
            *(_WORD *)(v62 + 158) = v67;
            *(_QWORD *)(v62 + 164) = 0LL;
          }
          goto LABEL_74;
        }
        v37 = *(_QWORD *)(v32 + 64);
        if ( v37 )
          v36 = *(_QWORD *)(v37 + 72);
        else
          v36 = 0LL;
      }
      v35 = (__int64 *)(v2 + 640);
      v38 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   v36,
                   v38,
                   1,
                   6,
                   *(_QWORD *)(v2 + 608),
                   *(_QWORD *)(v32 + 88),
                   0LL,
                   0LL,
                   (PSLIST_ENTRY *)(v2 + 640));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(v36, *v35, v38, 6);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v35);
          WfpAleEndpointTeardownHandler(*v35);
          *v35 = 0LL;
        }
      }
      if ( Endpoint >= 0 )
        goto LABEL_58;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
        goto LABEL_75;
      v39 = KfRaiseIrql(2u);
      v40 = *(_QWORD *)(v2 + 472);
      v41 = v39;
      v42 = *(_QWORD *)(v40 + 72);
      if ( v42 )
      {
        v43 = *(unsigned __int8 *)(v42 + 28);
        v44 = *(unsigned __int16 *)(v42 + 114);
        v45 = *(_QWORD *)(v42 + 96);
        v46 = *(_QWORD *)(v42 + 40);
        goto LABEL_50;
      }
      v47 = *(_QWORD *)(v40 + 64);
      if ( v47 && (v48 = *(_DWORD *)(v47 + 12), (v48 & 1) != 0) )
      {
        v44 = *(unsigned __int16 *)(v47 + 106);
        v45 = *(_QWORD *)(v47 + 88);
        v46 = *(_QWORD *)(v47 + 24);
        v43 = (unsigned __int8)v48;
LABEL_50:
        v49 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v46, (v43 >> 3) & 1, v45, v44);
      }
      else
      {
        v49 = (ADDRESS_FAMILY *)(v40 + 128);
      }
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 608));
        v51 = *(ADDRESS_FAMILY **)(v2 + 472);
        v52 = ProcessId;
        v53 = *(_QWORD *)(v2 + 608);
        v86[1] = 0LL;
        v51 += 78;
        v86[0] = v2;
        PsGetProcessStartKey(v53);
        SOCKADDR_SIZE(*v51);
        v54 = SOCKADDR_SIZE(*v49);
        Template_qbqbqqqpx(
          v56,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)v86,
          v54,
          (__int64)v49,
          v57,
          (__int64)v51,
          Endpoint,
          v52,
          0,
          v2,
          v55);
      }
      KeLowerIrql(v41);
    }
LABEL_75:
    if ( Endpoint != 259 )
    {
      v68 = *(_QWORD *)(v2 + 472);
      v78 = 0LL;
      v69 = *(_BYTE *)(v68 + 192);
      v70 = (__int128 *)(v68 + 128);
      v71 = *(_QWORD *)(v68 + 184);
      if ( v69 )
        *(_DWORD *)(v2 + 588) |= 0x80000000;
      *(_WORD *)(v2 + 122) |= 1u;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 104), 1u);
      if ( Endpoint >= 0 )
      {
        if ( v69 )
        {
          v74 = *(_QWORD *)(v2 + 472) + 128LL;
          if ( v70 != (__int128 *)v74 )
          {
            v75 = *v70;
            if ( *(_WORD *)v70 == 2 )
            {
              *(_OWORD *)v74 = v75;
            }
            else
            {
              *(_OWORD *)v74 = v75;
              *(_QWORD *)(v74 + 16) = *(_QWORD *)(v68 + 144);
              *(_DWORD *)(v74 + 24) = *(_DWORD *)(v68 + 152);
            }
            v76 = *(_OWORD *)(v68 + 156);
            if ( *(_WORD *)(v68 + 156) == 2 )
            {
              *(_OWORD *)(*(_QWORD *)(v2 + 472) + 156LL) = v76;
            }
            else
            {
              v77 = *(_QWORD *)(v2 + 472);
              *(_OWORD *)(v77 + 156) = v76;
              *(_QWORD *)(v77 + 172) = *(_QWORD *)(v68 + 172);
              *(_DWORD *)(v77 + 180) = *(_DWORD *)(v68 + 180);
            }
            *(_BYTE *)(*(_QWORD *)(v2 + 472) + 192LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v2 + 472) + 184LL) = v71;
          }
          v73 = TcpResolveModifiedConnectRequestToPathAndAf(v2, (__int64)&v78);
        }
        else
        {
          v73 = TcpResolveConnectRequestToPathAndAf(v2, (__int64)&v78);
        }
        Endpoint = v73;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 216LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 200LL) = 0LL;
        v72 = *(_QWORD *)(v2 + 472);
        *(_QWORD *)(v2 + 24) = 0LL;
        *(_WORD *)(v72 + 194) = 0;
        *(_BYTE *)(*(_QWORD *)(v2 + 472) + 240LL) = 0;
      }
      if ( Endpoint != 259 )
      {
        *(_QWORD *)(v2 + 24) = v78;
        TcpContinueCreateAndConnect((PKSPIN_LOCK)v2);
      }
    }
  }
  while ( a1 );
}
