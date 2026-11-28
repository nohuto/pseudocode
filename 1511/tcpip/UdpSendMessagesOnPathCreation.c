/*
 * XREFs of UdpSendMessagesOnPathCreation @ 0x1C00699B0
 * Callers:
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     UdpSendOnJoinPathComplete @ 0x1C012F910 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C0016F40 (WfpAleFastUdpInspection.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     Template_pqqqbqbq @ 0x1C00BC76C (Template_pqqqbqbq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0113800 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0117440 (TcpipTransferActivityIDToNBL.c)
 *     Template_qpqbqbqqq @ 0x1C0117B34 (Template_qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C0117E8C (NlppNextHopAddressType.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 */

__int64 __fastcall UdpSendMessagesOnPathCreation(
        int PathInfoAf,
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
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r15
  int v21; // eax
  bool v22; // r14
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  char *v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  struct _MDL *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  char *v35; // rdx
  char *v36; // rcx
  __int64 *v37; // rcx
  _QWORD *v38; // rbx
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  __int16 v41; // dx
  char *v42; // r14
  struct _MDL *v43; // rax
  _BYTE *v44; // rcx
  void (__fastcall *v45)(__int64, _DWORD *, __int64); // rbx
  struct _KPROCESS *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r14
  _DWORD *v49; // rbx
  _DWORD *v50; // rbx
  __int16 v51; // ax
  __int64 v52; // r12
  __int16 v54; // bx
  _QWORD *v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned int ProcessId; // eax
  unsigned int v60; // eax
  __int64 v61; // r8
  signed __int64 v62; // rsi
  signed __int64 v63; // r14
  _DWORD *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  ADDRESS_FAMILY *v67; // rbx
  ADDRESS_FAMILY *v68; // r13
  UCHAR v69; // al
  __int64 v70; // rdx
  int v71; // r9d
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 NetBufferMdlAndData; // rax
  __int64 v75; // rax
  char *v76; // rax
  __int64 v77; // rcx
  ULONG v78; // r10d
  struct _MDL *Mdl; // rax
  struct _MDL *v80; // rax
  unsigned __int64 v81; // r8
  struct _MDL *Next; // rdx
  unsigned __int64 v83; // r9
  PMDL v84; // rax
  ULONG v85; // eax
  __int64 v86; // rcx
  ADDRESS_FAMILY *v87; // rbx
  ADDRESS_FAMILY *v88; // r14
  ADDRESS_FAMILY v89; // cx
  UCHAR v90; // al
  int v91; // ecx
  int v92; // r8d
  char v93; // r9
  __int64 v94; // rbx
  __int64 v95; // [rsp+38h] [rbp-C8h]
  bool v96; // [rsp+64h] [rbp-9Ch]
  unsigned int v97; // [rsp+64h] [rbp-9Ch]
  __int16 v98; // [rsp+64h] [rbp-9Ch]
  char v99; // [rsp+68h] [rbp-98h]
  _QWORD *v100; // [rsp+70h] [rbp-90h]
  _DWORD *v101; // [rsp+70h] [rbp-90h]
  __int64 v102; // [rsp+78h] [rbp-88h]
  ULONG Length; // [rsp+80h] [rbp-80h]
  ULONG Lengtha; // [rsp+80h] [rbp-80h]
  ULONG Lengthb; // [rsp+80h] [rbp-80h]
  __int64 v106; // [rsp+88h] [rbp-78h]
  __int16 v107; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v108; // [rsp+92h] [rbp-6Eh]
  struct _MDL *v109; // [rsp+98h] [rbp-68h]
  int v110; // [rsp+A0h] [rbp-60h]
  ULONG BufferSize; // [rsp+A4h] [rbp-5Ch] BYREF
  _BYTE *v112; // [rsp+A8h] [rbp-58h]
  _QWORD *v113; // [rsp+B0h] [rbp-50h]
  __int64 v114; // [rsp+B8h] [rbp-48h]
  __int64 v115; // [rsp+C0h] [rbp-40h]
  __int64 v116; // [rsp+C8h] [rbp-38h]
  _DWORD v117[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v118; // [rsp+E0h] [rbp-20h]
  __int16 v119; // [rsp+E2h] [rbp-1Eh]
  int v120; // [rsp+E4h] [rbp-1Ch]
  __int64 v121; // [rsp+E8h] [rbp-18h]
  __int64 v122; // [rsp+F0h] [rbp-10h]
  __int64 v123; // [rsp+F8h] [rbp-8h]
  PVOID VirtualAddress; // [rsp+100h] [rbp+0h]
  _QWORD v125[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v126[6]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v128[26]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v129[26]; // [rsp+230h] [rbp+130h] BYREF
  _DWORD v130[6]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v131[16]; // [rsp+318h] [rbp+218h] BYREF
  unsigned __int16 v132; // [rsp+328h] [rbp+228h]
  __int16 v133; // [rsp+32Ah] [rbp+22Ah]
  int v134; // [rsp+32Ch] [rbp+22Ch]
  __int64 v135; // [rsp+330h] [rbp+230h]
  _QWORD v136[16]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v137[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v138[2]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v16 = a7;
  v17 = a4;
  v18 = a9;
  v19 = a3;
  v123 = a6;
  v20 = 0LL;
  v114 = a12;
  v116 = a13;
  v115 = a4;
  v122 = a3;
  v99 = a2;
  v102 = a7;
  if ( PathInfoAf < 0 )
    goto LABEL_49;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a7, a2)
    && a5
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v65 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v65 + 80);
    if ( (dword_1C01BECB8 & 2) != 0 )
    {
      v66 = *(_QWORD *)(v19 + 32);
      LOBYTE(v65) = v66 != v17;
      v67 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                v66,
                                v65,
                                *(_QWORD *)(v19 + 96),
                                *(unsigned __int16 *)(v19 + 120));
      v68 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(*(_QWORD *)(v19 + 32) + 24LL),
                                *(_QWORD *)(v19 + 32) != v17,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                a8);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB8 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v19 + 40));
        v137[0] = v19;
        v137[1] = 0LL;
        SOCKADDR_SIZE(*v68);
        v69 = SOCKADDR_SIZE(*v67);
        Template_qpqbqbqqq(*(_DWORD *)(v70 + 8), v70, (unsigned int)v137, 2, v19, v69, (__int64)v67, v71, (__int64)v68);
      }
    }
    goto LABEL_48;
  }
  v21 = *(_DWORD *)(v19 + 20);
  v22 = (v21 & 0x40) != 0;
  v96 = v22;
  if ( !v99 )
  {
    if ( (v21 & 0x80u) == 0 )
    {
      memset(v136, 0, 120);
      PathInfoAf = InetQueryPathInfoAf(v17, a5, v114, *(_QWORD *)(v19 + 64), (__int64)v136, 0LL);
      if ( PathInfoAf < 0 )
        goto LABEL_48;
      v16 = v136[12];
      v102 = v136[12];
      if ( !v136[12] )
      {
        PathInfoAf = -1073741251;
        goto LABEL_49;
      }
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
      {
        PathInfoAf = -1073741790;
        goto LABEL_49;
      }
      v22 = v96;
    }
    else
    {
      v102 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 48) + 320LL))(a5);
    }
  }
  if ( !v22 || *(_WORD *)(v17 + 24) == 23 )
    v110 = 6;
  else
    LOWORD(v110) = -1;
  v20 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          UdpNetBufferListPool,
          80LL,
          8LL,
          32LL,
          UdpSendMessagesDatagramsComplete,
          0LL);
  if ( !v20 )
  {
    PathInfoAf = -1073741670;
    goto LABEL_48;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    if ( a15 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(a15, v19, 11LL);
      v72 = 26LL;
      v73 = a15;
    }
    else
    {
      v72 = 27LL;
      v73 = v19;
    }
    TcpipTransferActivityIDToNBL(v20, v73, v72);
  }
  v23 = 0LL;
  PathInfoAf = 0;
  v97 = 0;
  v24 = (_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v20 + 16) + 10LL) + 16LL + *(_QWORD *)(v20 + 16));
  v113 = v24;
  *v24 = a10;
  v24[1] = a11;
  v24[2] = v19;
  v24[3] = 0LL;
  v100 = (_QWORD *)(v20 + 8);
  v25 = *(_QWORD *)(*(_QWORD *)(v20 + 8) + 32LL);
  if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
  {
    v26 = *(char **)(v25 + 24);
  }
  else
  {
    v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000010u);
    v23 = 0LL;
  }
  v26[80] = 0;
  v112 = v26 + 80;
  if ( !a9 )
  {
LABEL_134:
    v38 = v100;
    goto LABEL_26;
  }
  v27 = v20 + 8;
  while ( 1 )
  {
    v28 = 65507LL;
    if ( *(_WORD *)(v17 + 24) == 23 )
      v28 = 65527LL;
    if ( *(_QWORD *)(v18 + 24) > v28 )
    {
      PathInfoAf = -1073741306;
      goto LABEL_134;
    }
    v29 = (__int64 *)(v20 + 8);
    if ( v27 == v20 + 8 )
    {
      v30 = *v29;
      v106 = *v29;
    }
    else
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(UdpNetBufferPool, 80LL, 8LL, 0LL);
      v106 = NetBufferMdlAndData;
      v30 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        v23 = v97;
        PathInfoAf = -1073741801;
        goto LABEL_134;
      }
      v75 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v75 + 10) & 5) != 0 )
      {
        v76 = *(char **)(v75 + 24);
      }
      else
      {
        v76 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v75, 0, MmCached, 0LL, 0, 0x40000010u);
        v30 = v106;
      }
      v112 = v76 + 80;
      v76[80] = 0;
    }
    if ( !*(_QWORD *)(v18 + 24) )
    {
      v32 = 0LL;
      goto LABEL_20;
    }
    v31 = *(unsigned int *)(v18 + 16);
    if ( !(_DWORD)v31 )
    {
      v32 = *(struct _MDL **)(v18 + 8);
      goto LABEL_20;
    }
    v77 = *(_QWORD *)(v18 + 8);
    v78 = *(_DWORD *)(v77 + 40) - v31;
    if ( *(_DWORD *)(v18 + 24) < v78 )
      v78 = *(_DWORD *)(v18 + 24);
    Lengthb = v78;
    VirtualAddress = (PVOID)(v31 + *(_QWORD *)(v77 + 32) + *(unsigned int *)(v77 + 44));
    Mdl = IoAllocateMdl(VirtualAddress, v78, 0, 0, 0LL);
    v109 = Mdl;
    if ( !Mdl )
      break;
    IoBuildPartialMdl(*(PMDL *)(v18 + 8), Mdl, VirtualAddress, Lengthb);
    v30 = v106;
    *v112 = 1;
    v32 = v109;
    v109->Next = **(struct _MDL ***)(v18 + 8);
LABEL_20:
    **(_QWORD **)(v30 + 8) = v32;
    NetioExtendNetBuffer(v30, *(unsigned int *)(v18 + 24));
    v33 = v106;
    if ( a5 && (*(_BYTE *)(a5 + 41) & 2) != 0 )
    {
      v80 = *(struct _MDL **)(v106 + 8);
      v81 = 0LL;
      BufferSize = 64;
      v109 = v80;
      Next = v80->Next;
      if ( v80->Next )
      {
        v83 = *(_QWORD *)(v18 + 24);
        do
        {
          v81 += Next->ByteCount;
          v109 = Next;
          if ( v81 > v83 )
            break;
          Next = Next->Next;
        }
        while ( Next );
        v17 = v115;
      }
      if ( v81 == *(_QWORD *)(v18 + 24) )
      {
        v84 = NetioAllocateMdl(&BufferSize);
        v109->Next = v84;
        v33 = v106;
        if ( v84 )
        {
          v84->Next = 0LL;
          NetioExtendNetBuffer(v106, BufferSize);
          v33 = v106;
          v85 = BufferSize;
          *(_DWORD *)(v106 + 24) -= BufferSize;
          *(_DWORD *)(v106 + 88) += v85;
          *(_DWORD *)(v106 + 92) |= 4u;
        }
      }
    }
    v34 = *(_QWORD *)(v33 + 8);
    if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
      v35 = *(char **)(v34 + 24);
    else
      v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
    v36 = &v35[*(unsigned int *)(v106 + 16)];
    v23 = ++v97;
    *(_WORD *)v36 = *(_WORD *)(v19 + 120);
    *((_WORD *)v36 + 1) = a8;
    *((_WORD *)v36 + 3) = 0;
    *((_WORD *)v36 + 2) = __ROR2__(*(_WORD *)(v18 + 24) + 8, 8);
    v113[3] += *(_QWORD *)(v18 + 24);
    v37 = v100;
    v100 = (_QWORD *)v106;
    *v37 = v106;
    v27 = v106;
    v18 = *(_QWORD *)v18;
    if ( !v18 )
    {
      v38 = (_QWORD *)v106;
      goto LABEL_26;
    }
  }
  v38 = v100;
  if ( v100 != (_QWORD *)(v20 + 8) )
    NetioFreeNetBuffer(v106, 0LL);
  v23 = v97;
  PathInfoAf = -1073741801;
LABEL_26:
  if ( v38 == (_QWORD *)(v20 + 8) )
  {
    *(_DWORD *)(v20 + 140) = PathInfoAf;
    goto LABEL_48;
  }
  v39 = *(_QWORD *)(v17 + 128) + 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(v39 + 16) += (unsigned int)v23;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && (v86 = *(_QWORD *)(v19 + 32),
        LOBYTE(v23) = v86 != v17,
        v87 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                  v86,
                                  v23,
                                  *(_QWORD *)(v19 + 96),
                                  *(unsigned __int16 *)(v19 + 120)),
        v88 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(*(_QWORD *)(v19 + 32) + 24LL),
                                  *(_QWORD *)(v19 + 32) != v17,
                                  1,
                                  *(_QWORD *)(a5 + 16),
                                  *(_DWORD *)(a5 + 8),
                                  a8),
        dword_1C01B8064 == 1)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(v19 + 40));
    v89 = *v88;
    v138[0] = v19;
    v138[1] = 0LL;
    SOCKADDR_SIZE(v89);
    v90 = SOCKADDR_SIZE(*v87);
    v95 = (__int64)v87;
    v40 = v113;
    Template_pqqqbqbq(
      v91,
      (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES,
      (unsigned int)v138,
      v19,
      v97,
      *((_DWORD *)v113 + 6),
      v90,
      v95,
      v92,
      (__int64)v88,
      v93);
  }
  else
  {
    v40 = v113;
  }
  v41 = *(_WORD *)(v19 + 120);
  v42 = *(char **)(a5 + 16);
  v98 = v41;
  Length = 2058;
  v43 = **(struct _MDL ***)(*(_QWORD *)a5 + 16LL);
  v44 = (_BYTE *)*((unsigned int *)v40 + 6);
  v45 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01BDB60;
  v112 = v44;
  v46 = *(struct _KPROCESS **)(v19 + 40);
  v109 = v43;
  if ( qword_1C01BDB60 )
  {
    if ( *(_WORD *)(v19 + 124) == 2 )
    {
      if ( v46 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v46);
        v41 = v98;
        v117[0] = ProcessId;
        v43 = v109;
      }
      else
      {
        v117[0] = 0;
      }
      v117[1] = (_DWORD)v112;
      v117[3] = v43->Next;
      v117[2] = *(_DWORD *)v42;
      v118 = a8;
      v119 = v41;
      v121 = 0LL;
      v120 = 0;
      v45(2058LL, v117, 32LL);
    }
    else
    {
      if ( dword_1C01BD810 != 6 )
        Length = 2074;
      if ( v46 )
      {
        v60 = (unsigned int)PsGetProcessId(v46);
        v41 = v98;
        v130[0] = v60;
      }
      else
      {
        v130[0] = 0;
      }
      v61 = 4LL;
      v62 = (char *)v109 - v131;
      v130[1] = (_DWORD)v112;
      v63 = v42 - v131;
      v64 = v131;
      do
      {
        *v64 = *(_DWORD *)((char *)v64 + v62);
        *(v64 - 4) = *(_DWORD *)((char *)v64 + v63);
        ++v64;
        --v61;
      }
      while ( v61 );
      v133 = v41;
      v132 = a8;
      v135 = 0LL;
      v134 = 0;
      v45(Length, v130, 56LL);
      v17 = v115;
    }
  }
  v47 = *(unsigned __int16 *)(v19 + 120);
  v107 = *(_WORD *)(v19 + 120);
  v108 = a8;
  if ( v99 )
    *(_QWORD *)(v20 + 208) = *(unsigned int *)(v19 + 248);
  else
    *(_QWORD *)(v20 + 208) = *(unsigned int *)(a5 + 12) ^ (unsigned __int64)(*((unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash
                                                                             + 1))(
                                                                              *(unsigned __int16 *)(v17 + 24),
                                                                              v47,
                                                                              a8);
  v48 = v20;
  v49 = *(_DWORD **)(v19 + 64);
  v101 = v49;
  if ( v116 || !v102 || *(_QWORD *)(v20 + 168) )
    goto LABEL_58;
  v50 = v49 + 148;
  Lengtha = EQoSPolicyEpoch;
  if ( *(_WORD *)(v17 + 24) != 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_37;
    goto LABEL_57;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
  {
LABEL_57:
    v49 = v101;
    goto LABEL_58;
  }
LABEL_37:
  if ( v50 && (v50[5] != Lengtha || *((_QWORD *)v50 + 3) || (v50[4] & 0x10) == 0) )
    goto LABEL_57;
  memset(v129, 0, sizeof(v129));
  v49 = v101;
  v129[3] = v114;
  v129[5] = v102;
  v129[2] = &v107;
  v129[0] = v20;
  v129[1] = v101;
  v129[4] = a5;
  LOWORD(v129[7]) = 17;
  HIDWORD(v129[6]) = 0;
  HIDWORD(v129[7]) = 8;
  while ( !**(_QWORD **)(v48 + 8) )
  {
    BYTE2(v129[24]) = WfpAleFastUdpInspection(
                        v101,
                        *(_WORD *)(v17 + 24),
                        *(_QWORD *)a5,
                        *(unsigned __int8 **)(a5 + 16),
                        v107,
                        v108,
                        1,
                        v48,
                        0);
    if ( !BYTE2(v129[24]) )
      break;
    v51 = v110;
    if ( *(_QWORD *)(v48 + 160) )
      v51 = -1;
    LOWORD(v129[6]) = v51;
    v129[0] = v48;
    v48 = *(_QWORD *)v48;
    *(_QWORD *)v129[0] = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v17 + 48) + 24LL))(*(_QWORD *)(v17 + 40), 0LL, v129);
    if ( !v48 )
      goto LABEL_47;
  }
LABEL_58:
  memset(&v128[1], 0, 0xC8uLL);
  v128[9] = v116;
  HIDWORD(v128[8]) = a14;
  v128[3] = v114;
  LOWORD(v128[7]) = 17;
  v128[2] = &v107;
  v128[1] = v49;
  v54 = v110;
  v128[5] = v102;
  HIDWORD(v128[7]) = 8;
  v128[4] = a5;
  HIDWORD(v128[6]) = 0;
  do
  {
    v55 = (_QWORD *)v48;
    v128[0] = v48;
    if ( *(_QWORD *)(v48 + 160) )
    {
      LOWORD(v128[6]) = -1;
    }
    else
    {
      LOWORD(v128[6]) = v54;
      LOWORD(v128[8]) = 0;
    }
    v48 = *(_QWORD *)v48;
    *v55 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v17 + 48) + 16LL))(*(_QWORD *)(v17 + 40), v128);
  }
  while ( v48 );
  v19 = v122;
LABEL_47:
  PathInfoAf = 259;
LABEL_48:
  v16 = v102;
LABEL_49:
  if ( a5 )
  {
    v125[0] = a5;
    v125[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 48) + 80LL))(v125);
    v16 = v102;
  }
  if ( v16 )
    (*(void (**)(void))(*(_QWORD *)(v17 + 48) + 160LL))();
  v52 = v123;
  if ( v123 )
  {
    if ( PathInfoAf == 259 && v123 != *(_QWORD *)(v19 + 96) )
    {
      RtlAcquireWriteLock(v19, &LockHandle);
      v94 = *(_QWORD *)(v19 + 96);
      *(_QWORD *)(v19 + 96) = v52;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v52 = v94;
    }
    v56 = *(_QWORD *)(v19 + 104);
    memset(&v126[1], 0, 0x28uLL);
    v126[0] = *(_QWORD *)(v56 + 40);
    v57 = *(_QWORD *)(v56 + 48);
    v126[3] = v52;
    (*(void (__fastcall **)(_QWORD *))(v57 + 184))(v126);
  }
  if ( v17 != *(_QWORD *)(v19 + 104) )
  {
    if ( v17 )
    {
      v58 = *(_QWORD *)(v17 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v58
                                        + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v58 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v17);
      }
    }
  }
  if ( PathInfoAf == 259 )
    return (unsigned int)PathInfoAf;
  if ( !v20 )
  {
    UdpDereferenceEndpoint(v19);
    return (unsigned int)PathInfoAf;
  }
  NetioDereferenceNetBufferList(v20, 0LL);
  return 259LL;
}
