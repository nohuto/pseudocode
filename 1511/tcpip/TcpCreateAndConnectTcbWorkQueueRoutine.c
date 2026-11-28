/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C000B5D4 (QimInspectCreateEndpoint.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C001E604 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     AleInspectConnectRequest @ 0x1C0078D3C (AleInspectConnectRequest.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011A720 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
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
  __int64 v9; // rcx
  int Endpoint; // edi
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 *v16; // r14
  __int16 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rdx
  char v26; // al
  __int128 *v27; // rcx
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int16 v33; // cx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  __int16 v38; // cx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v44; // di
  __int64 v45; // r10
  ADDRESS_FAMILY *v46; // r10
  UCHAR v47; // al
  int v48; // edx
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  KIRQL v55; // al
  __int64 v56; // rdx
  KIRQL v57; // r14
  __int64 v58; // rcx
  unsigned int v59; // edx
  __int64 v60; // r9
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // rcx
  int v64; // eax
  ADDRESS_FAMILY *v65; // rsi
  __int64 v66; // r8
  UCHAR v67; // al
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  char v71; // r10
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // r8
  __int128 v75; // xmm0
  __int128 v76; // xmm0
  __int64 v77; // rcx
  __int64 v78[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v79[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v80[3]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v81[12]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v82[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v83[2]; // [rsp+118h] [rbp+10h] BYREF

  do
  {
    v2 = (__int64)(a1 - 60);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 608);
    *(_QWORD *)(v2 + 480) = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD **)(v2 + 472);
    v5 = v4[8];
    if ( v5 || v4[9] )
    {
      v6 = v4[9];
      if ( v6 )
      {
        v4[29] = *(_QWORD *)(v6 + 40);
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 72LL) + 88LL);
        v52 = *(_QWORD *)(v2 + 472);
        v53 = *(_QWORD *)(v52 + 224);
        if ( v53 )
        {
          v54 = *(_QWORD *)(v52 + 232);
          v79[1] = v53;
          v79[0] = *(_QWORD *)(v54 + 40);
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v54 + 48) + 248LL))(v79);
        }
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = 0LL;
        goto LABEL_9;
      }
      v4[29] = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 80LL);
      v7 = *(_QWORD *)(v2 + 472);
      v8 = *(_QWORD *)(v7 + 224);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v7 + 232);
        v80[1] = v8;
        v80[0] = *(_QWORD *)(v9 + 40);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 248LL))(v80);
      }
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 224LL);
    }
    else
    {
      v42 = v4[11];
      if ( v42 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v42, 0LL);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 600));
      v44 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 472) + 232LL),
                                                     ThreadObjectCompartmentId);
      v45 = *(_QWORD *)(v2 + 472);
      if ( *(_QWORD *)(v45 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v83[0] = v2;
          v83[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(v45 + 156));
          v47 = SOCKADDR_SIZE(*v46);
          Template_qbqbqqqp(
            v49,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)v83,
            v47,
            v51,
            v48,
            v50,
            0,
            0,
            v44,
            v2);
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_26;
LABEL_9:
    v11 = *(_QWORD *)(v2 + 472);
    v12 = *(_QWORD *)(v11 + 72);
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 80);
      goto LABEL_14;
    }
    v13 = *(_QWORD *)(v11 + 64);
    if ( v13 && *(_BYTE *)(v11 + 80) != 1 )
    {
      v16 = (__int64 *)(v2 + 632);
      *(_QWORD *)(v2 + 632) = *(_QWORD *)(v13 + 72);
      *(_QWORD *)(*(_QWORD *)(v11 + 64) + 72LL) = 0LL;
LABEL_18:
      v18 = *(_QWORD *)(v2 + 472);
      v19 = *(_QWORD *)(v18 + 72);
      if ( !v19 )
      {
        v20 = *(_QWORD *)(v18 + 64);
        if ( v20 && (*(_DWORD *)(v20 + 12) & 1) != 0 )
        {
          v21 = *(_QWORD *)(v18 + 64);
          v22 = *(_QWORD *)(v21 + 88);
          if ( v22 )
          {
            INETADDR_SETSOCKADDR(
              *(unsigned __int16 *)(v21 + 104),
              v18 + 128,
              **(_QWORD **)(v22 + 16),
              *(_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL),
              *(_WORD *)(v21 + 106));
          }
          else
          {
            *(_WORD *)(v18 + 128) = *(_WORD *)(v21 + 104);
            *(_WORD *)(*(_QWORD *)(v2 + 472) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 106LL);
          }
          v23 = *(_QWORD *)(v2 + 472);
          v24 = *(_DWORD *)(*(_QWORD *)(v23 + 64) + 12LL);
LABEL_24:
          if ( (v24 & 8) != 0 )
          {
            v36 = v23 + 164;
            if ( *(_WORD *)(v23 + 156) != 23 )
              v36 = v23 + 160;
            v37 = *(_DWORD *)(v36 + 12);
            v38 = *(_WORD *)(v23 + 158);
            *(_WORD *)(v23 + 156) = 2;
            *(_WORD *)(v23 + 158) = v38;
            *(_DWORD *)(v23 + 160) = v37;
            *(_QWORD *)(v23 + 164) = 0LL;
          }
        }
        Endpoint = AleInspectConnectRequest(
                     *v16,
                     0,
                     0,
                     (unsigned int)TcpCreateAndConnectTcbInspectConnectRequestComplete,
                     v2,
                     6,
                     0LL,
                     *(_QWORD *)(v2 + 472) + 128LL,
                     *(_QWORD *)(v2 + 472) + 156LL,
                     *(_QWORD *)(v2 + 472) + 184LL,
                     *(_QWORD *)(v2 + 472) + 192LL,
                     0LL);
        goto LABEL_26;
      }
      v72 = *(_QWORD *)(v19 + 96);
      if ( v72 )
      {
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(v19 + 112),
          v18 + 128,
          **(_QWORD **)(v72 + 16),
          *(_DWORD *)(*(_QWORD *)(v72 + 16) + 8LL),
          *(_WORD *)(v19 + 114));
      }
      else
      {
        *(_WORD *)(v18 + 128) = *(_WORD *)(v19 + 112);
        *(_WORD *)(*(_QWORD *)(v2 + 472) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 72LL) + 114LL);
      }
      v23 = *(_QWORD *)(v2 + 472);
      v24 = *(_DWORD *)(*(_QWORD *)(v23 + 72) + 28LL);
      goto LABEL_24;
    }
    v14 = *(_QWORD *)(v11 + 64);
    if ( v14 )
      v15 = *(_QWORD *)(v14 + 72);
    else
      v15 = 0LL;
LABEL_14:
    v16 = (__int64 *)(v2 + 632);
    v17 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v15,
                 v17,
                 1,
                 6,
                 *(struct _KPROCESS **)(v2 + 600),
                 *(struct _KTHREAD **)(v11 + 88),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)(v2 + 632));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v15, *v16, v17, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v16);
        WfpAleEndpointTeardownHandler(*v16);
        *v16 = 0LL;
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_18;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v55 = KfRaiseIrql(2u);
      v56 = *(_QWORD *)(v2 + 472);
      v57 = v55;
      v58 = *(_QWORD *)(v56 + 72);
      if ( v58 )
      {
        v59 = *(unsigned __int8 *)(v58 + 28);
        v60 = *(unsigned __int16 *)(v58 + 114);
        v61 = *(_QWORD *)(v58 + 96);
        v62 = *(_QWORD *)(v58 + 40);
        goto LABEL_85;
      }
      v63 = *(_QWORD *)(v56 + 64);
      if ( v63 && (v64 = *(_DWORD *)(v63 + 12), (v64 & 1) != 0) )
      {
        v60 = *(unsigned __int16 *)(v63 + 106);
        v61 = *(_QWORD *)(v63 + 88);
        v62 = *(_QWORD *)(v63 + 24);
        v59 = (unsigned __int8)v64;
LABEL_85:
        v65 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v62, (v59 >> 3) & 1, v61, v60);
      }
      else
      {
        v65 = (ADDRESS_FAMILY *)(v56 + 128);
      }
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 600));
        v66 = *(_QWORD *)(v2 + 472);
        v82[0] = v2;
        v82[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(v66 + 156));
        v67 = SOCKADDR_SIZE(*v65);
        Template_qbqbqqqp(
          v69,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)v82,
          v67,
          (__int64)v65,
          v68,
          v70,
          Endpoint,
          v71,
          0,
          v2);
      }
      KeLowerIrql(v57);
    }
LABEL_26:
    if ( Endpoint != 259 )
    {
      v25 = *(_QWORD *)(v2 + 472);
      v78[0] = 0LL;
      v26 = *(_BYTE *)(v25 + 192);
      v27 = (__int128 *)(v25 + 128);
      v28 = *(_QWORD *)(v25 + 184);
      if ( v26 )
        *(_DWORD *)(v2 + 580) |= 0x80000000;
      *(_WORD *)(v2 + 122) |= 1u;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 104), 1u);
      if ( Endpoint < 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 216LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 200LL) = 0LL;
        v73 = *(_QWORD *)(v2 + 472);
        *(_QWORD *)(v2 + 24) = 0LL;
        *(_WORD *)(v73 + 194) = 0;
        *(_BYTE *)(*(_QWORD *)(v2 + 472) + 240LL) = 0;
      }
      else
      {
        if ( v26 )
        {
          v74 = *(_QWORD *)(v2 + 472) + 128LL;
          if ( v27 != (__int128 *)v74 )
          {
            v75 = *v27;
            if ( *(_WORD *)v27 == 2 )
            {
              *(_OWORD *)v74 = v75;
            }
            else
            {
              *(_OWORD *)v74 = v75;
              *(_QWORD *)(v74 + 16) = *(_QWORD *)(v25 + 144);
              *(_DWORD *)(v74 + 24) = *(_DWORD *)(v25 + 152);
            }
            v76 = *(_OWORD *)(v25 + 156);
            if ( *(_WORD *)(v25 + 156) == 2 )
            {
              *(_OWORD *)(*(_QWORD *)(v2 + 472) + 156LL) = v76;
            }
            else
            {
              v77 = *(_QWORD *)(v2 + 472);
              *(_OWORD *)(v77 + 156) = v76;
              *(_QWORD *)(v77 + 172) = *(_QWORD *)(v25 + 172);
              *(_DWORD *)(v77 + 180) = *(_DWORD *)(v25 + 180);
            }
            *(_BYTE *)(*(_QWORD *)(v2 + 472) + 192LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v2 + 472) + 184LL) = v28;
          }
          v29 = TcpResolveModifiedConnectRequestToPathAndAf(v2, (__int64)v78);
        }
        else
        {
          v29 = TcpResolveConnectRequestToPathAndAf(v2, (__int64)v78);
        }
        Endpoint = v29;
      }
      if ( Endpoint != 259 )
      {
        *(_QWORD *)(v2 + 24) = v78[0];
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v2 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v2 + 480);
          }
          else
          {
            *(_QWORD *)(v2 + 480) = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v2 + 480);
          }
        }
        *(_WORD *)(v2 + 122) &= ~1u;
        if ( *(_BYTE *)(v2 + 469) )
          Endpoint = -1073741536;
        if ( Endpoint < 0 )
          goto LABEL_49;
        if ( InetWorkstationSku )
        {
          memset(v81, 0, 0x58uLL);
          v81[0] = *(_QWORD *)(v2 + 24);
          v30 = *(_QWORD *)(v2 + 16);
          v81[9] = 0x100000001LL;
          LODWORD(v81[2]) = 32;
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v30 + 48) + 96LL))(v81);
          if ( SLODWORD(v81[10]) >= 0 )
          {
            *(_WORD *)(v2 + 578) |= 0x40u;
            *(_WORD *)(v2 + 552) |= 0x40u;
            if ( (int)TcpUpdateTcbEstats(v2) >= 0 )
              _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(v2 + 664) + 48LL), 1u);
          }
        }
        v31 = *(_QWORD *)(v2 + 472);
        v32 = *(_QWORD *)(v2 + 16);
        *(_WORD *)(v2 + 586) = *(_WORD *)(v31 + 194);
        *(_DWORD *)(v2 + 116) ^= (*(_DWORD *)(v2 + 116) ^ (32 * *(unsigned __int8 *)(v31 + 240))) & 0x20;
        if ( *(_QWORD *)(v31 + 200) == v32 )
        {
          *(_DWORD *)(v2 + 116) &= ~0x10u;
        }
        else
        {
          InetDereferenceAf(v32);
          v39 = *(_QWORD *)(v2 + 472);
          v40 = *(_QWORD *)(v39 + 200);
          if ( *(_QWORD *)(v39 + 216) == v40 )
            CarAcquireCacheAwareReference(*(_QWORD *)(v40 + 16), 1LL);
          v31 = *(_QWORD *)(v2 + 472);
          v41 = *(_QWORD *)(v31 + 200);
          *(_DWORD *)(v2 + 116) |= 0x10u;
          *(_QWORD *)(v2 + 16) = v41;
        }
        v33 = 556;
        if ( *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL) == 23 )
          v33 = 1240;
        v34 = (unsigned __int16)(v33 - 20);
        *(_WORD *)(v2 + 166) = v34;
        *(_DWORD *)(v2 + 168) = v34;
        v35 = *(_BYTE *)(v31 + 192) ? TcpResolveModifiedConnectRequestToPorts(v2) : TcpResolveConnectRequestToPorts(v2);
        if ( v35 != 259 )
LABEL_49:
          TcpContinueCreateAndConnectEx(v2);
      }
    }
  }
  while ( a1 );
}
