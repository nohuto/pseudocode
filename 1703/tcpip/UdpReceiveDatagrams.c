/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0031080
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C0003B50 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     WfpInTransportShimV6Discard @ 0x1C00594DC (WfpInTransportShimV6Discard.c)
 *     InetInspectReceiveDiscard @ 0x1C005A284 (InetInspectReceiveDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C005A3D0 (WfpInTransportShimV4Discard.c)
 *     UdpBeginDelivery @ 0x1C0076E9C (UdpBeginDelivery.c)
 *     InetChecksumDatagramAf @ 0x1C0076FE8 (InetChecksumDatagramAf.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0117350 (Template_qqqbqbqq.c)
 *     UdpDiscardDatagrams @ 0x1C0136354 (UdpDiscardDatagrams.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A0CC0 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A0D2C (ReferenceEndpointInAssignmentIfMatched.c)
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
  __int64 v19; // r14
  PKSPIN_LOCK v20; // rbx
  unsigned int v21; // esi
  __int64 v22; // rsi
  _QWORD *v23; // r15
  unsigned __int64 v24; // rbx
  __int64 v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rax
  bool v28; // zf
  __int64 v29; // rbx
  __int64 v30; // r12
  __int64 v31; // rsi
  unsigned __int8 v32; // bl
  __int64 (__fastcall *v33)(unsigned __int64, _QWORD, __int16 *); // rax
  __int64 v34; // rax
  unsigned __int8 (__fastcall *v35)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v36)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // rsi
  __int64 j; // rsi
  struct _NET_BUFFER *v40; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 CompartmentUnderLock; // rsi
  __int64 *v43; // rax
  unsigned int v44; // esi
  __int64 v45; // r15
  unsigned __int64 v46; // rbx
  __int64 v47; // r13
  __int64 *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 (__fastcall *v51)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v52; // r12
  unsigned __int8 (__fastcall *v53)(unsigned __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v54; // rcx
  __int64 i; // rcx
  char v56; // cl
  unsigned int v57; // r13d
  char v58; // r14
  unsigned int v59; // r15d
  _QWORD *v60; // rsi
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rbx
  __int64 (__fastcall *v63)(unsigned __int64, __int64, __int16 *); // rax
  _DWORD *v64; // rcx
  int v65; // r13d
  __int64 v66; // rcx
  unsigned __int16 v67; // bx
  unsigned __int16 v68; // r12
  __int16 v69; // r15
  int v70; // esi
  __int64 v71; // rcx
  __int64 v72; // rdx
  int v73; // ecx
  __int64 v74; // r10
  unsigned __int16 v75; // bx
  unsigned __int16 v76; // r15
  __int16 v77; // r14
  int v78; // esi
  _WORD *v79; // r14
  int v80; // r13d
  int v81; // r12d
  __int64 v82; // rcx
  __int64 v83; // r15
  __int64 v84; // rax
  int v85; // eax
  __int64 v86; // rcx
  unsigned int v87; // ecx
  PVOID PoolWithTag; // r12
  UCHAR v89; // al
  int v90; // r8d
  __int64 v91; // rax
  UCHAR v92; // al
  int v93; // r8d
  __int64 v94; // rdx
  const IN6_ADDR *v95; // rcx
  struct _NET_BUFFER *v96; // rax
  unsigned int v97; // r8d
  struct _NET_BUFFER *v98; // rax
  __int64 v99; // rcx
  char v101; // [rsp+78h] [rbp-90h]
  int v102; // [rsp+7Ch] [rbp-8Ch]
  int v103; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int8 v104; // [rsp+80h] [rbp-88h]
  unsigned __int8 v105; // [rsp+81h] [rbp-87h]
  unsigned int v106; // [rsp+84h] [rbp-84h]
  __int64 v107; // [rsp+88h] [rbp-80h] BYREF
  __int64 v108; // [rsp+90h] [rbp-78h] BYREF
  __int64 v109; // [rsp+98h] [rbp-70h]
  __int16 v110[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int16 v111; // [rsp+A4h] [rbp-64h] BYREF
  __int16 v112; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v113; // [rsp+B0h] [rbp-58h] BYREF
  void *Src; // [rsp+B8h] [rbp-50h]
  unsigned int v115; // [rsp+C0h] [rbp-48h]
  unsigned int v116; // [rsp+C4h] [rbp-44h]
  _QWORD v117[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v118; // [rsp+E8h] [rbp-20h]
  int v119; // [rsp+ECh] [rbp-1Ch]
  unsigned int v120; // [rsp+F0h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+110h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v124; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v125[128]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v126[128]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v127[128]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v128[128]; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v129; // [rsp+358h] [rbp+250h] BYREF

  Src = &v129;
  v106 = 5;
  v101 = 1;
  while ( 1 )
  {
    v4 = *(__int64 **)(a2 + 72);
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v7 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_168;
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
LABEL_167:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, a2, 0, v6);
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
      v86 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v86 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_168;
    }
LABEL_6:
    v9 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v9->DataLength < 8 )
      goto LABEL_167;
    DataBuffer = (__int64 *)NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 88), 1u, 0);
    v4 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v11 < 8 || v11 > v9->DataLength )
      goto LABEL_167;
    if ( !*((_WORD *)DataBuffer + 3) )
    {
      if ( *(_WORD *)(a1 + 24) == 23 )
        goto LABEL_166;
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
        v85 = *(_DWORD *)(v14 + 144);
        if ( (v85 & 8) == 0 )
        {
          if ( (v85 & 1) != 0 )
          {
LABEL_166:
            v6 = 3;
            v5 = -1073741761;
            goto LABEL_167;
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
            goto LABEL_166;
LABEL_15:
          v117[0] = *(_QWORD *)(a1 + 40);
          v117[1] = *(_QWORD *)(v14 + 8);
          v117[2] = *(_QWORD *)(a2 + 24);
          v117[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
          v118 = *(_DWORD *)(v13 + 16);
          v119 = 0;
          v17 = *(_QWORD *)(a1 + 48);
          v120 = v11;
          if ( (*(unsigned int (__fastcall **)(_QWORD *))(v17 + 8))(v117) != 0xFFFF )
            goto LABEL_166;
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
LABEL_168:
    a2 = *(_QWORD *)a2;
    if ( !a2 )
      return;
  }
  v107 = *v4;
  while ( 1 )
  {
    v19 = *(_QWORD *)(a2 + 32);
    v20 = UdpCompartmentSet;
    v108 = 0LL;
    v21 = ***(_DWORD ***)(v19 + 8);
    if ( (unsigned int)(*(_DWORD *)(v19 + 24) - 1) > 1 )
    {
      if ( v21 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
        RtlReleaseScalableReadLock(v20, v115, v104);
      }
      v43 = *(__int64 **)(CompartmentUnderLock + 32);
      v44 = 0;
      v45 = *v43;
      v46 = (unsigned __int16)__ROR2__(WORD1(v107), 8);
      v47 = *(_QWORD *)(*v43 + 8 * (v46 >> 8) + 232);
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v47) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47, &v121);
        _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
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
                v52 = a1;
                v110[0] = 0;
                break;
              }
              LOBYTE(v50) = v49 & 3;
              if ( v51(v49 & 0xFFFFFFFFFFFFFFFCuLL, v50, v110) != -1 )
              {
                v52 = a1;
                if ( !v110[0] || !a1 || v110[0] == *(_WORD *)(a1 + 24) )
                  break;
              }
            }
            v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
            v49 = *v48;
            if ( !*v48 )
              goto LABEL_82;
          }
LABEL_76:
          if ( v44 >= v106 )
          {
            v87 = 10 * v106 + 1;
            v106 = v87;
            if ( v87 <= v44 || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v87, 0x43456E49u)) == 0LL )
            {
              v56 = 0;
              v106 = v44;
LABEL_83:
              _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
              v57 = v106;
              if ( v44 < v106 )
                *((_QWORD *)Src + v44) = 0LL;
              v58 = 0;
              if ( v44 )
                v58 = v56;
              if ( v58 )
              {
                j = 0LL;
                v113 = 0LL;
LABEL_89:
                v59 = 0;
                if ( !v57 )
                  goto LABEL_50;
                v60 = Src;
                do
                {
                  v61 = *v60 & 0xFFFFFFFFFFFFFFFCuLL;
                  if ( !v61 )
                    break;
                  v62 = v61 - 112;
                  if ( v58 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v62 + 8));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v61 - 112)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v62 + 8));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, &v122);
                      _InterlockedIncrement((volatile signed __int32 *)(v62 + 8));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
                    }
                    if ( (*(_DWORD *)(v62 + 20) & 8) != 0 )
                      UdpDeliverDatagrams(a1, v62, a2, &v107, &v113, &v108);
                    else
                      _InterlockedDecrement((volatile signed __int32 *)(v62 + 8));
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 16), 0xFFFFFFFF) == 1 )
                  {
                    if ( KeGetCurrentIrql() )
                    {
                      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v62 + 160);
                    }
                    else
                    {
                      *(_QWORD *)(v62 + 160) = 0LL;
                      UdpCleanupEndpointWorkQueueRoutine();
                    }
                  }
                  ++v59;
                  ++v60;
                }
                while ( v59 < v57 );
LABEL_49:
                j = v113;
                goto LABEL_50;
              }
              v65 = 1;
              v66 = a1;
              v67 = v107;
              v68 = WORD1(v107);
              v109 = *(_QWORD *)(a2 + 32);
              v102 = 1;
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
              v69 = *(_WORD *)(a1 + 24);
              v70 = *(_DWORD *)(a2 + 48) - 8;
              if ( (dword_1C01E4FD4 & 0x20000) != 0 )
              {
                memset(v126, 0, sizeof(v126));
                memset(v125, 0, sizeof(v125));
                InetSetSockAddr(
                  v69,
                  0,
                  (__int64)v126,
                  **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
                  v68);
                InetSetSockAddr(v69, 0, (__int64)v125, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), v67);
                if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
                {
                  v89 = SOCKADDR_SIZE(v69);
                  Template_qqqbqbqq((unsigned int)v126, v89, v90, 17, v69, v89, (__int64)v126, v89, (__int64)v125, 4, 1);
                }
                v66 = a1;
              }
              if ( v69 == 2 )
              {
                WfpInTransportShimV4Discard(
                  *(_QWORD *)(a2 + 32),
                  *(_QWORD *)(a2 + 24),
                  17,
                  v68,
                  v67,
                  *(_BYTE *)(a2 + 16) & 1,
                  v70,
                  8,
                  *(_QWORD *)(a2 + 56),
                  *(_DWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 8),
                  4);
              }
              else
              {
                if ( v69 != 23 )
                  goto LABEL_121;
                WfpInTransportShimV6Discard(
                  *(_QWORD *)(a2 + 32),
                  *(_QWORD *)(a2 + 24),
                  17,
                  v68,
                  v67,
                  *(_BYTE *)(a2 + 16) & 1,
                  v70,
                  8,
                  *(_QWORD *)(a2 + 56),
                  *(_DWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 8),
                  4);
              }
              v66 = a1;
LABEL_121:
              j = *(_QWORD *)a2;
              if ( *(_QWORD *)a2 )
              {
                v83 = v109;
                while ( 1 )
                {
                  v84 = UdpBeginDelivery(v66, j);
                  v108 = v84;
                  if ( !v84 )
                    break;
                  if ( v68 != *(_WORD *)(v84 + 2) )
                    goto LABEL_122;
                  if ( v83 != *(_QWORD *)(j + 32) )
                    goto LABEL_122;
                  ++v65;
                  *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = -1073741249;
                  v102 = v65;
                  InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v67, v68, j, 8, 4);
                  j = *(_QWORD *)j;
                  if ( !j )
                    goto LABEL_122;
                  v66 = a1;
                }
                j = *(_QWORD *)j;
                if ( j )
                {
                  do
                  {
                    v108 = UdpBeginDelivery(a1, j);
                    if ( v108 )
                      break;
                    j = *(_QWORD *)j;
                  }
                  while ( j );
                  v65 = v102;
                }
              }
LABEL_122:
              v71 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
              v113 = j;
              *(_DWORD *)(v71 + *(_QWORD *)(a1 + 128) + 8) += v65;
              v57 = v106;
              goto LABEL_89;
            }
            if ( Src )
            {
              memmove(PoolWithTag, Src, 8LL * v44);
              if ( !v101 )
                ExFreePoolWithTag(Src, 0x43456E49u);
            }
            Src = PoolWithTag;
            v52 = a1;
            v101 = 0;
          }
          if ( (*(_BYTE *)v48 & 3) == 1 )
          {
            v53 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v45 + 128);
            if ( !v53 || (LOBYTE(v50) = 1, v53(*v48 & 0xFFFFFFFFFFFFFFFCuLL, v50, v52, v19, a2)) )
            {
              v54 = v44++;
              *((_QWORD *)Src + v54) = *v48;
            }
          }
          v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
          for ( i = *v48; *v48; i = *v48 )
          {
            v50 = (unsigned __int8)i;
            if ( (i & 3) != 0 )
            {
              v63 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v45 + 112);
              if ( !v63 )
              {
                v111 = 0;
                goto LABEL_76;
              }
              LOBYTE(v50) = i & 3;
              if ( v63(i & 0xFFFFFFFFFFFFFFFCuLL, v50, &v111) != -1 && (!v111 || !v52 || v111 == *(_WORD *)(v52 + 24)) )
                goto LABEL_76;
            }
            v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
          }
        }
      }
LABEL_82:
      v56 = 1;
      goto LABEL_83;
    }
    if ( v21 == 1 )
    {
      v22 = UdpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(UdpCompartmentSet);
      v22 = InetGetCompartmentUnderLock(v20, v21, 0LL);
      RtlReleaseScalableReadLock(v20, v116, v105);
    }
    v23 = **(_QWORD ***)(v22 + 32);
    v24 = (unsigned __int16)__ROR2__(WORD1(v107), 8);
    v25 = v23[(v24 >> 8) + 29];
    v109 = v25;
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_WORD *)(v25 + 16) )
    {
      v27 = *(_QWORD *)(v25 + 24);
      v28 = *(_QWORD *)(v27 + 24LL * (unsigned __int8)v24 + 8) == 0LL;
      v29 = v27 + 24LL * (unsigned __int8)v24;
      if ( v28 || (*(_DWORD *)v29 & 8) == 0 )
      {
        v30 = a1;
LABEL_29:
        v31 = *(_QWORD *)(v29 + 8);
        if ( !v31 )
          goto LABEL_43;
        while ( 1 )
        {
          v32 = v31 & 3;
          if ( (v31 & 3) != 0 )
          {
            v33 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v23[14];
            if ( v33 )
            {
              v34 = v33(v31 & 0xFFFFFFFFFFFFFFFCuLL, v32, &v112);
              if ( v34 == -1 || v112 && v112 != *(_WORD *)(v30 + 24) || v34 && v34 != *(_QWORD *)(v19 + 16) )
                goto LABEL_113;
            }
            else
            {
              v112 = 0;
            }
            if ( v32 == 1 )
            {
              v35 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v23[17];
              if ( !v35 || v35(v31 & 0xFFFFFFFFFFFFFFFCuLL, 1LL, 0LL) )
              {
                v36 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v23[16];
                if ( !v36 || (LOBYTE(v26) = 1, v36(v31 & 0xFFFFFFFFFFFFFFFCuLL, v26, v30, v19, 0LL)) )
                {
LABEL_42:
                  v25 = v109;
                  goto LABEL_43;
                }
              }
            }
          }
LABEL_113:
          v31 = *(_QWORD *)(v31 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v31 )
            goto LABEL_42;
        }
      }
      v30 = a1;
      if ( !*(_QWORD *)(v29 + 16) )
        goto LABEL_29;
      v91 = LookupEndpointFromPerProcEndpointTable(v29, a1, v19);
      v31 = v91;
      if ( !v91 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v23, v91, a1, v19, 1) )
        goto LABEL_29;
    }
    else
    {
      v31 = 0LL;
    }
LABEL_43:
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
    v37 = v31 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v37 )
    {
      v38 = v37 - 112;
      _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v124);
        _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v124);
      }
      if ( (*(_DWORD *)(v38 + 20) & 8) != 0 )
      {
        UdpDeliverDatagrams(a1, v38, a2, &v107, &v113, &v108);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
        UdpDiscardDatagrams(a1, a2, (unsigned int)&v107, (unsigned int)&v113, (__int64)&v108);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v38 + 160);
        }
        else
        {
          *(_QWORD *)(v38 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
      goto LABEL_49;
    }
    v72 = *(_QWORD *)(a2 + 32);
    v73 = 1;
    v74 = a1;
    v75 = v107;
    v76 = WORD1(v107);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
    v77 = *(_WORD *)(a1 + 24);
    v78 = *(_DWORD *)(a2 + 48) - 8;
    v109 = v72;
    v103 = 1;
    if ( (dword_1C01E4FD4 & 0x20000) != 0 )
    {
      memset(v128, 0, sizeof(v128));
      memset(v127, 0, sizeof(v127));
      InetSetSockAddr(
        v77,
        0,
        (__int64)v128,
        **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
        v76);
      InetSetSockAddr(v77, 0, (__int64)v127, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), v75);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
      {
        v92 = SOCKADDR_SIZE(v77);
        Template_qqqbqbqq((unsigned int)v128, v92, v93, 17, v77, v92, (__int64)v128, v92, (__int64)v127, 4, 1);
      }
      v73 = 1;
      v72 = v109;
      v74 = a1;
    }
    if ( v77 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        17,
        v76,
        v75,
        *(_BYTE *)(a2 + 16) & 1,
        v78,
        8,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
LABEL_126:
      v74 = a1;
      v72 = v109;
      v73 = 1;
      goto LABEL_127;
    }
    if ( v77 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        17,
        v76,
        v75,
        *(_BYTE *)(a2 + 16) & 1,
        v78,
        8,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
      goto LABEL_126;
    }
LABEL_127:
    j = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2 )
      goto LABEL_131;
    while ( 1 )
    {
      v79 = *(_WORD **)(j + 72);
      v80 = -1073741811;
      v81 = 2;
      if ( v79 )
        goto LABEL_129;
      v94 = *(_QWORD *)(j + 8);
      if ( *(int *)(v94 + 140) < 0 )
        break;
      v95 = *(const IN6_ADDR **)(j + 24);
      if ( *(_WORD *)(v74 + 24) == 23 )
      {
        if ( !IN6_IS_ADDR_UNSPECIFIED(v95) )
          goto LABEL_205;
      }
      else if ( *(_DWORD *)v95->u.Byte )
      {
        goto LABEL_205;
      }
      if ( *(_DWORD *)(*(_QWORD *)(j + 32) + 24LL) != 4 )
      {
        v81 = 0;
        goto LABEL_211;
      }
LABEL_205:
      v96 = *(struct _NET_BUFFER **)(v94 + 8);
      v108 = (__int64)v96;
      if ( v96->DataLength >= 8 )
      {
        v79 = NdisGetDataBuffer(v96, 8u, (PVOID)(j + 88), 1u, 0);
        v97 = (unsigned __int16)__ROR2__(v79[2], 8);
        if ( v97 >= 8 )
        {
          v98 = (struct _NET_BUFFER *)v108;
          if ( v97 <= *(_DWORD *)(v108 + 24) )
          {
            if ( v79[3] )
            {
              if ( (unsigned int)InetChecksumDatagramAf(a1, j) == 0xFFFF )
              {
                v98 = (struct _NET_BUFFER *)v108;
LABEL_218:
                NetioAdvanceNetBuffer(v98, 8u);
                *(_DWORD *)(j + 48) += 8;
                *(_QWORD *)(j + 72) = v79;
                goto LABEL_212;
              }
            }
            else if ( *(_WORD *)(a1 + 24) != 23 )
            {
              goto LABEL_218;
            }
            v81 = 3;
            v80 = -1073741761;
          }
        }
      }
LABEL_211:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, j, 0, v81);
      v79 = 0LL;
      *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = v80;
      v76 = WORD1(v107);
      v75 = v107;
      v99 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v99 + *(_QWORD *)(a1 + 128) + 12);
LABEL_212:
      v74 = a1;
      v72 = v109;
      v73 = v103;
LABEL_129:
      v108 = (__int64)v79;
      if ( !v79 )
        goto LABEL_220;
      if ( v76 != v79[1] )
        goto LABEL_131;
      if ( v72 != *(_QWORD *)(j + 32) )
        goto LABEL_131;
      v103 = v73 + 1;
      *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = -1073741249;
      InetInspectReceiveDiscard(*(unsigned __int16 *)(v74 + 24), 17, v75, v76, j, 8, 4);
      j = *(_QWORD *)j;
      if ( !j )
        goto LABEL_131;
      v73 = v103;
      v72 = v109;
      v74 = a1;
    }
    v108 = 0LL;
LABEL_220:
    for ( j = *(_QWORD *)j; j; v74 = a1 )
    {
      v108 = UdpBeginDelivery(v74, j);
      if ( v108 )
        break;
      j = *(_QWORD *)j;
    }
LABEL_131:
    v82 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    v113 = j;
    *(_DWORD *)(v82 + *(_QWORD *)(a1 + 128) + 8) += v103;
LABEL_50:
    if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          v40 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
          CurrentMdlOffset = v40->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v40, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v40->DataOffset -= 8;
            v40->DataLength += 8;
            v40->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(a2 + 48) -= 8;
        }
        a2 = *(_QWORD *)a2;
      }
      while ( a2 != j );
    }
    a2 = j;
    if ( v108 )
      break;
LABEL_54:
    if ( !j )
      goto LABEL_55;
  }
  if ( j )
  {
    v107 = *(_QWORD *)v108;
    goto LABEL_54;
  }
LABEL_55:
  if ( !v101 )
    ExFreePoolWithTag(Src, 0x43456E49u);
}
