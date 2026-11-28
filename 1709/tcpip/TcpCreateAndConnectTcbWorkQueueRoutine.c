/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     QimInspectCreateEndpoint @ 0x1C003CC14 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     AleInspectConnectRequest @ 0x1C0072830 (AleInspectConnectRequest.c)
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C008B85C (TcpResolveConnectRequestToPathAndAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C009072C (WfpAleEndpointTeardownHandler.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C009CAB0 (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0125E18 (TcpResolveModifiedConnectRequestToPathAndAf.c)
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
  __int64 *v17; // rsi
  __int16 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // ecx
  unsigned int *v25; // rsi
  __int64 v26; // rdx
  char v27; // al
  __int128 *v28; // rcx
  __int64 v29; // r9
  int v30; // eax
  __int64 v31; // rax
  __int16 v32; // cx
  __int64 v33; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v35; // di
  __int64 v36; // r10
  ADDRESS_FAMILY *v37; // r10
  UCHAR v38; // al
  int v39; // edx
  __int64 v40; // r8
  __int64 v41; // r10
  __int64 v42; // rcx
  __int64 v43; // rdx
  ADDRESS_FAMILY *v44; // r11
  UCHAR v45; // al
  _DWORD *v46; // rdx
  int v47; // r8d
  __int64 v48; // r10
  __int64 v49; // r11
  KIRQL v50; // al
  __int64 v51; // rdx
  KIRQL v52; // r14
  __int64 v53; // rcx
  unsigned int v54; // edx
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59; // eax
  ADDRESS_FAMILY *v60; // rsi
  __int64 v61; // r8
  UCHAR v62; // al
  int v63; // edx
  __int64 v64; // r8
  char v65; // r10
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // r8
  __int128 v69; // xmm0
  __int128 v70; // xmm0
  __int64 v71; // rcx
  __int64 v72; // [rsp+40h] [rbp-C8h]
  __int64 v73; // [rsp+40h] [rbp-C8h]
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-88h]
  _QWORD v78[3]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v79[3]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v80[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v81[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v82[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v83[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v84[2]; // [rsp+F8h] [rbp-10h] BYREF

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
        v42 = *(_QWORD *)(v2 + 504);
        v43 = *(_QWORD *)(v42 + 232);
        v78[0] = *(_QWORD *)(v43 + 40);
        v78[1] = *(_QWORD *)(v42 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v43 + 48) + 248LL))(v78);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 208LL) = 0LL;
        goto LABEL_7;
      }
      v4[29] = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 64LL) + 80LL);
      v7 = *(_QWORD *)(v2 + 504);
      v8 = *(_QWORD *)(v7 + 232);
      v79[0] = *(_QWORD *)(v8 + 40);
      v79[1] = *(_QWORD *)(v7 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 248LL))(v79);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 64LL) + 224LL);
    }
    else
    {
      v33 = v4[11];
      if ( v33 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v33);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 632));
      v35 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 504) + 232LL),
                                                     ThreadObjectCompartmentId);
      v36 = *(_QWORD *)(v2 + 504);
      if ( *(_QWORD *)(v36 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v80[0] = v2;
          v80[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(v36 + 156));
          v38 = SOCKADDR_SIZE(*v37);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)v80,
            v38,
            v41,
            v39,
            v40,
            0,
            0,
            v35,
            v2);
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 504) + 208LL) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_32;
LABEL_7:
    v10 = *(_QWORD *)(v2 + 16);
    v77 = 0LL;
    v76 = 0LL;
    v75 = *(_QWORD *)(v10 + 40);
    LODWORD(v77) = **(_DWORD **)(*(_QWORD *)(v2 + 504) + 224LL);
    v11 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v10 + 48) + 248LL))(&v75);
    v12 = v76;
    if ( v11 < 0 )
      v12 = 0LL;
    *(_QWORD *)(v2 + 744) = v12;
    if ( !v12 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v81[0] = v2;
        v81[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 504) + 156LL));
        v45 = SOCKADDR_SIZE(*v44);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v81,
          v45,
          v49,
          v47,
          v48,
          0,
          0,
          *v46,
          v2);
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v13 = *(_QWORD *)(v2 + 504);
      v14 = *(_QWORD *)(v13 + 72);
      if ( v14 )
      {
        v16 = *(_QWORD *)(v14 + 80);
        goto LABEL_15;
      }
      v15 = *(_QWORD *)(v13 + 64);
      if ( !v15 )
      {
        v16 = 0LL;
        goto LABEL_15;
      }
      if ( *(_BYTE *)(v13 + 80) == 1 )
      {
        v16 = *(_QWORD *)(v15 + 72);
LABEL_15:
        v17 = (__int64 *)(v2 + 664);
        v18 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
        Endpoint = WfpAleEndpointCreationHandler(
                     v16,
                     v18,
                     1,
                     6,
                     *(_QWORD *)(v2 + 632),
                     *(_QWORD *)(v13 + 88),
                     0LL,
                     0LL,
                     (PSLIST_ENTRY *)(v2 + 664));
        if ( Endpoint >= 0 )
        {
          Endpoint = QimInspectCreateEndpoint(v16, *v17, v18, 6);
          if ( Endpoint < 0 )
          {
            WfpStreamEndpointCleanupBegin(*v17);
            WfpAleEndpointTeardownHandler(*v17);
            *v17 = 0LL;
          }
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
        {
          LODWORD(v72) = Endpoint;
          v82[1] = 0LL;
          v82[0] = v2;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v82,
            v2,
            v2 - 104,
            16,
            Endpoint >= 0,
            v72);
        }
        if ( Endpoint >= 0 )
          goto LABEL_22;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
          goto LABEL_32;
        v50 = KfRaiseIrql(2u);
        v51 = *(_QWORD *)(v2 + 504);
        v52 = v50;
        v53 = *(_QWORD *)(v51 + 72);
        if ( v53 )
        {
          v54 = *(_DWORD *)(v53 + 28);
          v55 = *(unsigned __int16 *)(v53 + 114);
          v56 = *(_QWORD *)(v53 + 96);
          v57 = *(_QWORD *)(v53 + 40);
          v51 = v54 >> 3;
          LOBYTE(v51) = v51 & 1;
          goto LABEL_76;
        }
        v58 = *(_QWORD *)(v51 + 64);
        if ( v58 && (v59 = *(_DWORD *)(v58 + 12), (v59 & 1) != 0) )
        {
          v55 = *(unsigned __int16 *)(v58 + 106);
          v56 = *(_QWORD *)(v58 + 88);
          v57 = *(_QWORD *)(v58 + 24);
          LOBYTE(v51) = (v59 & 8) != 0;
LABEL_76:
          v60 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v57, v51, v56, v55);
        }
        else
        {
          v60 = (ADDRESS_FAMILY *)(v51 + 128);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(v2 + 632));
          v61 = *(_QWORD *)(v2 + 504);
          v83[0] = v2;
          v83[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(v61 + 156));
          v62 = SOCKADDR_SIZE(*v60);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
            (unsigned int)v83,
            v62,
            (__int64)v60,
            v63,
            v64,
            Endpoint,
            v65,
            0,
            v2);
        }
        KeLowerIrql(v52);
        goto LABEL_32;
      }
      v17 = (__int64 *)(v2 + 664);
      *(_QWORD *)(v2 + 664) = *(_QWORD *)(v15 + 72);
      *(_QWORD *)(*(_QWORD *)(v13 + 64) + 72LL) = 0LL;
LABEL_22:
      v19 = *(_QWORD *)(v2 + 504);
      v20 = *(_QWORD *)(v19 + 72);
      if ( !v20 )
      {
        v21 = *(_QWORD *)(v19 + 64);
        if ( v21 && (*(_DWORD *)(v21 + 12) & 1) != 0 )
        {
          v22 = *(_QWORD *)(v21 + 88);
          if ( v22 )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v21 + 104),
              v19 + 128,
              **(__int128 ***)(v22 + 16),
              *(_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL),
              *(_WORD *)(v21 + 106));
          }
          else
          {
            *(_WORD *)(v19 + 128) = *(_WORD *)(v21 + 104);
            *(_WORD *)(*(_QWORD *)(v2 + 504) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 64LL) + 106LL);
          }
          v23 = *(_QWORD *)(v2 + 504);
          v24 = *(_DWORD *)(*(_QWORD *)(v23 + 64) + 12LL);
LABEL_28:
          if ( (v24 & 8) != 0 )
          {
            v31 = 20LL;
            if ( *(_WORD *)(v23 + 156) != 23 )
              v31 = 16LL;
            v32 = *(_WORD *)(v23 + 158);
            *(_DWORD *)(v23 + 160) = *(_DWORD *)(v31 + v23 + 156);
            *(_WORD *)(v23 + 156) = 2;
            *(_WORD *)(v23 + 158) = v32;
            *(_QWORD *)(v23 + 164) = 0LL;
          }
        }
        v25 = (unsigned int *)*v17;
        Endpoint = AleInspectConnectRequest(
                     v25,
                     0LL,
                     0LL,
                     (__int64)TcpCreateAndConnectTcbInspectConnectRequestComplete,
                     v2,
                     6,
                     0LL,
                     (__int128 *)(*(_QWORD *)(v2 + 504) + 128LL),
                     (_DWORD *)(*(_QWORD *)(v2 + 504) + 156LL),
                     (_QWORD *)(*(_QWORD *)(v2 + 504) + 184LL),
                     (_BYTE *)(*(_QWORD *)(v2 + 504) + 192LL),
                     0LL);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
        {
          LODWORD(v73) = Endpoint;
          v84[0] = v2;
          v84[1] = 0LL;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v84,
            v2,
            (char)v25,
            15,
            Endpoint >= 0,
            v73);
        }
        goto LABEL_32;
      }
      v66 = *(_QWORD *)(v20 + 96);
      if ( v66 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(v20 + 112),
          v19 + 128,
          **(__int128 ***)(v66 + 16),
          *(_DWORD *)(*(_QWORD *)(v66 + 16) + 8LL),
          *(_WORD *)(v20 + 114));
      }
      else
      {
        *(_WORD *)(v19 + 128) = *(_WORD *)(v20 + 112);
        *(_WORD *)(*(_QWORD *)(v2 + 504) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 504) + 72LL) + 114LL);
      }
      v23 = *(_QWORD *)(v2 + 504);
      v24 = *(_DWORD *)(*(_QWORD *)(v23 + 72) + 28LL);
      goto LABEL_28;
    }
LABEL_32:
    if ( Endpoint != 259 )
    {
      v26 = *(_QWORD *)(v2 + 504);
      v74 = 0LL;
      v27 = *(_BYTE *)(v26 + 192);
      v28 = (__int128 *)(v26 + 128);
      v29 = *(_QWORD *)(v26 + 184);
      if ( v27 )
        *(_DWORD *)(v2 + 612) |= 0x8000000u;
      *(_WORD *)(v2 + 122) |= 1u;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 104), 1u);
      if ( Endpoint < 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 216LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v2 + 504) + 200LL) = 0LL;
        v67 = *(_QWORD *)(v2 + 504);
        *(_QWORD *)(v2 + 24) = 0LL;
        *(_WORD *)(v67 + 194) = 0;
        *(_BYTE *)(*(_QWORD *)(v2 + 504) + 240LL) = 0;
      }
      else
      {
        if ( v27 )
        {
          v68 = *(_QWORD *)(v2 + 504) + 128LL;
          if ( v28 != (__int128 *)v68 )
          {
            v69 = *v28;
            if ( *(_WORD *)v28 == 2 )
            {
              *(_OWORD *)v68 = v69;
            }
            else
            {
              *(_OWORD *)v68 = v69;
              *(_QWORD *)(v68 + 16) = *(_QWORD *)(v26 + 144);
              *(_DWORD *)(v68 + 24) = *(_DWORD *)(v26 + 152);
            }
            v70 = *(_OWORD *)(v26 + 156);
            if ( *(_WORD *)(v26 + 156) == 2 )
            {
              *(_OWORD *)(*(_QWORD *)(v2 + 504) + 156LL) = v70;
            }
            else
            {
              v71 = *(_QWORD *)(v2 + 504);
              *(_OWORD *)(v71 + 156) = v70;
              *(_QWORD *)(v71 + 172) = *(_QWORD *)(v26 + 172);
              *(_DWORD *)(v71 + 180) = *(_DWORD *)(v26 + 180);
            }
            *(_BYTE *)(*(_QWORD *)(v2 + 504) + 192LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v2 + 504) + 184LL) = v29;
          }
          v30 = TcpResolveModifiedConnectRequestToPathAndAf(v2, (__int64)&v74);
        }
        else
        {
          v30 = TcpResolveConnectRequestToPathAndAf(v2, (__int64)&v74);
        }
        Endpoint = v30;
      }
      if ( Endpoint != 259 )
      {
        *(_QWORD *)(v2 + 24) = v74;
        TcpContinueCreateAndConnect(v2, Endpoint);
      }
    }
  }
  while ( a1 );
}
