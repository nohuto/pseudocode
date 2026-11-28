/*
 * XREFs of UdpSendMessagesOnPathCreation @ 0x1C0039E50
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     UdpSendOnJoinPathComplete @ 0x1C0137A10 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleFastUdpInspection @ 0x1C00309F0 (WfpAleFastUdpInspection.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 *     Template_pqqqbqbq @ 0x1C00C55D0 (Template_pqqqbqbq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011C4F4 (TcpipTransferActivityIDToNBL.c)
 *     Template_qpqbqbqqqx @ 0x1C011CDE0 (Template_qpqbqbqqqx.c)
 *     NlppNextHopAddressType @ 0x1C011D15C (NlppNextHopAddressType.c)
 *     Template_pqbqbq @ 0x1C0137958 (Template_pqbqbq.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15)
{
  __int64 v17; // r15
  unsigned int v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  ADDRESS_FAMILY *v23; // r15
  int v24; // edx
  ADDRESS_FAMILY *v25; // rsi
  __int64 v26; // rcx
  UCHAR v27; // al
  int v28; // edx
  int v29; // ecx
  int v30; // r10d
  __int64 v31; // r15
  int v32; // eax
  bool v33; // bl
  int v34; // edx
  __int64 v35; // rcx
  ADDRESS_FAMILY *v36; // r15
  bool v37; // si
  ADDRESS_FAMILY v38; // r14
  ADDRESS_FAMILY v39; // cx
  int v40; // ebx
  UCHAR v41; // al
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rcx
  ADDRESS_FAMILY *v45; // r15
  ADDRESS_FAMILY v46; // r14
  ADDRESS_FAMILY v47; // cx
  int v48; // ebx
  __int64 v49; // rdx
  UCHAR v50; // al
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rsi
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  int v59; // edx
  __int64 v60; // rcx
  ADDRESS_FAMILY *v61; // r15
  ADDRESS_FAMILY v62; // r14
  ADDRESS_FAMILY v63; // cx
  int v64; // ebx
  __int64 v65; // rdx
  UCHAR v66; // al
  int v67; // ecx
  __int64 v68; // r8
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 *v72; // r8
  __int64 *v73; // rdx
  _QWORD *v74; // r9
  __int64 v75; // rcx
  char *v76; // rax
  unsigned __int64 v77; // rax
  __int64 v78; // r14
  __int64 NetBufferMdlAndData; // rax
  __int64 v80; // rax
  char *v81; // rax
  struct _MDL *v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  ULONG v85; // r10d
  void *v86; // r11
  struct _MDL *Mdl; // rax
  PMDL *p_Next; // rbx
  unsigned __int64 v89; // rcx
  PMDL i; // rax
  PMDL v91; // rax
  ULONG v92; // eax
  __int64 v93; // rcx
  char *v94; // rax
  __int64 *v95; // rbx
  char *v96; // rcx
  __int16 v97; // ax
  __int64 *v98; // rbx
  __int64 *v99; // r15
  __int64 v100; // rcx
  __int64 v101; // rcx
  ADDRESS_FAMILY *v102; // rbx
  ADDRESS_FAMILY *v103; // r14
  ADDRESS_FAMILY v104; // cx
  UCHAR v105; // al
  _QWORD *v106; // r15
  int v107; // ecx
  int v108; // r8d
  char v109; // r9
  void (__fastcall *v110)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD); // r10
  __int16 v111; // r9
  char *v112; // rbx
  char **v113; // rcx
  _QWORD *v114; // rax
  unsigned int v115; // r15d
  char *v116; // r14
  struct _KPROCESS *v117; // rcx
  int v118; // ecx
  _DWORD *v119; // rdx
  __int64 v120; // r8
  _DWORD *v121; // rdx
  __int64 v122; // r8
  signed __int64 v123; // r14
  signed __int64 v124; // rbx
  __int64 v125; // rdx
  __int64 v126; // rbx
  __int64 v127; // r14
  bool v128; // zf
  __int16 v129; // r14
  _QWORD *v130; // rax
  __int16 v131; // ax
  _QWORD *v132; // rax
  __int64 (__fastcall *BugCheckOnFailure)(_QWORD *, __int64, unsigned __int8); // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v135; // [rsp+78h] [rbp-88h]
  char v136; // [rsp+80h] [rbp-80h]
  unsigned int v137; // [rsp+84h] [rbp-7Ch]
  __int16 v138; // [rsp+84h] [rbp-7Ch]
  __int16 v139; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v140; // [rsp+8Ah] [rbp-76h]
  __int64 *v141; // [rsp+90h] [rbp-70h]
  _QWORD *v142; // [rsp+98h] [rbp-68h]
  ULONG BufferSize; // [rsp+A0h] [rbp-60h] BYREF
  int PathInfoAf; // [rsp+A4h] [rbp-5Ch]
  int v145; // [rsp+A8h] [rbp-58h]
  ULONG Length; // [rsp+ACh] [rbp-54h]
  __int64 *v147; // [rsp+B0h] [rbp-50h]
  __int64 v148; // [rsp+B8h] [rbp-48h]
  _BYTE *v149; // [rsp+C0h] [rbp-40h]
  __int64 v150; // [rsp+C8h] [rbp-38h]
  __int64 v151; // [rsp+D0h] [rbp-30h]
  _DWORD v152[4]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v153; // [rsp+E8h] [rbp-18h]
  __int16 v154; // [rsp+EAh] [rbp-16h]
  int v155; // [rsp+ECh] [rbp-14h]
  __int64 v156; // [rsp+F0h] [rbp-10h]
  PVOID VirtualAddress; // [rsp+F8h] [rbp-8h]
  __int64 v158; // [rsp+100h] [rbp+0h]
  _QWORD v159[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v160[6]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v162[26]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v163[26]; // [rsp+230h] [rbp+130h] BYREF
  _DWORD v164[6]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v165[16]; // [rsp+318h] [rbp+218h] BYREF
  unsigned __int16 v166; // [rsp+328h] [rbp+228h]
  __int16 v167; // [rsp+32Ah] [rbp+22Ah]
  int v168; // [rsp+32Ch] [rbp+22Ch]
  __int64 v169; // [rsp+330h] [rbp+230h]
  _QWORD v170[16]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v171[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v172[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v173[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v174[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _QWORD v175[2]; // [rsp+400h] [rbp+300h] BYREF

  v17 = a9;
  v18 = a1;
  v158 = a6;
  v148 = a7;
  v150 = a12;
  v151 = a13;
  v136 = a2;
  if ( (int)a1 < 0 )
    goto LABEL_29;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4)
    && a5
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    v18 = -1073741634;
    v19 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v19 + 80);
    if ( (dword_1C01CFF38 & 2) != 0 )
    {
      v20 = *(_QWORD *)(a3 + 32);
      LOBYTE(v19) = v20 != a4;
      v21 = InetFormatLocalSockAddrAtDispatchLevel(v20, v19, *(_QWORD *)(a3 + 96), *(unsigned __int16 *)(a3 + 120));
      v22 = *(_QWORD *)(a3 + 32);
      v23 = (ADDRESS_FAMILY *)v21;
      LOBYTE(v24) = v22 != a4;
      v25 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v22 + 24),
                                v24,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                a8);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a3 + 40));
        v26 = *(_QWORD *)(a3 + 40);
        v171[0] = a3;
        v171[1] = 0LL;
        PsGetProcessStartKey(v26);
        SOCKADDR_SIZE(*v25);
        v27 = SOCKADDR_SIZE(*v23);
        Template_qpqbqbqqqx(v29, v28, (unsigned int)v171, 2, a3, v27, (__int64)v23, v30, (__int64)v25);
      }
      v31 = 0LL;
      goto LABEL_30;
    }
LABEL_29:
    v31 = 0LL;
    goto LABEL_30;
  }
  v32 = *(_DWORD *)(a3 + 20);
  v33 = (v32 & 0x40) != 0;
  if ( !v136 )
  {
    if ( (v32 & 0x80u) != 0 )
    {
      v148 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a4 + 48) + 320LL))(a5);
    }
    else
    {
      memset(v170, 0, sizeof(v170));
      PathInfoAf = InetQueryPathInfoAf(a4, a5, v150, *(_QWORD *)(a3 + 64), (__int64)v170, 0LL);
      v18 = PathInfoAf;
      if ( PathInfoAf < 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v35 = *(_QWORD *)(a3 + 32);
          LOBYTE(v34) = v35 != a4;
          v36 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v35 + 24),
                                    v34,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v37 = ((*(_DWORD *)(a3 + 20) >> 5) & 1) != 0;
            if ( ((*(_DWORD *)(a3 + 20) >> 5) & 1) != 0 )
              v38 = 23;
            else
              v38 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v39 = *v36;
            v172[1] = 0LL;
            v172[0] = a3;
            v40 = SOCKADDR_SIZE(v39);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a3 + 32),
              v37,
              *(_QWORD *)(a3 + 96),
              *(unsigned __int16 *)(a3 + 120));
            v41 = SOCKADDR_SIZE(v38);
            v18 = PathInfoAf;
            Template_pqbqbq(
              v42,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
              (unsigned int)v172,
              a3,
              v41,
              v43,
              v40,
              (__int64)v36,
              PathInfoAf);
            v31 = 0LL;
            goto LABEL_30;
          }
        }
        goto LABEL_29;
      }
      v148 = v170[13];
      if ( !v170[13] )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v44 = *(_QWORD *)(a3 + 32);
          LOBYTE(v34) = v44 != a4;
          v45 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v44 + 24),
                                    v34,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(a3 + 20) >> 5) & 1) != 0 )
              v46 = 23;
            else
              v46 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v47 = *v45;
            v173[1] = 0LL;
            v173[0] = a3;
            v48 = SOCKADDR_SIZE(v47);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a3 + 32),
              v49,
              *(_QWORD *)(a3 + 96),
              *(unsigned __int16 *)(a3 + 120));
            v50 = SOCKADDR_SIZE(v46);
            Template_pqbqbq(
              v51,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)v173,
              a3,
              v50,
              v52,
              v48,
              (__int64)v45,
              0);
          }
        }
        v18 = -1073741251;
        goto LABEL_29;
      }
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v60 = *(_QWORD *)(a3 + 32);
          LOBYTE(v59) = v60 != a4;
          v61 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v60 + 24),
                                    v59,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    a8);
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( ((*(_DWORD *)(a3 + 20) >> 5) & 1) != 0 )
              v62 = 23;
            else
              v62 = *(_WORD *)(*(_QWORD *)(a3 + 32) + 24LL);
            v63 = *v61;
            v174[1] = 0LL;
            v174[0] = a3;
            v64 = SOCKADDR_SIZE(v63);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a3 + 32),
              v65,
              *(_QWORD *)(a3 + 96),
              *(unsigned __int16 *)(a3 + 120));
            v66 = SOCKADDR_SIZE(v62);
            Template_pqbqbq(
              v67,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)v174,
              a3,
              v66,
              v68,
              v64,
              (__int64)v61,
              0);
          }
        }
        v18 = -1073741790;
        goto LABEL_29;
      }
    }
  }
  if ( !v33 || *(_WORD *)(a4 + 24) == 23 )
    v145 = 6;
  else
    LOWORD(v145) = -1;
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = UdpSendMessagesDatagramsComplete;
  v135 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(UdpNetBufferListPool, 80LL, 8LL);
  if ( !v135 )
  {
    v18 = -1073741670;
    v31 = 0LL;
    goto LABEL_30;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, a3, 11LL);
      v69 = 26LL;
      v70 = a15;
    }
    else
    {
      v69 = 27LL;
      v70 = a3;
    }
    TcpipTransferActivityIDToNBL(v135, v70, v69);
  }
  v71 = *(_QWORD *)(v135 + 16);
  v18 = 0;
  v72 = (__int64 *)(v135 + 8);
  v137 = 0;
  v73 = (__int64 *)(v135 + 8);
  v147 = (__int64 *)(v135 + 8);
  v74 = (_QWORD *)(*(unsigned __int16 *)(v71 + 10) + v71 + 16);
  v141 = (__int64 *)(v135 + 8);
  v142 = v74;
  *v74 = a10;
  v74[1] = a11;
  v74[2] = a3;
  v74[3] = 0LL;
  v75 = *(_QWORD *)(*(_QWORD *)(v135 + 8) + 32LL);
  if ( (*(_BYTE *)(v75 + 10) & 5) != 0 )
  {
    v76 = *(char **)(v75 + 24);
  }
  else
  {
    v76 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v75, 0, MmCached, 0LL, 0, 0x40000010u);
    v73 = v141;
    v72 = v141;
  }
  v149 = v76 + 80;
  v76[80] = 0;
  if ( !a9 )
  {
    v98 = v141;
    v99 = v141;
    goto LABEL_111;
  }
  while ( 1 )
  {
    v77 = 65507LL;
    if ( *(_WORD *)(a4 + 24) == 23 )
      v77 = 65527LL;
    if ( *(_QWORD *)(v17 + 24) > v77 )
    {
      v98 = v141;
      v18 = -1073741306;
      v99 = v147;
      goto LABEL_111;
    }
    if ( v73 == v72 )
    {
      v78 = *v72;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL);
      v78 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v98 = v141;
        v18 = -1073741801;
        v99 = v147;
        goto LABEL_111;
      }
      v80 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v80 + 10) & 5) != 0 )
        v81 = *(char **)(v80 + 24);
      else
        v81 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v80, 0, MmCached, 0LL, 0, 0x40000010u);
      v81[80] = 0;
      v149 = v81 + 80;
    }
    if ( !*(_QWORD *)(v17 + 24) )
    {
      v82 = 0LL;
      goto LABEL_92;
    }
    v83 = *(unsigned int *)(v17 + 16);
    if ( !(_DWORD)v83 )
    {
      v82 = *(struct _MDL **)(v17 + 8);
      goto LABEL_92;
    }
    v84 = *(_QWORD *)(v17 + 8);
    v85 = *(_DWORD *)(v84 + 40) - v83;
    if ( *(_DWORD *)(v17 + 24) < v85 )
      v85 = *(_DWORD *)(v17 + 24);
    v86 = (void *)(v83 + *(_QWORD *)(v84 + 32) + *(unsigned int *)(v84 + 44));
    Length = v85;
    VirtualAddress = v86;
    Mdl = IoAllocateMdl(v86, v85, 0, 0, 0LL);
    v82 = Mdl;
    if ( !Mdl )
      break;
    IoBuildPartialMdl(*(PMDL *)(v17 + 8), Mdl, VirtualAddress, Length);
    *v149 = 1;
    v82->Next = **(struct _MDL ***)(v17 + 8);
LABEL_92:
    **(_QWORD **)(v78 + 8) = v82;
    NetioExtendNetBuffer(v78, *(unsigned int *)(v17 + 24));
    if ( a5 && (*(_BYTE *)(a5 + 41) & 2) != 0 )
    {
      p_Next = *(PMDL **)(v78 + 8);
      v89 = 0LL;
      BufferSize = 64;
      for ( i = *p_Next; *p_Next; i = i->Next )
      {
        p_Next = &i->Next;
        v89 += i->ByteCount;
        if ( v89 > *(_QWORD *)(v17 + 24) )
          break;
      }
      if ( v89 == *(_QWORD *)(v17 + 24) )
      {
        v91 = NetioAllocateMdl(&BufferSize);
        *p_Next = v91;
        if ( v91 )
        {
          v91->Next = 0LL;
          NetioExtendNetBuffer(v78, BufferSize);
          v92 = BufferSize;
          *(_DWORD *)(v78 + 24) -= BufferSize;
          *(_DWORD *)(v78 + 88) += v92;
          *(_DWORD *)(v78 + 92) |= 4u;
        }
      }
    }
    v93 = *(_QWORD *)(v78 + 8);
    if ( (*(_BYTE *)(v93 + 10) & 5) != 0 )
      v94 = *(char **)(v93 + 24);
    else
      v94 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v93, 0, MmCached, 0LL, 0, 0x40000000u);
    v73 = (__int64 *)v78;
    v95 = v141;
    v96 = &v94[*(unsigned int *)(v78 + 16)];
    ++v137;
    v72 = v147;
    *(_WORD *)v96 = *(_WORD *)(a3 + 120);
    *((_WORD *)v96 + 1) = a8;
    *((_WORD *)v96 + 3) = 0;
    v97 = *(_WORD *)(v17 + 24) + 8;
    v141 = (__int64 *)v78;
    *((_WORD *)v96 + 2) = __ROR2__(v97, 8);
    v142[3] += *(_QWORD *)(v17 + 24);
    *v95 = v78;
    v17 = *(_QWORD *)v17;
    if ( !v17 )
    {
      v18 = 0;
      v98 = v73;
      v99 = v72;
      goto LABEL_111;
    }
  }
  v98 = v141;
  v99 = v147;
  if ( v141 != v147 )
    NetioFreeNetBuffer(v78, 0LL);
  v18 = -1073741801;
LABEL_111:
  if ( v98 == v99 )
  {
    v31 = v135;
    *(_DWORD *)(v135 + 140) = v18;
    goto LABEL_30;
  }
  v100 = *(_QWORD *)(a4 + 128) + 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v100 + 16) += v137;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && (v101 = *(_QWORD *)(a3 + 32),
        LOBYTE(v73) = v101 != a4,
        v102 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                   v101,
                                   v73,
                                   *(_QWORD *)(a3 + 96),
                                   *(unsigned __int16 *)(a3 + 120)),
        v103 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                   *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 24LL),
                                   *(_QWORD *)(a3 + 32) != a4,
                                   1,
                                   *(_QWORD *)(a5 + 16),
                                   *(_DWORD *)(a5 + 8),
                                   a8),
        dword_1C01C9064 == 1)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(a3 + 40));
    v104 = *v103;
    v175[0] = a3;
    v175[1] = 0LL;
    SOCKADDR_SIZE(v104);
    v105 = SOCKADDR_SIZE(*v102);
    v106 = v142;
    Template_pqqqbqbq(
      v107,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v175,
      a3,
      v137,
      *((_DWORD *)v142 + 6),
      v105,
      (__int64)v102,
      v108,
      (__int64)v103,
      v109);
  }
  else
  {
    v106 = v142;
  }
  v110 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD))qword_1C01CEE00;
  v111 = *(_WORD *)(a3 + 120);
  v112 = *(char **)(a5 + 16);
  v113 = *(char ***)(*(_QWORD *)a5 + 16LL);
  v114 = (_QWORD *)*((unsigned int *)v106 + 6);
  v115 = 2058;
  v138 = v111;
  v142 = v114;
  v116 = *v113;
  v117 = *(struct _KPROCESS **)(a3 + 40);
  v149 = (_BYTE *)qword_1C01CEE00;
  if ( qword_1C01CEE00 )
  {
    if ( *(_WORD *)(a3 + 124) == 2 )
    {
      if ( v117 )
      {
        LODWORD(v114) = (unsigned int)PsGetProcessId(v117);
        v110 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD))v149;
        v111 = v138;
        v152[0] = (_DWORD)v114;
        LODWORD(v114) = (_DWORD)v142;
      }
      else
      {
        v152[0] = 0;
      }
      v118 = *(_DWORD *)v116;
      v119 = v152;
      v152[1] = (_DWORD)v114;
      v120 = 32LL;
      v152[3] = v118;
      v152[2] = *(_DWORD *)v112;
      v153 = a8;
      v154 = v111;
      v156 = 0LL;
      v155 = 0;
    }
    else
    {
      if ( dword_1C01CEAB0 != 6 )
        v115 = 2074;
      if ( v117 )
      {
        LODWORD(v114) = (unsigned int)PsGetProcessId(v117);
        v110 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), _QWORD))v149;
        v111 = v138;
        v164[0] = (_DWORD)v114;
        LODWORD(v114) = (_DWORD)v142;
      }
      else
      {
        v164[0] = 0;
      }
      v164[1] = (_DWORD)v114;
      v121 = v165;
      v122 = 4LL;
      v123 = v116 - v165;
      v124 = v112 - v165;
      do
      {
        *v121 = *(_DWORD *)((char *)v121 + v123);
        *(v121 - 4) = *(_DWORD *)((char *)v121 + v124);
        ++v121;
        --v122;
      }
      while ( v122 );
      v119 = v164;
      v166 = a8;
      v120 = 56LL;
      v167 = v111;
      v169 = 0LL;
      v168 = 0;
    }
    v110(v115, v119, v120, 0LL, BugCheckOnFailure, *(_QWORD *)Priority);
  }
  v125 = *(unsigned __int16 *)(a3 + 120);
  v139 = *(_WORD *)(a3 + 120);
  v140 = a8;
  if ( v136 )
    *(_QWORD *)(v135 + 208) = *(unsigned int *)(a3 + 248);
  else
    *(_QWORD *)(v135 + 208) = (*((unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                *(unsigned __int16 *)(a4 + 24),
                                v125,
                                a8) ^ (unsigned __int64)*(unsigned int *)(a5 + 12);
  v126 = v135;
  v127 = *(_QWORD *)(a3 + 64);
  if ( v148 && !v151 && !*(_QWORD *)(v135 + 168) )
  {
    v128 = *(_WORD *)(a4 + 24) == 2;
    Length = EQoSPolicyEpoch;
    if ( v128 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_141;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_141;
    }
    if ( v127 == -592
      || *(_DWORD *)(v127 + 612) == Length && !*(_QWORD *)(v127 + 616) && (*(_DWORD *)(v127 + 608) & 0x10) != 0 )
    {
      memset(v163, 0, sizeof(v163));
      v31 = v135;
      v163[3] = v150;
      v163[5] = v148;
      LOWORD(v163[7]) = 17;
      v163[2] = &v139;
      v163[0] = v135;
      v163[1] = v127;
      v163[4] = a5;
      HIDWORD(v163[6]) = 0;
      HIDWORD(v163[7]) = 8;
      while ( !**(_QWORD **)(v126 + 8) )
      {
        BYTE2(v163[24]) = WfpAleFastUdpInspection(
                            (_DWORD *)v127,
                            *(_WORD *)(a4 + 24),
                            *(_QWORD *)a5,
                            *(_BYTE **)(a5 + 16),
                            v139,
                            v140,
                            1,
                            v126,
                            0);
        if ( !BYTE2(v163[24]) )
          break;
        v131 = v145;
        if ( *(_QWORD *)(v126 + 160) )
          v131 = -1;
        v163[0] = v126;
        LOWORD(v163[6]) = v131;
        v132 = (_QWORD *)v126;
        v126 = *(_QWORD *)v126;
        *v132 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL))(
          *(_QWORD *)(a4 + 40),
          0LL,
          v163);
        if ( !v126 )
        {
          v18 = 259;
          goto LABEL_30;
        }
      }
    }
  }
LABEL_141:
  memset(&v162[1], 0, 0xC8uLL);
  v162[9] = v151;
  HIDWORD(v162[8]) = a14;
  v162[3] = v150;
  LOWORD(v162[7]) = 17;
  v162[2] = &v139;
  v162[1] = v127;
  v129 = v145;
  v162[5] = v148;
  HIDWORD(v162[7]) = 8;
  v162[4] = a5;
  HIDWORD(v162[6]) = 0;
  do
  {
    v162[0] = v126;
    v130 = (_QWORD *)v126;
    if ( *(_QWORD *)(v126 + 160) )
    {
      LOWORD(v162[6]) = -1;
    }
    else
    {
      LOWORD(v162[6]) = v129;
      LOWORD(v162[8]) = 0;
    }
    v126 = *(_QWORD *)v126;
    *v130 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v162);
  }
  while ( v126 );
  v31 = v135;
  v18 = 259;
LABEL_30:
  if ( a5 )
  {
    v159[0] = a5;
    v159[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v159);
  }
  if ( v148 )
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 160LL))();
  v53 = v158;
  if ( v158 )
  {
    if ( v18 == 259 && v158 != *(_QWORD *)(a3 + 96) )
    {
      RtlAcquireWriteLock(a3, &LockHandle);
      v54 = *(_QWORD *)(a3 + 96);
      *(_QWORD *)(a3 + 96) = v53;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v53 = v54;
    }
    v55 = *(_QWORD *)(a3 + 104);
    v160[1] = 0LL;
    v160[2] = 0LL;
    v160[4] = 0LL;
    v160[5] = 0LL;
    v160[0] = *(_QWORD *)(v55 + 40);
    v56 = *(_QWORD *)(v55 + 48);
    v160[3] = v53;
    (*(void (__fastcall **)(_QWORD *))(v56 + 184))(v160);
  }
  if ( a4 != *(_QWORD *)(a3 + 104) )
  {
    if ( a4 )
    {
      v57 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v57
                                        + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(a4);
      }
    }
  }
  if ( v18 != 259 )
  {
    if ( v31 )
    {
      NetioDereferenceNetBufferList(v31, 0LL);
      return 259LL;
    }
    UdpDereferenceEndpoint(a3);
  }
  return v18;
}
