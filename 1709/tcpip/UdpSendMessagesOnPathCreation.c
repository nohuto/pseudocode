/*
 * XREFs of UdpSendMessagesOnPathCreation @ 0x1C0080890
 * Callers:
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 *     UdpSendOnJoinPathComplete @ 0x1C013D174 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C01208A8 (McTemplateK0qpqbqbqqq.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0121DB0 (TcpipTransferActivityIDToNBL.c)
 *     NlppNextHopAddressType @ 0x1C012309C (NlppNextHopAddressType.c)
 *     McTemplateK0pqbqbq @ 0x1C013CEA0 (McTemplateK0pqbqbq.c)
 *     McTemplateK0pqqqbqbq @ 0x1C013CF54 (McTemplateK0pqqqbqbq.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPathCreation(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16)
{
  int PathInfoAf; // r12d
  __int64 *v17; // r13
  __int64 v18; // rbx
  __int64 v20; // rdi
  __int64 *v21; // r14
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  ADDRESS_FAMILY *v27; // rbx
  int v28; // edx
  ADDRESS_FAMILY *v29; // rsi
  UCHAR v30; // al
  int v31; // edx
  int v32; // r9d
  __int64 v33; // rsi
  int v34; // eax
  int v35; // ebx
  int v36; // edx
  __int64 v37; // rcx
  ADDRESS_FAMILY *v38; // r14
  ADDRESS_FAMILY v39; // si
  ADDRESS_FAMILY v40; // cx
  int v41; // ebx
  __int64 v42; // rdx
  UCHAR v43; // al
  __int64 v44; // r8
  __int64 v45; // rcx
  ADDRESS_FAMILY *v46; // r14
  ADDRESS_FAMILY v47; // si
  ADDRESS_FAMILY v48; // cx
  int v49; // ebx
  __int64 v50; // rdx
  UCHAR v51; // al
  __int64 v52; // r8
  int v53; // edx
  __int64 v54; // rcx
  ADDRESS_FAMILY *v55; // r14
  ADDRESS_FAMILY v56; // si
  ADDRESS_FAMILY v57; // cx
  int v58; // ebx
  __int64 v59; // rdx
  UCHAR v60; // al
  __int64 v61; // r8
  struct _MDL *v62; // rbx
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 *v66; // r8
  __int64 *v67; // rdx
  __int64 v68; // r9
  __int64 v69; // rcx
  char *v70; // rax
  unsigned __int64 v71; // rax
  __int64 v72; // rsi
  __int64 NetBufferMdlAndData; // rax
  __int64 v74; // rax
  char *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  ULONG v78; // r13d
  struct _MDL *Mdl; // rax
  PMDL *p_Next; // rbx
  unsigned __int64 v81; // rcx
  PMDL i; // rax
  PMDL v83; // rax
  ULONG v84; // eax
  __int64 v85; // rcx
  char *v86; // rax
  char *v87; // rcx
  __int64 *v88; // rbx
  __int64 v89; // rax
  __int64 *v90; // rbx
  __int64 *v91; // r14
  __int64 v92; // rcx
  __int64 v93; // rcx
  ADDRESS_FAMILY *v94; // rbx
  ADDRESS_FAMILY *v95; // rsi
  ADDRESS_FAMILY v96; // cx
  UCHAR v97; // al
  __int64 v98; // r14
  int v99; // r8d
  char v100; // r9
  void (__fastcall *v101)(_QWORD, _DWORD *, __int64, _QWORD); // r10
  __int16 v102; // r9
  char *v103; // rbx
  char **v104; // rcx
  _BYTE *v105; // rax
  unsigned int v106; // r14d
  char *v107; // rsi
  struct _KPROCESS *v108; // rcx
  int v109; // ecx
  _DWORD *v110; // rdx
  __int64 v111; // r8
  _DWORD *v112; // rdx
  __int64 v113; // r8
  signed __int64 v114; // rsi
  signed __int64 v115; // rbx
  __int64 v116; // rdx
  int v117; // eax
  unsigned int v118; // eax
  unsigned int v119; // eax
  __int64 v120; // rbx
  __int64 v121; // r14
  __int16 v122; // r14
  _QWORD *v123; // rax
  _QWORD *v124; // rsi
  __int64 v125; // r14
  __int64 v126; // rbx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // rcx
  __int64 v132; // [rsp+68h] [rbp-98h]
  unsigned int v133; // [rsp+74h] [rbp-8Ch]
  __int16 v134; // [rsp+74h] [rbp-8Ch]
  int v135; // [rsp+74h] [rbp-8Ch]
  __int64 v136; // [rsp+78h] [rbp-88h]
  __int16 v137; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v138; // [rsp+82h] [rbp-7Eh] BYREF
  int v139; // [rsp+84h] [rbp-7Ch]
  __int64 *v140; // [rsp+88h] [rbp-78h]
  ULONG BufferSize; // [rsp+90h] [rbp-70h] BYREF
  int v142; // [rsp+94h] [rbp-6Ch]
  __int64 *v143; // [rsp+98h] [rbp-68h]
  __int64 v144; // [rsp+A0h] [rbp-60h]
  _BYTE *v145; // [rsp+A8h] [rbp-58h]
  __int64 v146; // [rsp+B0h] [rbp-50h]
  __int64 v147; // [rsp+B8h] [rbp-48h]
  __int64 v148; // [rsp+C0h] [rbp-40h]
  _DWORD v149[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v150; // [rsp+D8h] [rbp-28h]
  __int16 v151; // [rsp+DAh] [rbp-26h]
  int v152; // [rsp+DCh] [rbp-24h]
  __int64 v153; // [rsp+E0h] [rbp-20h]
  PVOID VirtualAddress; // [rsp+E8h] [rbp-18h]
  __int64 v155; // [rsp+F0h] [rbp-10h]
  __int64 v156; // [rsp+F8h] [rbp-8h]
  _QWORD v157[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v158[6]; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v160[28]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v161[28]; // [rsp+240h] [rbp+140h] BYREF
  _DWORD v162[6]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v163[16]; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int16 v164; // [rsp+348h] [rbp+248h]
  __int16 v165; // [rsp+34Ah] [rbp+24Ah]
  int v166; // [rsp+34Ch] [rbp+24Ch]
  __int64 v167; // [rsp+350h] [rbp+250h]
  _QWORD v168[18]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v169[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _QWORD v170[2]; // [rsp+400h] [rbp+300h] BYREF
  _QWORD v171[2]; // [rsp+410h] [rbp+310h] BYREF
  _QWORD v172[2]; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v173[2]; // [rsp+430h] [rbp+330h] BYREF

  PathInfoAf = a1;
  v17 = (__int64 *)a5;
  v18 = a7;
  v20 = a3;
  v21 = a9;
  v156 = a6;
  v147 = a12;
  v148 = a13;
  v155 = a3;
  v146 = a5;
  v136 = a7;
  v139 = 0;
  if ( a1 < 0 )
  {
    v33 = 0LL;
    goto LABEL_151;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL) && a5 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v23 + 80);
    if ( (dword_1C01F6F38 & 2) == 0 )
    {
      v33 = 0LL;
      goto LABEL_151;
    }
    v24 = *(_QWORD *)(v20 + 32);
    LOBYTE(v22) = v24 != a4;
    v25 = InetFormatLocalSockAddrAtDispatchLevel(v24, v22, *(_QWORD *)(v20 + 96), *(unsigned __int16 *)(v20 + 120));
    v26 = *(_QWORD *)(v20 + 32);
    v27 = (ADDRESS_FAMILY *)v25;
    LOBYTE(v28) = v26 != a4;
    v29 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v26 + 24),
                              v28,
                              1,
                              *(_QWORD *)(a5 + 16),
                              *(_DWORD *)(a5 + 8),
                              a8);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 2) != 0 )
    {
      PsGetProcessId(*(PEPROCESS *)(v20 + 40));
      v169[0] = v20;
      v169[1] = 0LL;
      SOCKADDR_SIZE(*v29);
      v30 = SOCKADDR_SIZE(*v27);
      McTemplateK0qpqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v31,
        (unsigned int)v169,
        2,
        v20,
        v30,
        (__int64)v27,
        v32,
        (__int64)v29);
    }
    goto LABEL_9;
  }
  v34 = *(_DWORD *)(v20 + 20);
  v35 = v34 & 0x40;
  if ( !a2 )
  {
    if ( (v34 & 0x80u) != 0 )
    {
      v136 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 320LL))(a5);
    }
    else
    {
      memset(v168, 0, 0x88uLL);
      PathInfoAf = InetQueryPathInfoAf(a4, a5, v147, *(_QWORD *)(v20 + 64), (__int64)v168, 0LL);
      if ( PathInfoAf < 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v37 = *(_QWORD *)(v20 + 32);
          LOBYTE(v36) = v37 != a4;
          v38 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v37 + 24),
                                    v36,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(v20 + 20) >> 5) & 1) != 0 )
              v39 = 23;
            else
              v39 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v40 = *v38;
            v170[1] = 0LL;
            v170[0] = v20;
            v41 = SOCKADDR_SIZE(v40);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v20 + 32),
              v42,
              *(_QWORD *)(v20 + 96),
              *(unsigned __int16 *)(v20 + 120));
            v43 = SOCKADDR_SIZE(v39);
            McTemplateK0pqbqbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
              (unsigned int)v170,
              v20,
              v43,
              v44,
              v41,
              (__int64)v38,
              PathInfoAf);
            v33 = 0LL;
            v18 = a7;
            goto LABEL_151;
          }
        }
LABEL_9:
        v33 = 0LL;
        v18 = a7;
        goto LABEL_151;
      }
      v136 = v168[14];
      if ( !v168[14] )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v45 = *(_QWORD *)(v20 + 32);
          LOBYTE(v36) = v45 != a4;
          v46 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v45 + 24),
                                    v36,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(v20 + 20) >> 5) & 1) != 0 )
              v47 = 23;
            else
              v47 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v48 = *v46;
            v171[1] = 0LL;
            v171[0] = v20;
            v49 = SOCKADDR_SIZE(v48);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v20 + 32),
              v50,
              *(_QWORD *)(v20 + 96),
              *(unsigned __int16 *)(v20 + 120));
            v51 = SOCKADDR_SIZE(v47);
            McTemplateK0pqbqbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)v171,
              v20,
              v51,
              v52,
              v49,
              (__int64)v46,
              0);
          }
        }
        v33 = 0LL;
        PathInfoAf = -1073741251;
        v18 = 0LL;
        goto LABEL_151;
      }
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v54 = *(_QWORD *)(v20 + 32);
          LOBYTE(v53) = v54 != a4;
          v55 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v54 + 24),
                                    v53,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(v20 + 20) >> 5) & 1) != 0 )
              v56 = 23;
            else
              v56 = *(_WORD *)(*(_QWORD *)(v20 + 32) + 24LL);
            v57 = *v55;
            v172[1] = 0LL;
            v172[0] = v20;
            v58 = SOCKADDR_SIZE(v57);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v20 + 32),
              v59,
              *(_QWORD *)(v20 + 96),
              *(unsigned __int16 *)(v20 + 120));
            v60 = SOCKADDR_SIZE(v56);
            McTemplateK0pqbqbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)v172,
              v20,
              v60,
              v61,
              v58,
              (__int64)v55,
              0);
          }
        }
        v33 = 0LL;
        PathInfoAf = -1073741790;
        v18 = v136;
        goto LABEL_151;
      }
    }
  }
  if ( !v35 || *(_WORD *)(a4 + 24) == 23 )
    v142 = 6;
  else
    LOWORD(v142) = -1;
  v62 = 0LL;
  v132 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
           UdpNetBufferListPool,
           80LL,
           8LL,
           40LL,
           UdpSendMessagesDatagramsComplete,
           0LL);
  v33 = v132;
  if ( !v132 )
  {
    v18 = v136;
    PathInfoAf = -1073741670;
    goto LABEL_151;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, v20, 11LL);
      v63 = 26LL;
      v64 = a15;
    }
    else
    {
      v63 = 27LL;
      v64 = v20;
    }
    TcpipTransferActivityIDToNBL(v132, v64, v63);
    v62 = 0LL;
  }
  v65 = *(_QWORD *)(v132 + 16);
  v66 = (__int64 *)(v132 + 8);
  v67 = (__int64 *)(v132 + 8);
  v133 = 0;
  PathInfoAf = 0;
  v143 = (__int64 *)(v132 + 8);
  v140 = (__int64 *)(v132 + 8);
  v68 = *(unsigned __int16 *)(v65 + 10) + v65 + 16;
  v144 = v68;
  *(_QWORD *)v68 = a10;
  *(_QWORD *)(v68 + 8) = a11;
  *(_DWORD *)(v68 + 32) = a16;
  *(_QWORD *)(v68 + 16) = v20;
  *(_QWORD *)(v68 + 24) = 0LL;
  v69 = *(_QWORD *)(*(_QWORD *)(v132 + 8) + 32LL);
  if ( (*(_BYTE *)(v69 + 10) & 5) != 0 )
  {
    v70 = *(char **)(v69 + 24);
  }
  else
  {
    v70 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v69, 0, MmCached, 0LL, 0, 0x40000010u);
    v67 = v140;
    v66 = v140;
  }
  v145 = v70 + 80;
  v70[80] = 0;
  if ( !a9 )
  {
    v90 = v140;
    v91 = v140;
    goto LABEL_94;
  }
  while ( 1 )
  {
    v71 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
      v71 = 65507LL;
    if ( v21[3] > v71 )
    {
      v90 = v140;
      PathInfoAf = -1073741306;
      v91 = v143;
      v33 = v132;
      goto LABEL_94;
    }
    if ( v67 == v66 )
    {
      v72 = *v66;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL, 0LL);
      v72 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v90 = v140;
        PathInfoAf = -1073741801;
        v91 = v143;
        v33 = v132;
        goto LABEL_94;
      }
      v74 = *(_QWORD *)(NetBufferMdlAndData + 32);
      v75 = (*(_BYTE *)(v74 + 10) & 5) != 0
          ? *(char **)(v74 + 24)
          : (char *)MmMapLockedPagesSpecifyCache((PMDL)v74, 0, MmCached, 0LL, 0, 0x40000010u);
      v75[80] = 0;
      v145 = v75 + 80;
    }
    if ( v21[3] )
      break;
LABEL_75:
    **(_QWORD **)(v72 + 8) = v62;
    NetioExtendNetBuffer(v72, *((unsigned int *)v21 + 6));
    if ( v17 && (*((_BYTE *)v17 + 41) & 1) != 0 )
    {
      p_Next = *(PMDL **)(v72 + 8);
      v81 = 0LL;
      BufferSize = 64;
      for ( i = *p_Next; *p_Next; i = i->Next )
      {
        p_Next = &i->Next;
        v81 += i->ByteCount;
        if ( v81 > v21[3] )
          break;
      }
      if ( v81 == v21[3] )
      {
        v83 = NetioAllocateMdl(&BufferSize);
        *p_Next = v83;
        if ( v83 )
        {
          v83->Next = 0LL;
          NetioExtendNetBuffer(v72, BufferSize);
          v84 = BufferSize;
          *(_DWORD *)(v72 + 24) -= BufferSize;
          *(_DWORD *)(v72 + 88) += v84;
          *(_DWORD *)(v72 + 92) |= 4u;
        }
      }
    }
    v85 = *(_QWORD *)(v72 + 8);
    if ( (*(_BYTE *)(v85 + 10) & 5) != 0 )
      v86 = *(char **)(v85 + 24);
    else
      v86 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v85, 0, MmCached, 0LL, 0, 0x40000000u);
    v67 = (__int64 *)v72;
    ++v133;
    v87 = &v86[*(unsigned int *)(v72 + 16)];
    v66 = v143;
    *(_WORD *)v87 = *(_WORD *)(v20 + 120);
    *((_WORD *)v87 + 1) = a8;
    *((_WORD *)v87 + 3) = 0;
    v88 = v140;
    *((_WORD *)v87 + 2) = __ROR2__(*((_WORD *)v21 + 12) + 8, 8);
    v89 = v21[3];
    v140 = (__int64 *)v72;
    *(_QWORD *)(v144 + 24) += v89;
    *v88 = v72;
    v21 = (__int64 *)*v21;
    if ( !v21 )
    {
      v33 = v132;
      v90 = v67;
      v91 = v66;
      goto LABEL_94;
    }
    v62 = 0LL;
  }
  v76 = *((unsigned int *)v21 + 4);
  if ( !(_DWORD)v76 )
  {
    v62 = (struct _MDL *)v21[1];
    goto LABEL_75;
  }
  v77 = v21[1];
  v78 = *(_DWORD *)(v77 + 40) - v76;
  if ( *((_DWORD *)v21 + 6) < v78 )
    v78 = *((_DWORD *)v21 + 6);
  VirtualAddress = (PVOID)(v76 + *(_QWORD *)(v77 + 32) + *(unsigned int *)(v77 + 44));
  Mdl = IoAllocateMdl(VirtualAddress, v78, 0, 0, 0LL);
  v62 = Mdl;
  if ( Mdl )
  {
    IoBuildPartialMdl((PMDL)v21[1], Mdl, VirtualAddress, v78);
    v17 = (__int64 *)v146;
    *v145 = 1;
    v62->Next = *(struct _MDL **)v21[1];
    goto LABEL_75;
  }
  v90 = v140;
  v91 = v143;
  if ( v140 != v143 )
    NetioFreeNetBuffer(v72, 0LL);
  v17 = (__int64 *)v146;
  PathInfoAf = -1073741801;
  v33 = v132;
LABEL_94:
  if ( v90 == v91 )
  {
    v18 = v136;
    *(_DWORD *)(v33 + 140) = PathInfoAf;
    goto LABEL_151;
  }
  v92 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v92 + *(_QWORD *)(a4 + 128) + 16) += v133;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && (v93 = *(_QWORD *)(v20 + 32),
        LOBYTE(v67) = v93 != a4,
        v94 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                  v93,
                                  v67,
                                  *(_QWORD *)(v20 + 96),
                                  *(unsigned __int16 *)(v20 + 120)),
        v95 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(*(_QWORD *)(v20 + 32) + 24LL),
                                  *(_QWORD *)(v20 + 32) != a4,
                                  1,
                                  v17[2],
                                  *((_DWORD *)v17 + 2),
                                  a8),
        *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(v20 + 40));
    v96 = *v95;
    v173[0] = v20;
    v173[1] = 0LL;
    SOCKADDR_SIZE(v96);
    v97 = SOCKADDR_SIZE(*v94);
    v98 = v144;
    McTemplateK0pqqqbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v173,
      v20,
      v133,
      *(_DWORD *)(v144 + 24),
      v97,
      (__int64)v94,
      v99,
      (__int64)v95,
      v100);
  }
  else
  {
    v98 = v144;
  }
  v101 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01F5DE0;
  v102 = *(_WORD *)(v20 + 120);
  v103 = (char *)v17[2];
  v104 = *(char ***)(*v17 + 16);
  v105 = (_BYTE *)*(unsigned int *)(v98 + 24);
  v106 = 2058;
  v134 = v102;
  v145 = v105;
  v107 = *v104;
  v108 = *(struct _KPROCESS **)(v20 + 40);
  v146 = qword_1C01F5DE0;
  if ( qword_1C01F5DE0 )
  {
    if ( *(_WORD *)(v20 + 124) == 2 )
    {
      if ( v108 )
      {
        LODWORD(v105) = (unsigned int)PsGetProcessId(v108);
        v101 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v146;
        v102 = v134;
        v149[0] = (_DWORD)v105;
        LODWORD(v105) = (_DWORD)v145;
      }
      else
      {
        v149[0] = 0;
      }
      v109 = *(_DWORD *)v107;
      v110 = v149;
      v149[1] = (_DWORD)v105;
      v150 = a8;
      v149[3] = v109;
      v149[2] = *(_DWORD *)v103;
      v111 = 32LL;
      v151 = v102;
      v153 = 0LL;
      v152 = 0;
    }
    else
    {
      if ( dword_1C01F5A90 != 6 )
        v106 = 2074;
      if ( v108 )
      {
        LODWORD(v105) = (unsigned int)PsGetProcessId(v108);
        v101 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v146;
        v102 = v134;
        v162[0] = (_DWORD)v105;
        LODWORD(v105) = (_DWORD)v145;
      }
      else
      {
        v162[0] = 0;
      }
      v162[1] = (_DWORD)v105;
      v112 = v163;
      v113 = 4LL;
      v114 = v107 - v163;
      v115 = v103 - v163;
      do
      {
        *v112 = *(_DWORD *)((char *)v112 + v114);
        *(v112 - 4) = *(_DWORD *)((char *)v112 + v115);
        ++v112;
        --v113;
      }
      while ( v113 );
      v110 = v162;
      v164 = a8;
      v111 = 56LL;
      v165 = v102;
      v167 = 0LL;
      v166 = 0;
    }
    v101(v106, v110, v111, 0LL);
  }
  v116 = *(unsigned __int16 *)(v20 + 120);
  v33 = v132;
  v137 = *(_WORD *)(v20 + 120);
  v138 = a8;
  if ( a16 != -1 )
    *(_DWORD *)(v132 + 128) |= 0x10000u;
  if ( a2 )
  {
    *(_QWORD *)(v132 + 208) = *(unsigned int *)(v20 + 248);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v117 = *(_DWORD *)(v20 + 272);
      goto LABEL_123;
    }
  }
  else
  {
    *(_QWORD *)(v132 + 208) = (*((unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                *(unsigned __int16 *)(a4 + 24),
                                v116,
                                a8) ^ (unsigned __int64)*((unsigned int *)v17 + 3);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v118 = RtlCompute37Hash(*(unsigned int *)(v20 + 276), *(_QWORD *)(*v17 + 16), *(unsigned __int16 *)(a4 + 72));
      v119 = RtlCompute37Hash(v118, v17 + 2, *(unsigned __int16 *)(a4 + 72));
      v117 = RtlCompute37Hash(v119, &v138, 2LL);
LABEL_123:
      v139 = v117;
    }
  }
  v120 = v132;
  v121 = *(_QWORD *)(v20 + 64);
  if ( v136 && !v148 && !*(_QWORD *)(v132 + 168) )
  {
    v135 = EQoSPolicyEpoch;
    if ( *(_WORD *)(a4 + 24) == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_129;
LABEL_135:
      if ( v121 == -640
        || *(_DWORD *)(v121 + 660) == v135 && !*(_QWORD *)(v121 + 664) && (*(_DWORD *)(v121 + 656) & 0x10) != 0 )
      {
        v124 = 0LL;
        memset(v161, 0, 0xD8uLL);
        v161[0] = v132;
        v161[3] = v147;
        v161[5] = v136;
        LOWORD(v161[7]) = 17;
        v161[2] = &v137;
        LOWORD(v161[6]) = v142;
        HIDWORD(v161[6]) = 0;
        HIDWORD(v161[8]) = v139;
        v161[1] = v121;
        v161[4] = v17;
        HIDWORD(v161[7]) = 8;
        do
        {
          if ( **(_QWORD **)(v120 + 8) )
            break;
          if ( !WfpAleFastUdpInspection(
                  (KSPIN_LOCK *)v121,
                  *(_WORD *)(a4 + 24),
                  *v17,
                  v17[2],
                  v137,
                  v138,
                  1,
                  a2,
                  (volatile signed __int32 *)v120,
                  0) )
            break;
          v124 = (_QWORD *)v120;
          v120 = *(_QWORD *)v120;
        }
        while ( v120 );
        v20 = v155;
        if ( v124 )
        {
          *v124 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
            *(_QWORD *)(a4 + 40),
            0LL,
            v161);
          v33 = v132;
          goto LABEL_130;
        }
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_135;
    }
LABEL_129:
    v33 = v132;
  }
LABEL_130:
  if ( v120 )
  {
    memset(&v160[1], 0, 0xD0uLL);
    v160[10] = v148;
    LODWORD(v160[9]) = a14;
    v160[3] = v147;
    LOWORD(v160[7]) = 17;
    v160[2] = &v137;
    v160[5] = v136;
    v160[1] = v121;
    v122 = v142;
    HIDWORD(v160[8]) = v139;
    HIDWORD(v160[7]) = 8;
    v160[4] = v17;
    HIDWORD(v160[6]) = 0;
    do
    {
      v160[0] = v120;
      v123 = (_QWORD *)v120;
      if ( *(_QWORD *)(v120 + 160) )
      {
        LOWORD(v160[6]) = -1;
      }
      else
      {
        LOWORD(v160[6]) = v122;
        LOWORD(v160[8]) = 0;
      }
      v120 = *(_QWORD *)v120;
      *v123 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v160);
    }
    while ( v120 );
    v33 = v132;
  }
  v18 = v136;
  PathInfoAf = 259;
LABEL_151:
  if ( v17 )
  {
    v157[0] = v17;
    v157[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v157);
  }
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 160LL))(v18);
  v125 = v156;
  if ( v156 )
  {
    if ( PathInfoAf == 259 && v156 != *(_QWORD *)(v20 + 96) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
      while ( *(_DWORD *)(v20 + 8) )
        ;
      v126 = *(_QWORD *)(v20 + 96);
      *(_QWORD *)(v20 + 96) = v125;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v125 = v126;
    }
    v127 = *(_QWORD *)(v20 + 104);
    v158[1] = 0LL;
    v158[2] = 0LL;
    v158[4] = 0LL;
    v158[5] = 0LL;
    v158[0] = *(_QWORD *)(v127 + 40);
    v128 = *(_QWORD *)(v127 + 48);
    v158[3] = v125;
    (*(void (__fastcall **)(_QWORD *))(v128 + 184))(v158);
  }
  if ( a4 != *(_QWORD *)(v20 + 104) )
  {
    if ( a4 )
    {
      v129 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v129
                                        + (unsigned int)(*(_DWORD *)(v129 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v129 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v129 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v33 )
    {
      NetioDereferenceNetBufferList(v33, 0LL);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v20 + 160);
      }
      else
      {
        *(_QWORD *)(v20 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine();
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
