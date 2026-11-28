/*
 * XREFs of UdpReceiveDatagrams @ 0x1C007D760
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C007D740 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     UdpBeginDelivery @ 0x1C0065378 (UdpBeginDelivery.c)
 *     WfpInTransportShimV6Discard @ 0x1C0066BDC (WfpInTransportShimV6Discard.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     WfpInTransportShimV4Discard @ 0x1C007C9C8 (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     UdpDiscardDatagrams @ 0x1C00AAD54 (UdpDiscardDatagrams.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01B35B8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01B3624 (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 *v4; // rdi
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // r13
  PVOID v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdi
  unsigned __int16 v11; // cx
  _QWORD *v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // rbx
  __int64 k; // rdi
  unsigned __int8 v19; // bl
  __int64 (__fastcall *v20)(); // rax
  unsigned __int64 v21; // rcx
  __int16 v22; // ax
  __int64 v23; // rdx
  __int64 v24; // r15
  __int64 (__fastcall *v25)(); // rax
  unsigned __int64 v26; // rcx
  __int64 (__fastcall *v27)(int, int, int, int, __int64); // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  unsigned __int64 v33; // rdi
  __int64 i; // rdi
  struct _NET_BUFFER *v35; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 CompartmentUnderLock; // rdi
  __int64 *v38; // rax
  char v39; // r12
  unsigned int v40; // edi
  __int64 v41; // r15
  unsigned __int64 v42; // rbx
  __int64 v43; // rsi
  __int64 *v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 (__fastcall *v47)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v48; // r14
  unsigned __int8 (__fastcall *v49)(unsigned __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 j; // rcx
  unsigned int v53; // eax
  char v54; // si
  unsigned int v55; // r14d
  _QWORD *v56; // rdi
  __int64 v57; // rbx
  _WORD *v58; // rax
  struct _NET_BUFFER *v59; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v61; // esi
  _QWORD *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  int v65; // eax
  int v66; // eax
  unsigned int v67; // ecx
  unsigned __int64 v68; // rbx
  int v69; // r14d
  __int64 v70; // rdx
  __int16 v71; // bx
  __int16 v72; // r15
  __int64 v73; // rax
  __int16 v74; // si
  int v75; // edi
  _WORD *v76; // rsi
  int v77; // r13d
  int v78; // r12d
  __int64 v79; // r12
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 (__fastcall *v82)(unsigned __int64, __int64, __int16 *); // rax
  _DWORD *v83; // rcx
  __int64 v84; // r14
  const IN6_ADDR *v85; // rcx
  struct _NET_BUFFER *v86; // r14
  unsigned int v87; // eax
  _QWORD *v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  int v91; // eax
  int v92; // eax
  unsigned int v93; // ecx
  __int64 v94; // r10
  int v95; // r12d
  unsigned __int16 v96; // bx
  unsigned __int16 v97; // r15
  __int64 v98; // r13
  int v99; // edi
  __int16 v100; // r14
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rax
  __int16 v104; // r14
  int v105; // esi
  _WORD *v106; // rax
  __int64 v107; // rax
  int v108; // eax
  __int64 v109; // rcx
  unsigned int v110; // ecx
  PVOID PoolWithTag; // r14
  UCHAR v112; // al
  int v113; // r8d
  __int64 v114; // rax
  char v115; // dl
  UCHAR v116; // al
  int v117; // r8d
  __int64 v118; // rcx
  _DWORD *v119; // rcx
  int v120; // eax
  UCHAR v121; // al
  int v122; // r8d
  int v123; // [rsp+38h] [rbp-D0h]
  char v124; // [rsp+68h] [rbp-A0h]
  unsigned int v126; // [rsp+78h] [rbp-90h]
  __int64 v127; // [rsp+80h] [rbp-88h]
  KIRQL v128; // [rsp+88h] [rbp-80h] BYREF
  KIRQL v129[3]; // [rsp+89h] [rbp-7Fh] BYREF
  __int16 v130; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v131; // [rsp+90h] [rbp-78h]
  __int64 v132; // [rsp+98h] [rbp-70h] BYREF
  __int16 v133[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int16 v134; // [rsp+A4h] [rbp-64h] BYREF
  __int64 v135; // [rsp+A8h] [rbp-60h] BYREF
  _WORD *v136; // [rsp+B0h] [rbp-58h] BYREF
  void *Src; // [rsp+B8h] [rbp-50h]
  unsigned int v138; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v139; // [rsp+C4h] [rbp-44h] BYREF
  __int64 v140; // [rsp+C8h] [rbp-40h]
  _QWORD v141[3]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v142[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v143; // [rsp+108h] [rbp+0h]
  int v144; // [rsp+10Ch] [rbp+4h]
  unsigned int v145; // [rsp+110h] [rbp+8h]
  _QWORD v146[4]; // [rsp+118h] [rbp+10h] BYREF
  int v147; // [rsp+138h] [rbp+30h]
  int v148; // [rsp+13Ch] [rbp+34h]
  int v149; // [rsp+140h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v151; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+190h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v155[128]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v156[128]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v157[128]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v158[128]; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v159[128]; // [rsp+3C8h] [rbp+2C0h] BYREF
  _BYTE v160[128]; // [rsp+448h] [rbp+340h] BYREF
  char v161; // [rsp+4C8h] [rbp+3C0h] BYREF

  Src = &v161;
  v2 = a2;
  v127 = a2;
  v126 = 5;
  v124 = 1;
  while ( 1 )
  {
    v4 = *(__int64 **)(v2 + 72);
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v57 = *(_QWORD *)(v2 + 8);
    if ( *(int *)(v57 + 140) < 0 )
      goto LABEL_208;
    v58 = *(_WORD **)(v2 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( *v58 || v58[1] || v58[2] || v58[3] || v58[4] || v58[5] || v58[6] || v58[7] )
        goto LABEL_89;
    }
    else if ( *(_DWORD *)v58 )
    {
      goto LABEL_89;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 32) + 24LL) != 4 )
    {
      v6 = 0;
LABEL_207:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, v2, 0, v6);
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = v5;
      v109 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v109 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_208;
    }
LABEL_89:
    v59 = *(struct _NET_BUFFER **)(v57 + 8);
    if ( v59->DataLength < 8 )
      goto LABEL_207;
    DataBuffer = (__int64 *)NdisGetDataBuffer(v59, 8u, (PVOID)(v2 + 88), 1u, 0);
    v4 = DataBuffer;
    v61 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v61 < 8 || v61 > v59->DataLength )
      goto LABEL_207;
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v62 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(v2 + 8));
      if ( !v62 || v62 == MmBadPointer || (v83 = (_DWORD *)v62[3]) == 0LL || (*v83 & 0x100000) == 0 )
      {
        v63 = *(_QWORD *)(a1 + 32);
        v64 = *(_QWORD *)(v2 + 8);
        v65 = *(_DWORD *)(v63 + 16);
        if ( v65 == 6 )
        {
          v108 = *(_DWORD *)(v64 + 144);
          if ( (v108 & 8) == 0 )
          {
            if ( (v108 & 1) != 0 )
            {
LABEL_206:
              v6 = 3;
              v5 = -1073741761;
              goto LABEL_207;
            }
            goto LABEL_184;
          }
        }
        else
        {
          if ( v65 != 17 )
            goto LABEL_184;
          v66 = *(_DWORD *)(v64 + 144);
          if ( (v66 & 0x10) == 0 )
          {
            if ( (v66 & 2) != 0 )
              goto LABEL_206;
LABEL_184:
            v142[0] = *(_QWORD *)(a1 + 40);
            v142[1] = *(_QWORD *)(v64 + 8);
            v142[2] = *(_QWORD *)(v2 + 24);
            v142[3] = **(_QWORD **)(*(_QWORD *)(v2 + 32) + 16LL);
            v143 = *(_DWORD *)(v63 + 16);
            v144 = 0;
            v107 = *(_QWORD *)(a1 + 48);
            v145 = v61;
            if ( (*(unsigned int (__fastcall **)(_QWORD *))(v107 + 8))(v142) != 0xFFFF )
              goto LABEL_206;
          }
        }
      }
    }
    else if ( *(_WORD *)(a1 + 24) == 23 )
    {
      goto LABEL_206;
    }
    v67 = v59->CurrentMdlOffset + 8;
    if ( v67 >= *(_DWORD *)(v59->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v59, 8u, 0, 0LL);
    }
    else
    {
      v59->DataOffset += 8;
      v59->DataLength -= 8;
      v59->CurrentMdlOffset = v67;
    }
    *(_DWORD *)(v2 + 48) += 8;
    *(_QWORD *)(v2 + 72) = v4;
    if ( v4 )
      break;
LABEL_208:
    v2 = *(_QWORD *)v2;
    v127 = v2;
    if ( !v2 )
      return;
  }
  v132 = *v4;
  while ( 1 )
  {
    v7 = *(_QWORD *)(v2 + 32);
    v8 = UdpCompartmentSet;
    v136 = 0LL;
    v9 = ***(_DWORD ***)(v7 + 8);
    if ( (unsigned int)(*(_DWORD *)(v7 + 24) - 1) > 1 )
    {
      if ( v9 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v138, &v128);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v8, v9, 0LL);
        RtlReleaseScalableReadLock((__int64)v8, v138, v128);
      }
      v38 = *(__int64 **)(CompartmentUnderLock + 32);
      v39 = 1;
      v40 = 0;
      v41 = *v38;
      v42 = (unsigned __int16)__ROR2__(WORD1(v132), 8);
      v43 = *(_QWORD *)(*v38 + 8 * (v42 >> 8) + 232);
      _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v150);
        _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
      }
      if ( *(_WORD *)(v43 + 16) )
      {
        v44 = (__int64 *)(*(_QWORD *)(v43 + 24) + 8 * (3LL * (unsigned __int8)v42 + 1));
        v45 = *v44;
        if ( *v44 )
        {
          while ( 1 )
          {
            v46 = (unsigned __int8)v45;
            if ( (v45 & 3) != 0 )
            {
              v47 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v41 + 112);
              if ( !v47 )
              {
                v48 = a1;
                v133[0] = 0;
                break;
              }
              LOBYTE(v46) = v45 & 3;
              if ( v47(v45 & 0xFFFFFFFFFFFFFFFCuLL, v46, v133) != -1 )
              {
                v48 = a1;
                if ( !v133[0] || !a1 || v133[0] == *(_WORD *)(a1 + 24) )
                  break;
              }
            }
            v44 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
            v45 = *v44;
            if ( !*v44 )
              goto LABEL_75;
          }
LABEL_69:
          if ( v40 >= v126 )
          {
            v110 = 10 * v126 + 1;
            v126 = v110;
            if ( v110 <= v40 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v110, 0x43456E49u)) == 0LL )
            {
              v53 = v40;
              v39 = 0;
              v126 = v40;
LABEL_76:
              _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
              if ( v40 < v53 )
                *((_QWORD *)Src + v40) = 0LL;
              v54 = 0;
              if ( v40 )
                v54 = v39;
              if ( v54 )
              {
                i = 0LL;
                v135 = 0LL;
LABEL_82:
                v55 = 0;
                if ( !v126 )
                {
                  v2 = v127;
                  goto LABEL_43;
                }
                v56 = Src;
                while ( (*v56 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
                {
                  v68 = (*v56 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
                  if ( v54 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v68 + 8));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)v68) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v68 + 8));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v68, &v151);
                      _InterlockedIncrement((volatile signed __int32 *)(v68 + 8));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v151);
                    }
                    v2 = v127;
                    if ( (*(_DWORD *)(v68 + 20) & 8) != 0 )
                      UdpDeliverDatagrams(a1, v68, v127, &v132, &v135, &v136);
                    else
                      _InterlockedDecrement((volatile signed __int32 *)(v68 + 8));
                  }
                  else
                  {
                    v2 = v127;
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 16), 0xFFFFFFFF) == 1 )
                  {
                    if ( KeGetCurrentIrql() )
                    {
                      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v68 + 160);
                    }
                    else
                    {
                      *(_QWORD *)(v68 + 160) = 0LL;
                      UdpCleanupEndpointWorkQueueRoutine();
                    }
                  }
                  ++v55;
                  ++v56;
                  if ( v55 >= v126 )
                  {
                    i = v135;
                    goto LABEL_43;
                  }
                }
                v2 = v127;
                goto LABEL_42;
              }
              v94 = v127;
              v95 = 1;
              v96 = v132;
              v97 = WORD1(v132);
              v98 = *(_QWORD *)(v127 + 32);
              *(_DWORD *)(*(_QWORD *)(v127 + 8) + 140LL) = -1073741249;
              v99 = *(_DWORD *)(v127 + 48) - 8;
              v100 = *(_WORD *)(a1 + 24);
              if ( (dword_1C01F6F34 & 0x20000) != 0 )
              {
                memset(v156, 0, sizeof(v156));
                memset(v155, 0, sizeof(v155));
                InetSetSockAddr(
                  v100,
                  0,
                  (__int64)v156,
                  **(__int128 ***)(*(_QWORD *)(v127 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v127 + 32) + 16LL) + 8LL),
                  v97);
                InetSetSockAddr(v100, 0, (__int64)v155, *(__int128 **)(v127 + 24), *(_DWORD *)(v127 + 20), v96);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
                {
                  v112 = SOCKADDR_SIZE(v100);
                  McTemplateK0qqqbqbqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v112,
                    v113,
                    17,
                    v100,
                    v112,
                    (__int64)v156,
                    v112,
                    (__int64)v155,
                    4,
                    1);
                }
                v94 = v127;
              }
              if ( v100 == 2 )
              {
                WfpInTransportShimV4Discard(
                  *(_QWORD *)(v94 + 32),
                  *(unsigned int **)(v94 + 24),
                  0x11u,
                  v97,
                  v96,
                  *(_BYTE *)(v94 + 16) & 1,
                  v99,
                  8u,
                  *(_QWORD *)(v94 + 56),
                  *(_DWORD *)(v94 + 64),
                  *(_QWORD *)(v94 + 8),
                  4);
              }
              else
              {
                if ( v100 != 23 )
                  goto LABEL_161;
                WfpInTransportShimV6Discard(
                  *(_QWORD *)(v94 + 32),
                  *(_QWORD *)(v94 + 24),
                  0x11u,
                  v97,
                  v96,
                  *(_BYTE *)(v94 + 16) & 1,
                  v99,
                  8,
                  *(_QWORD *)(v94 + 56),
                  *(_DWORD *)(v94 + 64),
                  *(_QWORD *)(v94 + 8),
                  4);
              }
              v94 = v127;
LABEL_161:
              i = *(_QWORD *)v94;
              if ( *(_QWORD *)v94 )
              {
                while ( 1 )
                {
                  v106 = UdpBeginDelivery(a1, i);
                  v136 = v106;
                  if ( !v106 )
                    break;
                  if ( v97 == v106[1] && v98 == *(_QWORD *)(i + 32) )
                  {
                    ++v95;
                    *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
                    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v96, v97, i, 8, 4);
                    i = *(_QWORD *)i;
                    if ( i )
                      continue;
                  }
                  goto LABEL_162;
                }
                for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
                {
                  v136 = UdpBeginDelivery(a1, i);
                  if ( v136 )
                    break;
                }
              }
LABEL_162:
              v101 = *(_QWORD *)(a1 + 128);
              v102 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
              v135 = i;
              *(_DWORD *)(v102 + v101 + 8) += v95;
              goto LABEL_82;
            }
            if ( Src )
            {
              memmove(PoolWithTag, Src, 8LL * v40);
              if ( !v124 )
                ExFreePoolWithTag(Src, 0x43456E49u);
            }
            Src = PoolWithTag;
            v48 = a1;
            v124 = 0;
          }
          if ( (*(_BYTE *)v44 & 3) == 1 )
          {
            v49 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v41 + 128);
            if ( !v49 || (v50 = v127, LOBYTE(v50) = 1, v49(*v44 & 0xFFFFFFFFFFFFFFFCuLL, v50, v48, v7, v127)) )
            {
              v51 = v40++;
              *((_QWORD *)Src + v51) = *v44;
            }
          }
          v44 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
          for ( j = *v44; *v44; j = *v44 )
          {
            v81 = (unsigned __int8)j;
            if ( (j & 3) != 0 )
            {
              v82 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v41 + 112);
              if ( !v82 )
              {
                v134 = 0;
                goto LABEL_69;
              }
              LOBYTE(v81) = j & 3;
              if ( v82(j & 0xFFFFFFFFFFFFFFFCuLL, v81, &v134) != -1 && (!v134 || !v48 || v134 == *(_WORD *)(v48 + 24)) )
                goto LABEL_69;
            }
            v44 = (__int64 *)(*v44 & 0xFFFFFFFFFFFFFFFCuLL);
          }
        }
      }
LABEL_75:
      v53 = v126;
      goto LABEL_76;
    }
    if ( v9 == 1 )
    {
      v10 = *((_QWORD *)UdpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v139, v129);
      v10 = InetGetCompartmentUnderLock(v8, v9, 0LL);
      RtlReleaseScalableReadLock((__int64)v8, v139, v129[0]);
    }
    v11 = __ROR2__(WORD1(v132), 8);
    v12 = **(_QWORD ***)(v10 + 32);
    v13 = (unsigned __int8)v11;
    v14 = v12[((unsigned __int64)v11 >> 8) + 29];
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_WORD *)(v14 + 16) )
    {
      v15 = *(_QWORD *)(v14 + 24);
      v16 = *(_QWORD *)(v15 + 24 * v13 + 8) == 0LL;
      v17 = v15 + 24 * v13;
      if ( v16
        || (*(_DWORD *)v17 & 8) == 0
        || !*(_QWORD *)(v17 + 16)
        || (v114 = LookupEndpointFromPerProcEndpointTable(v17, a1, v7), (k = v114) == 0)
        || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v12, v114, a1, v7, 1) )
      {
        for ( k = *(_QWORD *)(v17 + 8); k; k = *(_QWORD *)(k & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v19 = k & 3;
          if ( (k & 3) != 0 )
          {
            v20 = (__int64 (__fastcall *)())v12[14];
            if ( v20 )
            {
              v21 = k & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v20 == UdpPortPoolQueryLocalAddressFunction )
              {
                v22 = *(_WORD *)(v21 + 12);
                v130 = v22;
                v23 = *(_QWORD *)(v21 + 16);
              }
              else
              {
                v23 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v20)(v21, v19, &v130);
                v22 = v130;
              }
              if ( v23 == -1 )
                continue;
              v24 = a1;
              if ( v22 )
              {
                if ( v22 != *(_WORD *)(a1 + 24) )
                  continue;
              }
              if ( v23 && v23 != *(_QWORD *)(v7 + 16) )
                continue;
            }
            else
            {
              v24 = a1;
              v130 = 0;
            }
            if ( v19 == 1 )
            {
              v25 = (__int64 (__fastcall *)())v12[17];
              if ( !v25
                || ((v26 = k & 0xFFFFFFFFFFFFFFFCuLL, v25 != UdpPortPoolFilterFunction)
                  ? (v115 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))v25)(v26, v19, 0LL))
                  : (v115 = (*(_DWORD *)(v26 - 92) & 0x10000) == 0),
                    v115) )
              {
                v27 = (__int64 (__fastcall *)(int, int, int, int, __int64))v12[16];
                if ( !v27 )
                  break;
                v28 = k & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v27 == UdpPortPoolReferenceFunction )
                {
                  v29 = v28 - 112;
                  _InterlockedIncrement((volatile signed __int32 *)(v28 - 112 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)(v28 - 112)) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &v153);
                    _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
                  }
                  if ( (*(_DWORD *)(v29 + 20) & 4) != 0 )
                  {
                    v30 = *(_QWORD *)(v29 + 32);
                    if ( v30 == v24 )
                      v31 = *(_QWORD *)(v29 + 184);
                    else
                      v31 = v24 == *(_QWORD *)(v29 + 208) ? *(_QWORD *)(v29 + 200) : 0LL;
                    v141[1] = *(_QWORD *)(v29 + 96);
                    v32 = *(_QWORD *)(v30 + 48);
                    v141[0] = v31;
                    v141[2] = v7;
                    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v32 + 64))(v141) )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v29 + 16));
                      _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
                      break;
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
                }
                else if ( (unsigned __int8)v27(v28, 1, v24, v7, 0LL) )
                {
                  break;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      k = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    v33 = k & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v33 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v33 - 104));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v33 - 112)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v33 - 104));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 - 112), &v154);
        _InterlockedIncrement((volatile signed __int32 *)(v33 - 104));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v154);
      }
      if ( (*(_DWORD *)(v33 - 92) & 8) != 0 )
      {
        UdpDeliverDatagrams(a1, v33 - 112, v2, &v132, &v135, &v136);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v33 - 104));
        UdpDiscardDatagrams(a1, v2, (unsigned int)&v132, (unsigned int)&v135, (__int64)&v136);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v33 + 48);
        }
        else
        {
          *(_QWORD *)(v33 + 48) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
        i = v135;
        goto LABEL_43;
      }
LABEL_42:
      i = v135;
      goto LABEL_43;
    }
    v69 = 1;
    v70 = a1;
    v71 = v132;
    v72 = WORD1(v132);
    v140 = *(_QWORD *)(v2 + 32);
    v73 = *(_QWORD *)(v2 + 8);
    v131 = 1;
    *(_DWORD *)(v73 + 140) = -1073741249;
    v74 = *(_WORD *)(a1 + 24);
    v75 = *(_DWORD *)(v2 + 48) - 8;
    if ( (dword_1C01F6F34 & 0x20000) != 0 )
    {
      memset(v158, 0, sizeof(v158));
      memset(v157, 0, sizeof(v157));
      InetSetSockAddr(
        v74,
        0,
        (__int64)v158,
        **(__int128 ***)(*(_QWORD *)(v2 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 16LL) + 8LL),
        v72);
      InetSetSockAddr(v74, 0, (__int64)v157, *(__int128 **)(v2 + 24), *(_DWORD *)(v2 + 20), v71);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      {
        v116 = SOCKADDR_SIZE(v74);
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v116,
          v117,
          17,
          v74,
          v116,
          (__int64)v158,
          v116,
          (__int64)v157,
          4,
          1);
      }
      v70 = a1;
    }
    if ( v74 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(v2 + 32),
        *(unsigned int **)(v2 + 24),
        0x11u,
        v72,
        v71,
        *(_BYTE *)(v2 + 16) & 1,
        v75,
        8u,
        *(_QWORD *)(v2 + 56),
        *(_DWORD *)(v2 + 64),
        *(_QWORD *)(v2 + 8),
        4);
LABEL_115:
      v70 = a1;
      goto LABEL_116;
    }
    if ( v74 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(v2 + 32),
        *(_QWORD *)(v2 + 24),
        0x11u,
        v72,
        v71,
        *(_BYTE *)(v2 + 16) & 1,
        v75,
        8,
        *(_QWORD *)(v2 + 56),
        *(_DWORD *)(v2 + 64),
        *(_QWORD *)(v2 + 8),
        4);
      goto LABEL_115;
    }
LABEL_116:
    i = *(_QWORD *)v2;
    if ( !*(_QWORD *)v2 )
      goto LABEL_122;
    while ( 1 )
    {
      v76 = *(_WORD **)(i + 72);
      v77 = -1073741811;
      v78 = 2;
      if ( v76 )
      {
        v79 = a1;
        goto LABEL_119;
      }
      v84 = *(_QWORD *)(i + 8);
      if ( *(int *)(v84 + 140) < 0 )
        break;
      v85 = *(const IN6_ADDR **)(i + 24);
      if ( *(_WORD *)(v70 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v85) )
          goto LABEL_141;
      }
      else if ( *(_DWORD *)v85->u.Byte )
      {
        goto LABEL_141;
      }
      if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) == 4 )
      {
LABEL_141:
        v86 = *(struct _NET_BUFFER **)(v84 + 8);
        if ( v86->DataLength < 8 )
          goto LABEL_250;
        v76 = NdisGetDataBuffer(v86, 8u, (PVOID)(i + 88), 1u, 0);
        v87 = (unsigned __int16)__ROR2__(v76[2], 8);
        LODWORD(v135) = v87;
        if ( v87 < 8 || v87 > v86->DataLength )
          goto LABEL_250;
        if ( v76[3] )
        {
          v88 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(i + 8));
          if ( v88 )
          {
            if ( v88 != MmBadPointer )
            {
              v119 = (_DWORD *)v88[3];
              if ( v119 )
              {
                if ( (*v119 & 0x100000) != 0 )
                {
LABEL_149:
                  v93 = v86->CurrentMdlOffset + 8;
                  if ( v93 < *(_DWORD *)(v86->Link.Region + 40) )
                  {
                    v86->DataOffset += 8;
                    v86->DataLength -= 8;
                    v86->CurrentMdlOffset = v93;
                  }
                  else
                  {
                    NdisAdvanceNetBufferDataStart(v86, 8u, 0, 0LL);
                  }
                  *(_DWORD *)(i + 48) += 8;
                  v79 = a1;
                  *(_QWORD *)(i + 72) = v76;
                  goto LABEL_152;
                }
              }
            }
          }
          v89 = *(_QWORD *)(i + 8);
          v90 = *(_QWORD *)(a1 + 32);
          v91 = *(_DWORD *)(v90 + 16);
          if ( v91 == 6 )
          {
            v120 = *(_DWORD *)(v89 + 144);
            if ( (v120 & 8) != 0 )
              goto LABEL_149;
            if ( (v120 & 1) == 0 )
              goto LABEL_261;
          }
          else
          {
            if ( v91 != 17 )
              goto LABEL_261;
            v92 = *(_DWORD *)(v89 + 144);
            if ( (v92 & 0x10) != 0 )
              goto LABEL_149;
            if ( (v92 & 2) == 0 )
            {
LABEL_261:
              v146[0] = *(_QWORD *)(a1 + 40);
              v146[1] = *(_QWORD *)(v89 + 8);
              v146[2] = *(_QWORD *)(i + 24);
              v146[3] = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
              v147 = *(_DWORD *)(v90 + 16);
              v149 = v135;
              v148 = 0;
              if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 8LL))(v146) == 0xFFFF )
                goto LABEL_149;
            }
          }
        }
        else if ( *(_WORD *)(a1 + 24) != 23 )
        {
          goto LABEL_149;
        }
        v78 = 3;
        v77 = -1073741761;
        goto LABEL_250;
      }
      v78 = 0;
LABEL_250:
      v123 = v78;
      v79 = a1;
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v123);
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v77;
      v71 = v132;
      v72 = WORD1(v132);
      v118 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v118 + *(_QWORD *)(a1 + 128) + 12);
      v76 = 0LL;
LABEL_152:
      v69 = v131;
LABEL_119:
      v136 = v76;
      if ( !v76 )
        goto LABEL_268;
      if ( v72 != v76[1] || v140 != *(_QWORD *)(i + 32) )
        goto LABEL_121;
      v103 = *(_QWORD *)(i + 8);
      v131 = v69 + 1;
      *(_DWORD *)(v103 + 140) = -1073741249;
      v104 = *(_WORD *)(v79 + 24);
      v105 = *(_DWORD *)(i + 48) - 8;
      if ( (dword_1C01F6F34 & 0x20000) != 0 )
      {
        memset(v160, 0, sizeof(v160));
        memset(v159, 0, sizeof(v159));
        InetSetSockAddr(
          v104,
          0,
          (__int64)v160,
          **(__int128 ***)(*(_QWORD *)(i + 32) + 16LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 32) + 16LL) + 8LL),
          v71);
        InetSetSockAddr(v104, 0, (__int64)v159, *(__int128 **)(i + 24), *(_DWORD *)(i + 20), v72);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
        {
          v121 = SOCKADDR_SIZE(v104);
          McTemplateK0qqqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v121,
            v122,
            17,
            v104,
            v121,
            (__int64)v160,
            v121,
            (__int64)v159,
            4,
            1);
        }
      }
      if ( v104 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(i + 32),
          *(unsigned int **)(i + 24),
          0x11u,
          v71,
          v72,
          *(_BYTE *)(i + 16) & 1,
          v105,
          8u,
          *(_QWORD *)(i + 56),
          *(_DWORD *)(i + 64),
          *(_QWORD *)(i + 8),
          4);
      }
      else if ( v104 == 23 )
      {
        WfpInTransportShimV6Discard(
          *(_QWORD *)(i + 32),
          *(_QWORD *)(i + 24),
          0x11u,
          v71,
          v72,
          *(_BYTE *)(i + 16) & 1,
          v105,
          8,
          *(_QWORD *)(i + 56),
          *(_DWORD *)(i + 64),
          *(_QWORD *)(i + 8),
          4);
      }
      i = *(_QWORD *)i;
      v69 = v131;
      if ( !i )
        goto LABEL_121;
      v70 = a1;
    }
    v69 = v131;
    v79 = a1;
    v136 = 0LL;
LABEL_268:
    for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
    {
      v136 = UdpBeginDelivery(v79, i);
      if ( v136 )
        break;
    }
LABEL_121:
    v2 = v127;
LABEL_122:
    v80 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    v135 = i;
    *(_DWORD *)(v80 + *(_QWORD *)(a1 + 128) + 8) += v69;
LABEL_43:
    if ( (*(_BYTE *)(v2 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(v2 + 72) )
        {
          v35 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
          CurrentMdlOffset = v35->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v35, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v35->DataOffset -= 8;
            v35->DataLength += 8;
            v35->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(v2 + 48) -= 8;
        }
        v2 = *(_QWORD *)v2;
      }
      while ( v2 != i );
    }
    v2 = i;
    v127 = i;
    if ( v136 )
      break;
LABEL_47:
    if ( !i )
      goto LABEL_48;
  }
  if ( i )
  {
    v132 = *(_QWORD *)v136;
    goto LABEL_47;
  }
LABEL_48:
  if ( !v124 )
    ExFreePoolWithTag(Src, 0x43456E49u);
}
