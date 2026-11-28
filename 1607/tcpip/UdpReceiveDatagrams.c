/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0036C10
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C004EC40 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     UdpBeginDelivery @ 0x1C001B804 (UdpBeginDelivery.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     WfpInTransportShimV4Discard @ 0x1C00354C4 (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 *     WfpInTransportShimV6Discard @ 0x1C0078FD8 (WfpInTransportShimV6Discard.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 *     UdpDiscardDatagrams @ 0x1C0137B98 (UdpDiscardDatagrams.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C0196D84 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0196DEC (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 *v4; // rsi
  int v5; // r12d
  int v6; // r15d
  __int64 v7; // rbx
  _WORD *v8; // rax
  struct _NET_BUFFER *v9; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v11; // r14d
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // r15
  PKSPIN_LOCK v20; // rbx
  unsigned int v21; // esi
  __int64 v22; // rsi
  unsigned __int16 v23; // cx
  _QWORD *v24; // r13
  __int64 v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // r14
  __int64 v29; // r12
  __int64 v30; // rbx
  unsigned __int8 v31; // r14
  __int64 (__fastcall *v32)(unsigned __int64, _QWORD, __int16 *); // rax
  __int64 v33; // rax
  unsigned __int8 (__fastcall *v34)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v35)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  __int64 j; // rsi
  struct _NET_BUFFER *v39; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 CompartmentUnderLock; // rsi
  __int64 *v42; // rax
  char v43; // r12
  unsigned int v44; // esi
  __int64 v45; // r13
  unsigned __int64 v46; // rbx
  __int64 v47; // r14
  __int64 *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 (__fastcall *v51)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v52; // rdx
  PVOID PoolWithTag; // r12
  unsigned __int8 (__fastcall *v54)(unsigned __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 i; // rcx
  unsigned int v58; // eax
  char v59; // r15
  unsigned int v60; // r14d
  _QWORD *v61; // rsi
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rbx
  _DWORD *v64; // rcx
  int v65; // r13d
  __int64 v66; // rcx
  unsigned __int16 v67; // bx
  unsigned __int16 v68; // r12
  __int64 v69; // rax
  __int16 v70; // r14
  unsigned int v71; // esi
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 (__fastcall *v74)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v75; // r12
  unsigned __int16 v76; // bx
  __int64 v77; // rax
  __int16 v78; // r14
  unsigned int v79; // esi
  unsigned __int16 v80; // r15
  _WORD *v81; // r15
  int v82; // r13d
  __int64 v83; // r14
  const IN6_ADDR *v84; // rcx
  struct _NET_BUFFER *v85; // r14
  _WORD *v86; // rax
  unsigned int v87; // r12d
  _QWORD *v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  int v91; // eax
  int v92; // eax
  unsigned int v93; // ecx
  unsigned __int16 v94; // cx
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // r14
  _WORD *v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  _DWORD *v101; // rcx
  __int64 v102; // rax
  int v103; // eax
  __int64 v104; // rcx
  unsigned int v105; // ecx
  UCHAR v106; // al
  int v107; // r8d
  __int64 v108; // rax
  UCHAR v109; // al
  int v110; // r8d
  int v111; // eax
  int v112; // ebx
  __int64 v113; // rcx
  char v115; // [rsp+68h] [rbp-98h]
  unsigned int v116; // [rsp+6Ch] [rbp-94h]
  __int64 v117; // [rsp+70h] [rbp-90h] BYREF
  KIRQL v118; // [rsp+78h] [rbp-88h] BYREF
  KIRQL v119[7]; // [rsp+79h] [rbp-87h] BYREF
  __int64 v120; // [rsp+80h] [rbp-80h] BYREF
  __int16 v121[2]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v122; // [rsp+8Ch] [rbp-74h] BYREF
  __int16 v123; // [rsp+90h] [rbp-70h] BYREF
  _WORD *v124; // [rsp+98h] [rbp-68h] BYREF
  void *Src; // [rsp+A0h] [rbp-60h]
  __int64 v126; // [rsp+A8h] [rbp-58h]
  unsigned int v127; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v128; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v129; // [rsp+B8h] [rbp-48h]
  _QWORD v130[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v131; // [rsp+E0h] [rbp-20h]
  int v132; // [rsp+E4h] [rbp-1Ch]
  unsigned int v133; // [rsp+E8h] [rbp-18h]
  _QWORD v134[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v135; // [rsp+110h] [rbp+10h]
  int v136; // [rsp+114h] [rbp+14h]
  unsigned int v137; // [rsp+118h] [rbp+18h]
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v142[128]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v143[128]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v144[128]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v145[128]; // [rsp+300h] [rbp+200h] BYREF
  char v146; // [rsp+380h] [rbp+280h] BYREF

  Src = &v146;
  v116 = 5;
  v115 = 1;
  while ( 1 )
  {
    v4 = *(__int64 **)(a2 + 72);
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v7 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_193;
    v8 = *(_WORD **)(a2 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] || v8[6] || v8[7] )
        goto LABEL_6;
    }
    else if ( *(_DWORD *)v8 )
    {
      goto LABEL_6;
    }
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
    {
      v6 = 0;
LABEL_192:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, v6);
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
      v104 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v104 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_193;
    }
LABEL_6:
    v9 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v9->DataLength < 8 )
      goto LABEL_192;
    DataBuffer = (__int64 *)NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 88), 1u, 0);
    v4 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v11 < 8 || v11 > v9->DataLength )
      goto LABEL_192;
    if ( !*((_WORD *)DataBuffer + 3) )
    {
      if ( *(_WORD *)(a1 + 24) == 23 )
        goto LABEL_191;
      goto LABEL_16;
    }
    v12 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
    if ( !v12 || v12 == MmBadPointer || (v64 = (_DWORD *)v12[3]) == 0LL || (*v64 & 0x100000) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 32);
      v14 = *(_QWORD *)(a2 + 8);
      v15 = *(_DWORD *)(v13 + 16);
      if ( v15 == 6 )
      {
        v103 = *(_DWORD *)(v14 + 144);
        if ( (v103 & 8) == 0 )
        {
          if ( (v103 & 1) != 0 )
          {
LABEL_191:
            v6 = 3;
            v5 = -1073741761;
            goto LABEL_192;
          }
          goto LABEL_15;
        }
      }
      else
      {
        if ( v15 != 17 )
          goto LABEL_15;
        v16 = *(_DWORD *)(v14 + 144);
        if ( (v16 & 0x10) == 0 )
        {
          if ( (v16 & 2) != 0 )
            goto LABEL_191;
LABEL_15:
          v130[0] = *(_QWORD *)(a1 + 40);
          v130[1] = *(_QWORD *)(v14 + 8);
          v130[2] = *(_QWORD *)(a2 + 24);
          v130[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
          v131 = *(_DWORD *)(v13 + 16);
          v17 = *(_QWORD *)(a1 + 48);
          v133 = v11;
          v132 = 0;
          if ( (*(unsigned int (__fastcall **)(_QWORD *))(v17 + 8))(v130) != 0xFFFF )
            goto LABEL_191;
        }
      }
    }
LABEL_16:
    v18 = v9->CurrentMdlOffset + 8;
    if ( v18 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v18;
    }
    *(_DWORD *)(a2 + 48) += 8;
    *(_QWORD *)(a2 + 72) = v4;
    if ( v4 )
      break;
LABEL_193:
    a2 = *(_QWORD *)a2;
    if ( !a2 )
      return;
  }
  v120 = *v4;
  while ( 1 )
  {
    v19 = *(_QWORD *)(a2 + 32);
    v20 = UdpCompartmentSet;
    v124 = 0LL;
    v21 = ***(_DWORD ***)(v19 + 8);
    if ( (unsigned int)(*(_DWORD *)(v19 + 24) - 1) > 1 )
    {
      if ( v21 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, &v127, &v118);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
        RtlReleaseScalableReadLock((__int64)v20, v127, v118);
      }
      v42 = *(__int64 **)(CompartmentUnderLock + 32);
      v43 = 1;
      v44 = 0;
      v45 = *v42;
      v46 = (unsigned __int16)__ROR2__(WORD1(v120), 8);
      v47 = *(_QWORD *)(*v42 + 8 * (v46 >> 8) + 232);
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v47) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47, &v138);
        _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
      }
      if ( *(_WORD *)(v47 + 16) )
      {
        v48 = (__int64 *)(*(_QWORD *)(v47 + 24) + 8 * (3LL * (unsigned __int8)v46 + 1));
        v49 = *v48;
        if ( *v48 )
        {
          while ( 1 )
          {
            v50 = (unsigned __int8)v49;
            if ( (v49 & 3) != 0 )
            {
              v51 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v45 + 112);
              if ( !v51 )
              {
                v121[0] = 0;
                goto LABEL_198;
              }
              LOBYTE(v50) = v49 & 3;
              if ( v51(v49 & 0xFFFFFFFFFFFFFFFCuLL, v50, v121) != -1 )
              {
                v52 = a1;
                if ( !v121[0] || !a1 || v121[0] == *(_WORD *)(a1 + 24) )
                  break;
              }
            }
            v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
            v49 = *v48;
            if ( !*v48 )
              goto LABEL_84;
          }
LABEL_76:
          if ( v44 >= v116 )
          {
            v105 = 10 * v116 + 1;
            v116 = v105;
            if ( v105 <= v44 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v105, 0x43456E49u)) == 0LL )
            {
              v58 = v44;
              v43 = 0;
              v116 = v44;
LABEL_85:
              _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
              if ( v44 < v58 )
                *((_QWORD *)Src + v44) = 0LL;
              v59 = v43;
              if ( !v44 )
                v59 = 0;
              if ( v59 )
              {
                j = 0LL;
                v117 = 0LL;
LABEL_91:
                v60 = 0;
                if ( !v116 )
                  goto LABEL_50;
                v61 = Src;
                do
                {
                  v62 = *v61 & 0xFFFFFFFFFFFFFFFCuLL;
                  if ( !v62 )
                    break;
                  v63 = v62 - 112;
                  if ( v59 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v63 + 8));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v62 - 112)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v139);
                      _InterlockedIncrement((volatile signed __int32 *)(v63 + 8));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139);
                    }
                    if ( (*(_DWORD *)(v63 + 20) & 8) != 0 )
                      UdpDeliverDatagrams(a1, v63, a2, &v120, &v117, &v124);
                    else
                      _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 16), 0xFFFFFFFF) == 1 )
                  {
                    if ( KeGetCurrentIrql() )
                    {
                      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v63 + 160);
                    }
                    else
                    {
                      *(_QWORD *)(v63 + 160) = 0LL;
                      UdpCleanupEndpointWorkQueueRoutine();
                    }
                  }
                  ++v60;
                  ++v61;
                }
                while ( v60 < v116 );
LABEL_49:
                j = v117;
                goto LABEL_50;
              }
              v65 = 1;
              v66 = a1;
              v67 = v120;
              v68 = WORD1(v120);
              v117 = *(_QWORD *)(a2 + 32);
              v69 = *(_QWORD *)(a2 + 8);
              LODWORD(v126) = 1;
              *(_DWORD *)(v69 + 140) = -1073741249;
              v70 = *(_WORD *)(a1 + 24);
              v71 = *(_DWORD *)(a2 + 48) - 8;
              if ( (dword_1C01CFF34 & 0x20000) != 0 )
              {
                memset(v143, 0, sizeof(v143));
                memset(v142, 0, sizeof(v142));
                InetSetSockAddr(
                  v70,
                  0,
                  (__int64)v143,
                  **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
                  v68);
                InetSetSockAddr(v70, 0, (__int64)v142, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), v67);
                if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
                {
                  v106 = SOCKADDR_SIZE(v70);
                  Template_qqqbqbqq(
                    (unsigned int)v143,
                    v106,
                    v107,
                    17,
                    v70,
                    v106,
                    (__int64)v143,
                    v106,
                    (__int64)v142,
                    4,
                    1);
                }
                v66 = a1;
              }
              if ( v70 == 2 )
              {
                WfpInTransportShimV4Discard(
                  *(_QWORD *)(a2 + 32),
                  *(unsigned int **)(a2 + 24),
                  0x11u,
                  v68,
                  v67,
                  *(_BYTE *)(a2 + 16) & 1,
                  v71,
                  8u,
                  *(_QWORD *)(a2 + 56),
                  *(_DWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 8),
                  4);
              }
              else
              {
                if ( v70 != 23 )
                  goto LABEL_111;
                WfpInTransportShimV6Discard(
                  *(_QWORD *)(a2 + 32),
                  *(_QWORD *)(a2 + 24),
                  17,
                  v68,
                  v67,
                  *(_BYTE *)(a2 + 16) & 1,
                  v71,
                  8,
                  *(_QWORD *)(a2 + 56),
                  *(_DWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 8),
                  4);
              }
              v66 = a1;
LABEL_111:
              j = *(_QWORD *)a2;
              if ( *(_QWORD *)a2 )
              {
                v97 = v117;
                while ( 1 )
                {
                  v98 = UdpBeginDelivery(v66, j);
                  v124 = v98;
                  if ( !v98 )
                    break;
                  if ( v68 != v98[1] )
                    goto LABEL_112;
                  if ( v97 != *(_QWORD *)(j + 32) )
                    goto LABEL_112;
                  v99 = *(_QWORD *)(j + 8);
                  LODWORD(v126) = ++v65;
                  *(_DWORD *)(v99 + 140) = -1073741249;
                  InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v67, v68, j, 8, 4);
                  j = *(_QWORD *)j;
                  if ( !j )
                    goto LABEL_112;
                  v66 = a1;
                }
                j = *(_QWORD *)j;
                if ( j )
                {
                  do
                  {
                    v124 = UdpBeginDelivery(a1, j);
                    if ( v124 )
                      break;
                    j = *(_QWORD *)j;
                  }
                  while ( j );
                  v65 = v126;
                }
              }
LABEL_112:
              v72 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
              v117 = j;
              *(_DWORD *)(v72 + *(_QWORD *)(a1 + 128) + 8) += v65;
              goto LABEL_91;
            }
            if ( Src )
            {
              memmove(PoolWithTag, Src, 8LL * v44);
              if ( !v115 )
                ExFreePoolWithTag(Src, 0x43456E49u);
            }
            v52 = a1;
            v115 = 0;
            Src = PoolWithTag;
          }
          else
          {
            PoolWithTag = Src;
          }
          if ( (*(_BYTE *)v48 & 3) == 1 )
          {
            v54 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v45 + 128);
            if ( !v54 || (v55 = v52, LOBYTE(v52) = 1, v54(*v48 & 0xFFFFFFFFFFFFFFFCuLL, v52, v55, v19, a2)) )
            {
              v56 = v44++;
              *((_QWORD *)PoolWithTag + v56) = *v48;
            }
          }
          v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
          for ( i = *v48; *v48; i = *v48 )
          {
            v73 = (unsigned __int8)i;
            if ( (i & 3) != 0 )
            {
              v74 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v45 + 112);
              if ( !v74 )
              {
                v122 = 0;
LABEL_198:
                v52 = a1;
                goto LABEL_76;
              }
              LOBYTE(v73) = i & 3;
              if ( v74(i & 0xFFFFFFFFFFFFFFFCuLL, v73, &v122) != -1 )
              {
                if ( !v122 )
                  goto LABEL_198;
                v52 = a1;
                if ( !a1 || v122 == *(_WORD *)(a1 + 24) )
                  goto LABEL_76;
              }
            }
            v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          v43 = 1;
        }
      }
LABEL_84:
      v58 = v116;
      goto LABEL_85;
    }
    if ( v21 == 1 )
    {
      v22 = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet, &v128, v119);
      v22 = InetGetCompartmentUnderLock(v20, v21, 0LL);
      RtlReleaseScalableReadLock((__int64)v20, v128, v119[0]);
    }
    v23 = __ROR2__(WORD1(v120), 8);
    v24 = **(_QWORD ***)(v22 + 32);
    v25 = (unsigned __int8)v23;
    v26 = v24[((unsigned __int64)v23 >> 8) + 29];
    v126 = v26;
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_WORD *)(v26 + 16) )
    {
      v28 = *(_QWORD *)(v26 + 24) + 24 * v25;
      if ( !*(_QWORD *)(v28 + 8) || (*(_DWORD *)v28 & 8) == 0 )
      {
        v29 = a1;
LABEL_29:
        v30 = *(_QWORD *)(v28 + 8);
        if ( !v30 )
          goto LABEL_43;
        while ( 1 )
        {
          v31 = v30 & 3;
          if ( (v30 & 3) != 0 )
          {
            v32 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v24[14];
            if ( v32 )
            {
              v33 = v32(v30 & 0xFFFFFFFFFFFFFFFCuLL, v31, &v123);
              if ( v33 == -1 || v123 && v123 != *(_WORD *)(v29 + 24) || v33 && v33 != *(_QWORD *)(v19 + 16) )
                goto LABEL_105;
            }
            else
            {
              v123 = 0;
            }
            if ( v31 == 1 )
            {
              v34 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v24[17];
              if ( !v34 || v34(v30 & 0xFFFFFFFFFFFFFFFCuLL, 1LL, 0LL) )
              {
                v35 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v24[16];
                if ( !v35 || (LOBYTE(v27) = 1, v35(v30 & 0xFFFFFFFFFFFFFFFCuLL, v27, v29, v19, 0LL)) )
                {
LABEL_42:
                  v26 = v126;
                  goto LABEL_43;
                }
              }
            }
          }
LABEL_105:
          v30 = *(_QWORD *)(v30 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v30 )
            goto LABEL_42;
        }
      }
      v29 = a1;
      if ( !*(_QWORD *)(v28 + 16) )
        goto LABEL_29;
      v108 = LookupEndpointFromPerProcEndpointTable(v28, a1, v19);
      v30 = v108;
      if ( !v108 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v24, v108, a1, v19, 1) )
        goto LABEL_29;
    }
    else
    {
      v30 = 0LL;
    }
LABEL_43:
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
    v36 = v30 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v36 )
    {
      v37 = v36 - 112;
      _InterlockedIncrement((volatile signed __int32 *)(v37 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v37) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v37 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v37, &v141);
        _InterlockedIncrement((volatile signed __int32 *)(v37 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
      }
      if ( (*(_DWORD *)(v37 + 20) & 8) != 0 )
      {
        UdpDeliverDatagrams(a1, v37, a2, &v120, &v117, &v124);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v37 + 8));
        UdpDiscardDatagrams(a1, a2, (unsigned int)&v120, (unsigned int)&v117, (__int64)&v124);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v37 + 160);
        }
        else
        {
          *(_QWORD *)(v37 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
      goto LABEL_49;
    }
    v75 = a1;
    v76 = v120;
    v129 = *(_QWORD *)(a2 + 32);
    v77 = *(_QWORD *)(a2 + 8);
    LODWORD(v126) = 1;
    *(_DWORD *)(v77 + 140) = -1073741249;
    v78 = *(_WORD *)(a1 + 24);
    v79 = *(_DWORD *)(a2 + 48) - 8;
    if ( (dword_1C01CFF34 & 0x20000) != 0 )
    {
      memset(v145, 0, sizeof(v145));
      memset(v144, 0, sizeof(v144));
      v80 = WORD1(v120);
      InetSetSockAddr(
        v78,
        0,
        (__int64)v145,
        **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
        WORD1(v120));
      InetSetSockAddr(v78, 0, (__int64)v144, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), v76);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      {
        v109 = SOCKADDR_SIZE(v78);
        Template_qqqbqbqq((unsigned int)v145, v109, v110, 17, v78, v109, (__int64)v145, v109, (__int64)v144, 4, 1);
      }
    }
    else
    {
      v80 = WORD1(v120);
    }
    if ( v78 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(unsigned int **)(a2 + 24),
        0x11u,
        v80,
        v76,
        *(_BYTE *)(a2 + 16) & 1,
        v79,
        8u,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
    }
    else if ( v78 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        17,
        v80,
        v76,
        *(_BYTE *)(a2 + 16) & 1,
        v79,
        8,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
    }
    j = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2 )
      goto LABEL_156;
    while ( 1 )
    {
      v81 = *(_WORD **)(j + 72);
      v82 = 2;
      LODWORD(v117) = -1073741811;
      if ( v81 )
        goto LABEL_154;
      v83 = *(_QWORD *)(j + 8);
      if ( *(int *)(v83 + 140) < 0 )
        break;
      v84 = *(const IN6_ADDR **)(j + 24);
      if ( *(_WORD *)(v75 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v84) )
          goto LABEL_142;
      }
      else if ( *(_DWORD *)v84->u.Byte )
      {
        goto LABEL_142;
      }
      if ( *(_DWORD *)(*(_QWORD *)(j + 32) + 24LL) != 4 )
      {
        v82 = 0;
        goto LABEL_238;
      }
LABEL_142:
      v85 = *(struct _NET_BUFFER **)(v83 + 8);
      if ( v85->DataLength < 8 )
        goto LABEL_238;
      v86 = NdisGetDataBuffer(v85, 8u, (PVOID)(j + 88), 1u, 0);
      v81 = v86;
      v87 = (unsigned __int16)__ROR2__(v86[2], 8);
      if ( v87 < 8 || v87 > v85->DataLength )
      {
        v75 = a1;
LABEL_238:
        v112 = v117;
LABEL_239:
        InetInspectReceiveDiscard(*(unsigned __int16 *)(v75 + 24), 17, 0, 0, j, 0, v82);
        v81 = 0LL;
        *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = v112;
        v76 = v120;
        v113 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(v113 + *(_QWORD *)(v75 + 128) + 12);
        goto LABEL_154;
      }
      if ( v86[3] )
      {
        v88 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(j + 8));
        if ( v88 )
        {
          if ( v88 != MmBadPointer )
          {
            v101 = (_DWORD *)v88[3];
            if ( v101 )
            {
              if ( (*v101 & 0x100000) != 0 )
              {
                v75 = a1;
                goto LABEL_151;
              }
            }
          }
        }
        v89 = *(_QWORD *)(j + 8);
        v90 = *(_QWORD *)(a1 + 32);
        v91 = *(_DWORD *)(v90 + 16);
        if ( v91 == 6 )
        {
          v111 = *(_DWORD *)(v89 + 144);
          if ( (v111 & 8) != 0 )
          {
LABEL_150:
            v75 = a1;
            goto LABEL_151;
          }
          if ( (v111 & 1) != 0 )
          {
LABEL_235:
            v75 = a1;
LABEL_236:
            v112 = -1073741761;
            v82 = 3;
            goto LABEL_239;
          }
        }
        else if ( v91 == 17 )
        {
          v92 = *(_DWORD *)(v89 + 144);
          if ( (v92 & 0x10) != 0 )
            goto LABEL_150;
          if ( (v92 & 2) != 0 )
            goto LABEL_235;
        }
        v134[0] = *(_QWORD *)(a1 + 40);
        v134[1] = *(_QWORD *)(v89 + 8);
        v134[2] = *(_QWORD *)(j + 24);
        v134[3] = **(_QWORD **)(*(_QWORD *)(j + 32) + 16LL);
        v135 = *(_DWORD *)(v90 + 16);
        v136 = 0;
        v102 = *(_QWORD *)(a1 + 48);
        v137 = v87;
        v75 = a1;
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(v102 + 8))(v134) != 0xFFFF )
          goto LABEL_236;
      }
      else
      {
        v75 = a1;
        if ( *(_WORD *)(a1 + 24) == 23 )
          goto LABEL_236;
      }
LABEL_151:
      v93 = v85->CurrentMdlOffset + 8;
      if ( v93 >= *(_DWORD *)(v85->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v85, 8u, 0, 0LL);
      }
      else
      {
        v85->DataOffset += 8;
        v85->DataLength -= 8;
        v85->CurrentMdlOffset = v93;
      }
      *(_DWORD *)(j + 48) += 8;
      *(_QWORD *)(j + 72) = v81;
LABEL_154:
      v124 = v81;
      if ( !v81 )
        goto LABEL_241;
      v94 = WORD1(v120);
      if ( WORD1(v120) == v81[1] && v129 == *(_QWORD *)(j + 32) )
      {
        v100 = *(_QWORD *)(j + 8);
        LODWORD(v126) = v126 + 1;
        *(_DWORD *)(v100 + 140) = -1073741249;
        InetInspectReceiveDiscard(*(unsigned __int16 *)(v75 + 24), 17, v76, v94, j, 8, 4);
        j = *(_QWORD *)j;
        if ( j )
          continue;
      }
      goto LABEL_156;
    }
    v124 = 0LL;
LABEL_241:
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      v124 = UdpBeginDelivery(v75, j);
      if ( v124 )
        break;
    }
LABEL_156:
    v95 = *(_QWORD *)(v75 + 128);
    v96 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    v117 = j;
    *(_DWORD *)(v96 + v95 + 8) += v126;
LABEL_50:
    if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          v39 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
          CurrentMdlOffset = v39->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v39, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v39->DataOffset -= 8;
            v39->DataLength += 8;
            v39->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(a2 + 48) -= 8;
        }
        a2 = *(_QWORD *)a2;
      }
      while ( a2 != j );
    }
    a2 = j;
    if ( v124 )
      break;
LABEL_59:
    if ( !j )
      goto LABEL_60;
  }
  if ( j )
  {
    v120 = *(_QWORD *)v124;
    goto LABEL_59;
  }
LABEL_60:
  if ( !v115 )
    ExFreePoolWithTag(Src, 0x43456E49u);
}
