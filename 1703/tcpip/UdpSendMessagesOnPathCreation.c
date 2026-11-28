/*
 * XREFs of UdpSendMessagesOnPathCreation @ 0x1C002EEE0
 * Callers:
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     UdpSendOnJoinPathComplete @ 0x1C0136184 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     WfpAleFastUdpInspection @ 0x1C0013980 (WfpAleFastUdpInspection.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetQueryPathInfoAf @ 0x1C00BB7E8 (InetQueryPathInfoAf.c)
 *     Template_pqqqbqbq @ 0x1C00C067C (Template_pqqqbqbq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011AC28 (TcpipTransferActivityIDToNBL.c)
 *     Template_qpqbqbqqq @ 0x1C011B494 (Template_qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C011B8A8 (NlppNextHopAddressType.c)
 *     Template_pqbqbq @ 0x1C01360C8 (Template_pqbqbq.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPathCreation(
        __int64 a1,
        char a2,
        volatile signed __int64 *a3,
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
        volatile signed __int64 *a15)
{
  __int64 v16; // r13
  volatile signed __int64 *v17; // rdi
  __int64 v18; // rbx
  int PathInfoAf; // r12d
  __int16 v20; // si
  __int64 *v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  ADDRESS_FAMILY *v26; // rbx
  int v27; // edx
  ADDRESS_FAMILY *v28; // rsi
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // r9d
  __int64 v32; // rsi
  int v33; // eax
  int v34; // ebx
  int v35; // edx
  __int64 v36; // rcx
  ADDRESS_FAMILY *v37; // r15
  ADDRESS_FAMILY v38; // si
  ADDRESS_FAMILY v39; // cx
  int v40; // ebx
  __int64 v41; // rdx
  UCHAR v42; // al
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rcx
  ADDRESS_FAMILY *v46; // r15
  ADDRESS_FAMILY v47; // si
  ADDRESS_FAMILY v48; // cx
  int v49; // ebx
  __int64 v50; // rdx
  UCHAR v51; // al
  int v52; // ecx
  __int64 v53; // r8
  int v54; // edx
  __int64 v55; // rcx
  ADDRESS_FAMILY *v56; // r15
  ADDRESS_FAMILY v57; // si
  ADDRESS_FAMILY v58; // cx
  int v59; // ebx
  __int64 v60; // rdx
  UCHAR v61; // al
  int v62; // ecx
  __int64 v63; // r8
  struct _MDL *v64; // rbx
  __int64 v65; // r15
  __int64 v66; // rbx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v71; // r8
  volatile signed __int64 *v72; // rdx
  __int64 v73; // rcx
  volatile signed __int64 *v74; // rdx
  _QWORD *v75; // r9
  __int64 v76; // rcx
  char *v77; // rax
  unsigned __int64 v78; // rax
  volatile signed __int64 v79; // rsi
  __int64 NetBufferMdlAndData; // rax
  __int64 v81; // rax
  char *v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  ULONG v85; // r13d
  struct _MDL *Mdl; // rax
  PMDL *p_Next; // rbx
  unsigned __int64 v88; // rcx
  PMDL i; // rax
  PMDL v90; // rax
  ULONG v91; // eax
  __int64 v92; // rcx
  char *v93; // rax
  char *v94; // rcx
  volatile signed __int64 *v95; // rbx
  __int64 v96; // rax
  volatile signed __int64 *v97; // rbx
  volatile signed __int64 *v98; // r15
  __int64 v99; // rcx
  __int64 v100; // rcx
  ADDRESS_FAMILY *v101; // rbx
  ADDRESS_FAMILY *v102; // rsi
  ADDRESS_FAMILY v103; // cx
  UCHAR v104; // al
  _QWORD *v105; // r15
  int v106; // ecx
  int v107; // r8d
  char v108; // r9
  void (__fastcall *v109)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD); // r10
  __int16 v110; // r9
  char *v111; // rbx
  char **v112; // rcx
  _QWORD *v113; // rax
  unsigned int v114; // r15d
  char *v115; // rsi
  struct _KPROCESS *v116; // rcx
  int v117; // ecx
  _DWORD *v118; // rdx
  __int64 v119; // r8
  _DWORD *v120; // rdx
  __int64 v121; // r8
  signed __int64 v122; // rsi
  signed __int64 v123; // rbx
  __int64 v124; // rdx
  __int64 v125; // r15
  int v126; // eax
  unsigned int v127; // eax
  unsigned int v128; // eax
  __int64 v129; // rbx
  __int64 v130; // rsi
  __int16 v131; // r15
  _QWORD *v132; // rax
  bool v133; // zf
  __int16 v134; // ax
  _QWORD *v135; // rax
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int16 v139; // [rsp+64h] [rbp-9Ch]
  __int64 v140; // [rsp+68h] [rbp-98h]
  unsigned int v141; // [rsp+70h] [rbp-90h]
  __int16 v142; // [rsp+70h] [rbp-90h]
  int v143; // [rsp+70h] [rbp-90h]
  __int64 v144; // [rsp+78h] [rbp-88h]
  __int16 v145; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v146; // [rsp+82h] [rbp-7Eh] BYREF
  int v147; // [rsp+84h] [rbp-7Ch]
  volatile signed __int64 *v148; // [rsp+88h] [rbp-78h]
  _QWORD *v149; // [rsp+90h] [rbp-70h]
  ULONG BufferSize; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int64 *v151; // [rsp+A0h] [rbp-60h]
  _BYTE *v152; // [rsp+A8h] [rbp-58h]
  __int64 v153; // [rsp+B0h] [rbp-50h]
  __int64 v154; // [rsp+B8h] [rbp-48h]
  __int64 v155; // [rsp+C0h] [rbp-40h]
  _DWORD v156[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v157; // [rsp+D8h] [rbp-28h]
  __int16 v158; // [rsp+DAh] [rbp-26h]
  int v159; // [rsp+DCh] [rbp-24h]
  __int64 v160; // [rsp+E0h] [rbp-20h]
  PVOID VirtualAddress; // [rsp+E8h] [rbp-18h]
  volatile signed __int64 *v162; // [rsp+F0h] [rbp-10h]
  __int64 v163; // [rsp+F8h] [rbp-8h]
  _QWORD v164[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v165[6]; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v167[28]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v168[28]; // [rsp+240h] [rbp+140h] BYREF
  _DWORD v169[6]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v170[16]; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int16 v171; // [rsp+348h] [rbp+248h]
  __int16 v172; // [rsp+34Ah] [rbp+24Ah]
  int v173; // [rsp+34Ch] [rbp+24Ch]
  __int64 v174; // [rsp+350h] [rbp+250h]
  _QWORD v175[16]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v176[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v177[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _QWORD v178[2]; // [rsp+400h] [rbp+300h] BYREF
  _QWORD v179[2]; // [rsp+410h] [rbp+310h] BYREF
  _QWORD v180[2]; // [rsp+420h] [rbp+320h] BYREF

  v16 = a5;
  v17 = a3;
  v18 = a7;
  PathInfoAf = a1;
  v20 = a8;
  v21 = a9;
  v163 = a6;
  v153 = a12;
  v155 = a13;
  v162 = a3;
  v154 = a5;
  v144 = a7;
  v147 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_45;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) && a5 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v22 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v22 + 80);
    if ( (dword_1C01E4FD8 & 2) == 0 )
    {
      v32 = 0LL;
      goto LABEL_46;
    }
    v23 = *((_QWORD *)v17 + 4);
    LOBYTE(v22) = v23 != a4;
    v24 = InetFormatLocalSockAddrAtDispatchLevel(v23, v22, *((_QWORD *)v17 + 12), *((unsigned __int16 *)v17 + 60));
    v25 = *((_QWORD *)v17 + 4);
    v26 = (ADDRESS_FAMILY *)v24;
    LOBYTE(v27) = v25 != a4;
    v28 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v25 + 24),
                              v27,
                              1,
                              *(_QWORD *)(a5 + 16),
                              *(_DWORD *)(a5 + 8),
                              a8);
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 2) != 0 )
    {
      PsGetProcessId(*((PEPROCESS *)v17 + 5));
      v176[0] = v17;
      v176[1] = 0LL;
      SOCKADDR_SIZE(*v28);
      v29 = SOCKADDR_SIZE(*v26);
      Template_qpqbqbqqq(
        *(_DWORD *)(v30 + 8),
        v30,
        (unsigned int)v176,
        2,
        (char)v17,
        v29,
        (__int64)v26,
        v31,
        (__int64)v28);
    }
    goto LABEL_9;
  }
  v33 = *((_DWORD *)v17 + 5);
  v34 = v33 & 0x40;
  if ( !a2 )
  {
    if ( (v33 & 0x80u) != 0 )
    {
      v144 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 320LL))(a5);
    }
    else
    {
      memset(v175, 0, sizeof(v175));
      PathInfoAf = InetQueryPathInfoAf(a4, a5, v153, *((_QWORD *)v17 + 8), (__int64)v175, 0LL);
      if ( PathInfoAf < 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v36 = *((_QWORD *)v17 + 4);
          LOBYTE(v35) = v36 != a4;
          v37 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v36 + 24),
                                    v35,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( (*((_DWORD *)v17 + 5) & 0x20) != 0 )
              v38 = 23;
            else
              v38 = *(_WORD *)(*((_QWORD *)v17 + 4) + 24LL);
            v39 = *v37;
            v177[1] = 0LL;
            v177[0] = v17;
            v40 = SOCKADDR_SIZE(v39);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)v17 + 4),
              v41,
              *((_QWORD *)v17 + 12),
              *((unsigned __int16 *)v17 + 60));
            v42 = SOCKADDR_SIZE(v38);
            Template_pqbqbq(
              v43,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
              (unsigned int)v177,
              (_DWORD)v17,
              v42,
              v44,
              v40,
              (__int64)v37,
              PathInfoAf);
            v32 = 0LL;
            v18 = a7;
          }
          else
          {
            v32 = 0LL;
            v18 = a7;
          }
          goto LABEL_46;
        }
LABEL_9:
        v32 = 0LL;
        v18 = a7;
        goto LABEL_46;
      }
      v144 = v175[13];
      if ( !v175[13] )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v45 = *((_QWORD *)v17 + 4);
          LOBYTE(v35) = v45 != a4;
          v46 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v45 + 24),
                                    v35,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( (*((_DWORD *)v17 + 5) & 0x20) != 0 )
              v47 = 23;
            else
              v47 = *(_WORD *)(*((_QWORD *)v17 + 4) + 24LL);
            v48 = *v46;
            v178[1] = 0LL;
            v178[0] = v17;
            v49 = SOCKADDR_SIZE(v48);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)v17 + 4),
              v50,
              *((_QWORD *)v17 + 12),
              *((unsigned __int16 *)v17 + 60));
            v51 = SOCKADDR_SIZE(v47);
            Template_pqbqbq(
              v52,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)v178,
              (_DWORD)v17,
              v51,
              v53,
              v49,
              (__int64)v46,
              0);
          }
        }
        v32 = 0LL;
        PathInfoAf = -1073741251;
        v18 = 0LL;
        goto LABEL_46;
      }
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v55 = *((_QWORD *)v17 + 4);
          LOBYTE(v54) = v55 != a4;
          v56 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v55 + 24),
                                    v54,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( (*((_DWORD *)v17 + 5) & 0x20) != 0 )
              v57 = 23;
            else
              v57 = *(_WORD *)(*((_QWORD *)v17 + 4) + 24LL);
            v58 = *v56;
            v179[1] = 0LL;
            v179[0] = v17;
            v59 = SOCKADDR_SIZE(v58);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)v17 + 4),
              v60,
              *((_QWORD *)v17 + 12),
              *((unsigned __int16 *)v17 + 60));
            v61 = SOCKADDR_SIZE(v57);
            Template_pqbqbq(
              v62,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)v179,
              (_DWORD)v17,
              v61,
              v63,
              v59,
              (__int64)v56,
              0);
          }
        }
        v32 = 0LL;
        PathInfoAf = -1073741790;
        v18 = v144;
        goto LABEL_46;
      }
    }
  }
  if ( !v34 || *(_WORD *)(a4 + 24) == 23 )
    v139 = 6;
  else
    v139 = -1;
  v64 = 0LL;
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
  v140 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(UdpNetBufferListPool, 80LL, 8LL, 32LL);
  if ( !v140 )
  {
    v18 = v144;
    PathInfoAf = -1073741670;
LABEL_45:
    v32 = 0LL;
    goto LABEL_46;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, v17, 11LL);
      v71 = 26LL;
      v72 = a15;
    }
    else
    {
      v71 = 27LL;
      v72 = v17;
    }
    TcpipTransferActivityIDToNBL(v140, v72, v71);
    v64 = 0LL;
  }
  v73 = *(_QWORD *)(v140 + 16);
  PathInfoAf = 0;
  a3 = (volatile signed __int64 *)(v140 + 8);
  v141 = 0;
  v74 = (volatile signed __int64 *)(v140 + 8);
  v151 = (volatile signed __int64 *)(v140 + 8);
  v75 = (_QWORD *)(*(unsigned __int16 *)(v73 + 10) + v73 + 16);
  v148 = (volatile signed __int64 *)(v140 + 8);
  v149 = v75;
  *v75 = a10;
  v75[1] = a11;
  v75[2] = v17;
  v75[3] = 0LL;
  v76 = *(_QWORD *)(*(_QWORD *)(v140 + 8) + 32LL);
  if ( (*(_BYTE *)(v76 + 10) & 5) != 0 )
  {
    v77 = *(char **)(v76 + 24);
  }
  else
  {
    v77 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v76, 0, MmCached, 0LL, 0, 0x40000010u);
    v74 = v148;
    a3 = v148;
  }
  v152 = v77 + 80;
  v77[80] = 0;
  if ( !a9 )
  {
    v97 = v148;
    v98 = v148;
    goto LABEL_114;
  }
  while ( 1 )
  {
    v78 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
      v78 = 65507LL;
    if ( v21[3] > v78 )
    {
      v97 = v148;
      PathInfoAf = -1073741306;
      v98 = v151;
      v20 = a8;
      goto LABEL_114;
    }
    if ( v74 == a3 )
    {
      v79 = *a3;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL, 0LL);
      v79 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v97 = v148;
        PathInfoAf = -1073741801;
        v98 = v151;
        v20 = a8;
        goto LABEL_114;
      }
      v81 = *(_QWORD *)(NetBufferMdlAndData + 32);
      v82 = (*(_BYTE *)(v81 + 10) & 5) != 0
          ? *(char **)(v81 + 24)
          : (char *)MmMapLockedPagesSpecifyCache((PMDL)v81, 0, MmCached, 0LL, 0, 0x40000010u);
      v82[80] = 0;
      v152 = v82 + 80;
    }
    if ( v21[3] )
      break;
LABEL_95:
    **(_QWORD **)(v79 + 8) = v64;
    NetioExtendNetBuffer(v79, *((unsigned int *)v21 + 6));
    if ( v16 && (*(_BYTE *)(v16 + 41) & 2) != 0 )
    {
      p_Next = *(PMDL **)(v79 + 8);
      v88 = 0LL;
      BufferSize = 64;
      for ( i = *p_Next; *p_Next; i = i->Next )
      {
        p_Next = &i->Next;
        v88 += i->ByteCount;
        if ( v88 > v21[3] )
          break;
      }
      if ( v88 == v21[3] )
      {
        v90 = NetioAllocateMdl(&BufferSize);
        *p_Next = v90;
        if ( v90 )
        {
          v90->Next = 0LL;
          NetioExtendNetBuffer(v79, BufferSize);
          v91 = BufferSize;
          *(_DWORD *)(v79 + 24) -= BufferSize;
          *(_DWORD *)(v79 + 88) += v91;
          *(_DWORD *)(v79 + 92) |= 4u;
        }
      }
    }
    v92 = *(_QWORD *)(v79 + 8);
    if ( (*(_BYTE *)(v92 + 10) & 5) != 0 )
      v93 = *(char **)(v92 + 24);
    else
      v93 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v92, 0, MmCached, 0LL, 0, 0x40000000u);
    v74 = (volatile signed __int64 *)v79;
    ++v141;
    v94 = &v93[*(unsigned int *)(v79 + 16)];
    a3 = v151;
    *(_WORD *)v94 = *((_WORD *)v17 + 60);
    *((_WORD *)v94 + 1) = a8;
    *((_WORD *)v94 + 3) = 0;
    v95 = v148;
    *((_WORD *)v94 + 2) = __ROR2__(*((_WORD *)v21 + 12) + 8, 8);
    v96 = v21[3];
    v148 = (volatile signed __int64 *)v79;
    v149[3] += v96;
    *v95 = v79;
    v21 = (__int64 *)*v21;
    if ( !v21 )
    {
      v20 = a8;
      v97 = v74;
      v98 = a3;
      goto LABEL_114;
    }
    v64 = 0LL;
  }
  v83 = *((unsigned int *)v21 + 4);
  if ( !(_DWORD)v83 )
  {
    v64 = (struct _MDL *)v21[1];
    goto LABEL_95;
  }
  v84 = v21[1];
  v85 = *(_DWORD *)(v84 + 40) - v83;
  if ( *((_DWORD *)v21 + 6) < v85 )
    v85 = *((_DWORD *)v21 + 6);
  VirtualAddress = (PVOID)(v83 + *(_QWORD *)(v84 + 32) + *(unsigned int *)(v84 + 44));
  Mdl = IoAllocateMdl(VirtualAddress, v85, 0, 0, 0LL);
  v64 = Mdl;
  if ( Mdl )
  {
    IoBuildPartialMdl((PMDL)v21[1], Mdl, VirtualAddress, v85);
    v16 = v154;
    *v152 = 1;
    v64->Next = *(struct _MDL **)v21[1];
    goto LABEL_95;
  }
  v97 = v148;
  v98 = v151;
  if ( v148 != v151 )
    NetioFreeNetBuffer(v79, 0LL);
  v16 = v154;
  PathInfoAf = -1073741801;
  v20 = a8;
LABEL_114:
  if ( v97 == v98 )
  {
    v32 = v140;
    v18 = v144;
    *(_DWORD *)(v140 + 140) = PathInfoAf;
    goto LABEL_46;
  }
  v99 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v99 + *(_QWORD *)(a4 + 128) + 16) += v141;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && (v100 = *((_QWORD *)v17 + 4),
        LOBYTE(v74) = v100 != a4,
        v101 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                   v100,
                                   v74,
                                   *((_QWORD *)v17 + 12),
                                   *((unsigned __int16 *)v17 + 60)),
        v102 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                   *(unsigned __int16 *)(*((_QWORD *)v17 + 4) + 24LL),
                                   *((_QWORD *)v17 + 4) != a4,
                                   1,
                                   *(_QWORD *)(v16 + 16),
                                   *(_DWORD *)(v16 + 8),
                                   v20),
        dword_1C01DE0A4 == 1)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    PsGetProcessId(*((PEPROCESS *)v17 + 5));
    v103 = *v102;
    v180[0] = v17;
    v180[1] = 0LL;
    SOCKADDR_SIZE(v103);
    v104 = SOCKADDR_SIZE(*v101);
    v105 = v149;
    Template_pqqqbqbq(
      v106,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v180,
      (_DWORD)v17,
      v141,
      *((_DWORD *)v149 + 6),
      v104,
      (__int64)v101,
      v107,
      (__int64)v102,
      v108);
  }
  else
  {
    v105 = v149;
  }
  v109 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD))qword_1C01E3E40;
  v110 = *((_WORD *)v17 + 60);
  v111 = *(char **)(v16 + 16);
  v112 = *(char ***)(*(_QWORD *)v16 + 16LL);
  v113 = (_QWORD *)*((unsigned int *)v105 + 6);
  v114 = 2058;
  v142 = v110;
  v149 = v113;
  v115 = *v112;
  v116 = (struct _KPROCESS *)*((_QWORD *)v17 + 5);
  v152 = (_BYTE *)qword_1C01E3E40;
  if ( qword_1C01E3E40 )
  {
    if ( *((_WORD *)v17 + 62) == 2 )
    {
      if ( v116 )
      {
        LODWORD(v113) = (unsigned int)PsGetProcessId(v116);
        v109 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD))v152;
        v110 = v142;
        v156[0] = (_DWORD)v113;
        LODWORD(v113) = (_DWORD)v149;
      }
      else
      {
        v156[0] = 0;
      }
      v117 = *(_DWORD *)v115;
      v118 = v156;
      v156[1] = (_DWORD)v113;
      v157 = a8;
      v156[3] = v117;
      v156[2] = *(_DWORD *)v111;
      v119 = 32LL;
      v158 = v110;
      v160 = 0LL;
      v159 = 0;
    }
    else
    {
      if ( dword_1C01E3AF0 != 6 )
        v114 = 2074;
      if ( v116 )
      {
        LODWORD(v113) = (unsigned int)PsGetProcessId(v116);
        v109 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(), _QWORD))v152;
        v110 = v142;
        v169[0] = (_DWORD)v113;
        LODWORD(v113) = (_DWORD)v149;
      }
      else
      {
        v169[0] = 0;
      }
      v169[1] = (_DWORD)v113;
      v120 = v170;
      v121 = 4LL;
      v122 = v115 - v170;
      v123 = v111 - v170;
      do
      {
        *v120 = *(_DWORD *)((char *)v120 + v122);
        *(v120 - 4) = *(_DWORD *)((char *)v120 + v123);
        ++v120;
        --v121;
      }
      while ( v121 );
      v118 = v169;
      v171 = a8;
      v119 = 56LL;
      v172 = v110;
      v174 = 0LL;
      v173 = 0;
    }
    v109(v114, v118, v119, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
  }
  v124 = *((unsigned __int16 *)v17 + 60);
  v145 = *((_WORD *)v17 + 60);
  v146 = a8;
  if ( a2 )
  {
    v125 = v140;
    *(_QWORD *)(v140 + 208) = *((unsigned int *)v17 + 62);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v126 = *((_DWORD *)v17 + 68);
      goto LABEL_141;
    }
  }
  else
  {
    v125 = v140;
    *(_QWORD *)(v140 + 208) = (*((unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                *(unsigned __int16 *)(a4 + 24),
                                v124,
                                a8) ^ (unsigned __int64)*(unsigned int *)(v16 + 12);
    if ( *(_WORD *)(a4 + 24) == 23 )
    {
      v127 = RtlCompute37Hash(
               *((unsigned int *)v17 + 69),
               *(_QWORD *)(*(_QWORD *)v16 + 16LL),
               *(unsigned __int16 *)(a4 + 72));
      v128 = RtlCompute37Hash(v127, v16 + 16, *(unsigned __int16 *)(a4 + 72));
      v126 = RtlCompute37Hash(v128, &v146, 2LL);
LABEL_141:
      v147 = v126;
    }
  }
  v129 = v125;
  v130 = *((_QWORD *)v17 + 8);
  if ( !v144 || v155 || *(_QWORD *)(v125 + 168) )
  {
LABEL_147:
    v131 = v139;
    goto LABEL_148;
  }
  v143 = EQoSPolicyEpoch;
  if ( *(_WORD *)(a4 + 24) != 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_152;
    goto LABEL_147;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    goto LABEL_147;
LABEL_152:
  if ( v130 != -640
    && (*(_DWORD *)(v130 + 660) != v143 || *(_QWORD *)(v130 + 664) || (*(_DWORD *)(v130 + 656) & 0x10) == 0) )
  {
    goto LABEL_147;
  }
  memset(v168, 0, 0xD8uLL);
  v131 = v139;
  v168[0] = v140;
  v168[3] = v153;
  v168[5] = v144;
  LOWORD(v168[7]) = 17;
  v168[2] = &v145;
  HIDWORD(v168[6]) = 0;
  HIDWORD(v168[8]) = v147;
  v168[1] = v130;
  v168[4] = v16;
  HIDWORD(v168[7]) = 8;
  while ( !**(_QWORD **)(v129 + 8) )
  {
    BYTE2(v168[25]) = WfpAleFastUdpInspection(
                        (KSPIN_LOCK *)v130,
                        *(_WORD *)(a4 + 24),
                        *(_QWORD *)v16,
                        *(_BYTE **)(v16 + 16),
                        v145,
                        v146,
                        1,
                        v129,
                        0);
    if ( !BYTE2(v168[25]) )
      break;
    v133 = *(_QWORD *)(v129 + 160) == 0LL;
    v168[0] = v129;
    v134 = v139;
    if ( !v133 )
      v134 = -1;
    LOWORD(v168[6]) = v134;
    v135 = (_QWORD *)v129;
    v129 = *(_QWORD *)v129;
    *v135 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(*(_QWORD *)(a4 + 40), 0LL, v168);
    if ( !v129 )
    {
      v32 = v140;
      PathInfoAf = 259;
      v18 = v144;
      goto LABEL_46;
    }
  }
LABEL_148:
  memset(&v167[1], 0, 0xD0uLL);
  v167[10] = v155;
  LODWORD(v167[9]) = a14;
  v167[3] = v153;
  LOWORD(v167[7]) = 17;
  v167[2] = &v145;
  v167[4] = v16;
  v167[5] = v144;
  HIDWORD(v167[8]) = v147;
  v167[1] = v130;
  HIDWORD(v167[7]) = 8;
  HIDWORD(v167[6]) = 0;
  do
  {
    v167[0] = v129;
    v132 = (_QWORD *)v129;
    if ( *(_QWORD *)(v129 + 160) )
    {
      LOWORD(v167[6]) = -1;
    }
    else
    {
      LOWORD(v167[6]) = v131;
      LOWORD(v167[8]) = 0;
    }
    v129 = *(_QWORD *)v129;
    *v132 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v167);
  }
  while ( v129 );
  v17 = v162;
  v16 = v154;
  v32 = v140;
  PathInfoAf = 259;
  v18 = v144;
LABEL_46:
  if ( v16 )
  {
    v164[0] = v16;
    v164[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v164);
  }
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 160LL))(v18);
  v65 = v163;
  if ( v163 )
  {
    if ( PathInfoAf == 259 && v163 != *((_QWORD *)v17 + 12) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
      while ( *((_DWORD *)v17 + 2) )
        ;
      v66 = *((_QWORD *)v17 + 12);
      *((_QWORD *)v17 + 12) = v65;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v65 = v66;
    }
    v67 = *((_QWORD *)v17 + 13);
    v165[1] = 0LL;
    v165[2] = 0LL;
    v165[4] = 0LL;
    v165[5] = 0LL;
    v165[0] = *(_QWORD *)(v67 + 40);
    v68 = *(_QWORD *)(v67 + 48);
    v165[3] = v65;
    (*(void (__fastcall **)(_QWORD *))(v68 + 184))(v165);
  }
  if ( a4 != *((_QWORD *)v17 + 13) )
  {
    if ( a4 )
    {
      v69 = *(_QWORD *)(a4 + 16);
      a3 = (volatile signed __int64 *)(*(_QWORD *)v69
                                     + (unsigned int)(*(_DWORD *)(v69 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v69 + 20))));
      if ( (_InterlockedExchangeAdd64(a3, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v69 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v32 )
    {
      NetioDereferenceNetBufferList(v32, 0LL, a3);
      return 259LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 4, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17 + 20);
      }
      else
      {
        *((_QWORD *)v17 + 20) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine();
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
