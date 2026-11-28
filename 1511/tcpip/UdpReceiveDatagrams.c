/*
 * XREFs of UdpReceiveDatagrams @ 0x1C005DB10
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C005DB00 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     UdpDeliverDatagrams @ 0x1C005E610 (UdpDeliverDatagrams.c)
 *     UdpBeginDelivery @ 0x1C005F230 (UdpBeginDelivery.c)
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetInspectReceiveDiscard @ 0x1C007C104 (InetInspectReceiveDiscard.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 *     UdpDiscardDatagrams @ 0x1C012FB74 (UdpDiscardDatagrams.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C0187448 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01874B0 (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rbx
  __int64 v4; // r12
  __int64 *v5; // rax
  __int64 v6; // rsi
  PERESOURCE v7; // r13
  unsigned __int16 v8; // cx
  __int64 v9; // rbx
  volatile signed __int32 *v10; // r14
  _DWORD *v11; // rdx
  __int64 v12; // r15
  __int64 v13; // rbx
  unsigned __int8 v14; // r15
  _LIST_ENTRY *Blink; // rax
  __int64 v16; // r8
  unsigned __int8 (__fastcall *SharedWaiters)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v18)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 i; // rsi
  struct _NET_BUFFER *v22; // rcx
  unsigned int CurrentMdlOffset; // eax
  _DWORD **v24; // rax
  unsigned int v25; // r14d
  _DWORD *v26; // r12
  unsigned __int64 v27; // rbx
  __int64 v28; // r15
  __int64 *j; // rbx
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // rax
  __int64 v32; // rdx
  unsigned __int8 (__fastcall *v33)(unsigned __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v34; // r8
  __int64 v35; // rcx
  char v36; // cl
  unsigned int v37; // eax
  __int64 v38; // r12
  unsigned int v39; // r14d
  _QWORD *v40; // rsi
  unsigned __int64 v41; // rbx
  __int64 v42; // rcx
  _LIST_ENTRY *v43; // rax
  int v44; // r15d
  __int64 v45; // r13
  __int64 v46; // rcx
  unsigned __int16 v47; // bx
  unsigned __int16 v48; // r12
  __int16 v49; // r14
  int v50; // esi
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // r12d
  __int64 v54; // r13
  __int64 v55; // rcx
  unsigned __int16 v56; // bx
  unsigned __int16 v57; // r15
  __int16 v58; // r14
  int v59; // esi
  __int64 v60; // rax
  __int64 v61; // r14
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // r14d
  unsigned int v66; // ecx
  volatile signed __int32 *PoolWithTag; // rax
  UCHAR v68; // al
  int v69; // r8d
  UCHAR v70; // al
  int v71; // r8d
  __int64 v72; // rax
  UCHAR v73; // al
  int v74; // r8d
  char v75; // [rsp+60h] [rbp-A0h]
  char v77; // [rsp+70h] [rbp-90h]
  unsigned int v78; // [rsp+74h] [rbp-8Ch]
  __int16 v79; // [rsp+78h] [rbp-88h]
  __int16 v80; // [rsp+7Ch] [rbp-84h] BYREF
  __int16 v81[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v82; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v83; // [rsp+88h] [rbp-78h] BYREF
  void *Src; // [rsp+90h] [rbp-70h]
  __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v86; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v87; // [rsp+A8h] [rbp-58h]
  _DWORD *v88; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v89; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v90; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+110h] [rbp+10h] BYREF
  _WORD v95[64]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v96[64]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD v97[64]; // [rsp+230h] [rbp+130h] BYREF
  _WORD v98[64]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _WORD v99[64]; // [rsp+330h] [rbp+230h] BYREF
  _WORD v100[64]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v101[40]; // [rsp+430h] [rbp+330h] BYREF

  v2 = v101;
  Src = v101;
  v4 = a1;
  v78 = 5;
  v77 = 1;
  while ( 1 )
  {
    v5 = (__int64 *)UdpBeginDelivery(v4, a2);
    if ( v5 )
      break;
    a2 = *(_QWORD *)a2;
    if ( !a2 )
      return;
  }
  v83 = *v5;
  if ( !a2 )
    return;
  while ( 2 )
  {
    v6 = *(_QWORD *)(a2 + 32);
    v7 = UdpPortPool;
    v86 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v6 + 24) - 1) <= 1 )
    {
      v8 = __ROR2__(WORD1(v83), 8);
      v9 = (unsigned __int8)v8;
      v10 = (volatile signed __int32 *)*((_QWORD *)&UdpPortPool[2].ActiveCount + ((unsigned __int64)v8 >> 8));
      v87 = v10;
      _InterlockedIncrement(v10 + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
      {
        _InterlockedDecrement(v10 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
        _InterlockedIncrement(v10 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( *((_WORD *)v10 + 8) )
      {
        v12 = *((_QWORD *)v10 + 3) + 24 * v9;
        if ( !*(_QWORD *)(v12 + 8)
          || (*(_DWORD *)v12 & 8) == 0
          || !*(_QWORD *)(v12 + 16)
          || (v72 = LookupEndpointFromPerProcEndpointTable(v12, v4, v6), (v13 = v72) == 0)
          || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v7, v72, v4, v6, 1) )
        {
          v13 = *(_QWORD *)(v12 + 8);
          if ( v13 )
          {
            while ( 1 )
            {
              v14 = v13 & 3;
              if ( (v13 & 3) != 0 )
              {
                Blink = v7[1].SystemResourcesList.Blink;
                if ( Blink )
                {
                  v16 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *, _DWORD **))Blink)(
                          v13 & 0xFFFFFFFFFFFFFFFCuLL,
                          v14,
                          &v80,
                          &v90);
                  if ( v16 == -1 )
                    goto LABEL_106;
                  if ( v90 )
                  {
                    v11 = **(_DWORD ***)(v6 + 8);
                    if ( *v90 != *v11 )
                      goto LABEL_106;
                  }
                  if ( v80 && v80 != *(_WORD *)(v4 + 24) || v16 && v16 != *(_QWORD *)(v6 + 16) )
                    goto LABEL_106;
                }
                else
                {
                  v80 = 0;
                  v90 = 0LL;
                }
                if ( v14 == 1 )
                {
                  SharedWaiters = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v7[1].SharedWaiters;
                  if ( !SharedWaiters || SharedWaiters(v13 & 0xFFFFFFFFFFFFFFFCuLL, 1LL, 0LL) )
                  {
                    v18 = *(unsigned __int8 (__fastcall **)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD))&v7[1].ActiveCount;
                    if ( !v18 || (LOBYTE(v11) = 1, v18(v13 & 0xFFFFFFFFFFFFFFFCuLL, v11, v4, v6, 0LL)) )
                    {
LABEL_27:
                      v10 = v87;
                      break;
                    }
                  }
                }
              }
LABEL_106:
              v13 = *(_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v13 )
                goto LABEL_27;
            }
          }
        }
      }
      else
      {
        v13 = 0LL;
      }
      _InterlockedDecrement(v10 + 2);
      v19 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v19 )
      {
        v20 = v19 - 112;
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v20) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20, &v91);
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
        }
        if ( (*(_DWORD *)(v20 + 20) & 8) != 0 )
        {
          UdpDeliverDatagrams(v4, v20, a2, &v83, &v85, &v86);
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 8));
          UdpDiscardDatagrams(v4, a2, (unsigned int)&v83, (unsigned int)&v85, (__int64)&v86);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 16), 0xFFFFFFFF) != 1 )
          goto LABEL_34;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v20 + 160);
        }
        else
        {
          *(_QWORD *)(v20 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
        i = v85;
        goto LABEL_35;
      }
      v53 = 1;
      v54 = *(_QWORD *)(a2 + 32);
      v55 = a1;
      v56 = v83;
      v57 = WORD1(v83);
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
      v58 = *(_WORD *)(a1 + 24);
      v59 = *(_DWORD *)(a2 + 48) - 8;
      if ( (dword_1C01BECB4 & 0x20000) != 0 )
      {
        memset(v97, 0, sizeof(v97));
        memset(v100, 0, sizeof(v100));
        InetSetSockAddr(
          v58,
          0,
          (__int64)v97,
          **(const IN_ADDR ***)(*(_QWORD *)(a2 + 32) + 16LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
          v57);
        InetSetSockAddr(v58, 0, (__int64)v100, *(const IN_ADDR **)(a2 + 24), *(_DWORD *)(a2 + 20), v56);
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
        {
          v73 = SOCKADDR_SIZE(v58);
          Template_qqqbqbqq((unsigned int)v97, v73, v74, 17, v58, v73, (__int64)v97, v73, (__int64)v100, 4, 1);
        }
        v55 = a1;
      }
      if ( v58 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(a2 + 32),
          *(_QWORD *)(a2 + 24),
          17,
          v57,
          v56,
          *(_BYTE *)(a2 + 16) & 1,
          v59,
          8,
          *(_QWORD *)(a2 + 56),
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 8),
          4);
      }
      else
      {
        if ( v58 != 23 )
          goto LABEL_112;
        WfpInTransportShimV6Discard(
          *(_QWORD *)(a2 + 32),
          *(_QWORD *)(a2 + 24),
          17,
          v57,
          v56,
          *(_BYTE *)(a2 + 16) & 1,
          v59,
          8,
          *(_QWORD *)(a2 + 56),
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 8),
          4);
      }
      v55 = a1;
LABEL_112:
      i = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 )
      {
        while ( 1 )
        {
          v60 = UdpBeginDelivery(v55, i);
          v61 = a1;
          v86 = (__int64 *)v60;
          if ( !v60 )
            break;
          if ( v57 != *(_WORD *)(v60 + 2) )
            goto LABEL_115;
          if ( v54 != *(_QWORD *)(i + 32) )
            goto LABEL_115;
          ++v53;
          *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
          InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v56, v57, i, 8, 4);
          i = *(_QWORD *)i;
          if ( !i )
            goto LABEL_115;
          v55 = a1;
        }
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v86 = (__int64 *)UdpBeginDelivery(a1, i);
          if ( v86 )
            break;
        }
      }
      else
      {
        v61 = a1;
      }
LABEL_115:
      v62 = *(_QWORD *)(v61 + 128);
      v63 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      v85 = i;
      *(_DWORD *)(v63 + v62 + 8) += v53;
      goto LABEL_35;
    }
    v24 = *(_DWORD ***)(v6 + 8);
    v25 = 0;
    Src = v2;
    v75 = 1;
    v26 = *v24;
    v27 = (unsigned __int16)__ROR2__(WORD1(v83), 8);
    v28 = *((_QWORD *)&UdpPortPool[2].ActiveCount + (v27 >> 8));
    _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v94);
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
    }
    if ( !*(_WORD *)(v28 + 16) )
      goto LABEL_67;
    j = (__int64 *)(*(_QWORD *)(v28 + 24) + 8 * (3LL * (unsigned __int8)v27 + 1));
    if ( !*j )
      goto LABEL_67;
    while ( 1 )
    {
      v89 = 0LL;
      v30 = *j;
      if ( !*j || (v30 & 3) != 0 )
      {
        v31 = v7[1].SystemResourcesList.Blink;
        if ( !v31 )
        {
          v81[0] = 0;
          v89 = 0LL;
          goto LABEL_144;
        }
        if ( ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, _DWORD **))v31)(
               v30 & 0xFFFFFFFFFFFFFFFCuLL,
               *j & 3,
               v81,
               &v89) != -1
          && (!v89 || !v26 || *v89 == *v26) )
        {
          v32 = a1;
          if ( !v81[0] || !a1 || v81[0] == *(_WORD *)(a1 + 24) )
            break;
        }
      }
      j = (__int64 *)(*j & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !*j )
        goto LABEL_67;
    }
LABEL_61:
    if ( v25 < v78 )
    {
LABEL_62:
      if ( (*(_BYTE *)j & 3) == 1 )
      {
        v33 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))&v7[1].ActiveCount;
        if ( !v33 || (v34 = v32, LOBYTE(v32) = 1, v33(*j & 0xFFFFFFFFFFFFFFFCuLL, v32, v34, v6, a2)) )
        {
          v35 = v25++;
          *((_QWORD *)Src + v35) = *j;
        }
      }
      for ( j = (__int64 *)(*j & 0xFFFFFFFFFFFFFFFCuLL); *j; j = (__int64 *)(*j & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v88 = 0LL;
        v42 = *j;
        if ( !*j || (v42 & 3) != 0 )
        {
          v43 = v7[1].SystemResourcesList.Blink;
          if ( !v43 )
          {
            v82 = 0;
            v88 = 0LL;
LABEL_144:
            v32 = a1;
            goto LABEL_61;
          }
          if ( ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, _DWORD **))v43)(
                 v42 & 0xFFFFFFFFFFFFFFFCuLL,
                 *j & 3,
                 &v82,
                 &v88) != -1
            && (!v88 || !v26 || *v88 == *v26) )
          {
            if ( !v82 )
              goto LABEL_144;
            v32 = a1;
            if ( !a1 || v82 == *(_WORD *)(a1 + 24) )
              goto LABEL_61;
          }
        }
      }
LABEL_67:
      v36 = 1;
      v37 = v78;
      goto LABEL_68;
    }
    v66 = 10 * v78 + 1;
    v78 = v66;
    if ( v66 > v25 )
    {
      PoolWithTag = (volatile signed __int32 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v66, 0x43456E49u);
      v87 = PoolWithTag;
      if ( PoolWithTag )
      {
        if ( Src )
        {
          memmove((void *)PoolWithTag, Src, 8LL * v25);
          if ( !v77 )
            ExFreePoolWithTag(Src, 0x43456E49u);
          PoolWithTag = v87;
        }
        v32 = a1;
        v77 = 0;
        Src = (void *)PoolWithTag;
        goto LABEL_62;
      }
    }
    v36 = 0;
    v37 = v25;
    v75 = 0;
    v78 = v25;
LABEL_68:
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
    if ( v25 < v37 )
      *((_QWORD *)Src + v25) = 0LL;
    if ( !v25 )
    {
      v36 = 0;
      v75 = 0;
    }
    if ( v36 )
    {
      v38 = a1;
      i = 0LL;
      v85 = 0LL;
      goto LABEL_74;
    }
    v44 = 1;
    v45 = *(_QWORD *)(a2 + 32);
    v46 = a1;
    v47 = v83;
    v48 = WORD1(v83);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
    v49 = *(_WORD *)(a1 + 24);
    v50 = *(_DWORD *)(a2 + 48) - 8;
    if ( (dword_1C01BECB4 & 0x20000) != 0 )
    {
      memset(v99, 0, sizeof(v99));
      memset(v95, 0, sizeof(v95));
      InetSetSockAddr(
        v49,
        0,
        (__int64)v99,
        **(const IN_ADDR ***)(*(_QWORD *)(a2 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
        v48);
      InetSetSockAddr(v49, 0, (__int64)v95, *(const IN_ADDR **)(a2 + 24), *(_DWORD *)(a2 + 20), v47);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
      {
        v68 = SOCKADDR_SIZE(v49);
        Template_qqqbqbqq((unsigned int)v99, v68, v69, 17, v49, v68, (__int64)v99, v68, (__int64)v95, 4, 1);
      }
      v46 = a1;
    }
    if ( v49 == 2 )
    {
      WfpInTransportShimV4Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        17,
        v48,
        v47,
        *(_BYTE *)(a2 + 16) & 1,
        v50,
        8,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
LABEL_102:
      v46 = a1;
      goto LABEL_103;
    }
    if ( v49 == 23 )
    {
      WfpInTransportShimV6Discard(
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24),
        17,
        v48,
        v47,
        *(_BYTE *)(a2 + 16) & 1,
        v50,
        8,
        *(_QWORD *)(a2 + 56),
        *(_DWORD *)(a2 + 64),
        *(_QWORD *)(a2 + 8),
        4);
      goto LABEL_102;
    }
LABEL_103:
    i = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2 )
      goto LABEL_104;
    while ( 1 )
    {
      v64 = UdpBeginDelivery(v46, i);
      v86 = (__int64 *)v64;
      if ( !v64 )
        break;
      if ( v48 != *(_WORD *)(v64 + 2) || v45 != *(_QWORD *)(i + 32) )
        goto LABEL_104;
      ++v44;
      v46 = a1;
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
      v65 = *(_DWORD *)(i + 48) - 8;
      v79 = *(_WORD *)(a1 + 24);
      if ( (dword_1C01BECB4 & 0x20000) != 0 )
      {
        memset(v98, 0, sizeof(v98));
        memset(v96, 0, sizeof(v96));
        InetSetSockAddr(
          v79,
          0,
          (__int64)v98,
          **(const IN_ADDR ***)(*(_QWORD *)(i + 32) + 16LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 32) + 16LL) + 8LL),
          v47);
        InetSetSockAddr(v79, 0, (__int64)v96, *(const IN_ADDR **)(i + 24), *(_DWORD *)(i + 20), v48);
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
        {
          v70 = SOCKADDR_SIZE(v79);
          Template_qqqbqbqq((unsigned int)v98, v70, v71, 17, v71, v70, (__int64)v98, v70, (__int64)v96, 4, 1);
        }
        v46 = a1;
      }
      if ( v79 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(i + 32),
          *(_QWORD *)(i + 24),
          17,
          v47,
          v48,
          *(_BYTE *)(i + 16) & 1,
          v65,
          8,
          *(_QWORD *)(i + 56),
          *(_DWORD *)(i + 64),
          *(_QWORD *)(i + 8),
          4);
      }
      else
      {
        if ( v79 != 23 )
          goto LABEL_125;
        WfpInTransportShimV6Discard(
          *(_QWORD *)(i + 32),
          *(_QWORD *)(i + 24),
          17,
          v47,
          v48,
          *(_BYTE *)(i + 16) & 1,
          v65,
          8,
          *(_QWORD *)(i + 56),
          *(_DWORD *)(i + 64),
          *(_QWORD *)(i + 8),
          4);
      }
      v46 = a1;
LABEL_125:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_104;
    }
    i = *(_QWORD *)i;
    if ( !i )
    {
LABEL_104:
      v38 = a1;
      goto LABEL_105;
    }
    v38 = a1;
    do
    {
      v86 = (__int64 *)UdpBeginDelivery(a1, i);
      if ( v86 )
        break;
      i = *(_QWORD *)i;
    }
    while ( i );
LABEL_105:
    v51 = *(_QWORD *)(v38 + 128);
    v52 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    v85 = i;
    *(_DWORD *)(v52 + v51 + 8) += v44;
LABEL_74:
    v39 = 0;
    if ( v78 )
    {
      v40 = Src;
      do
      {
        if ( (*v40 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
          break;
        v41 = (*v40 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
        if ( v75 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v93);
            _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
          }
          if ( (*(_DWORD *)(v41 + 20) & 8) != 0 )
            UdpDeliverDatagrams(v38, v41, a2, &v83, &v85, &v86);
          else
            _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 16), 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v41 + 160);
          }
          else
          {
            *(_QWORD *)(v41 + 160) = 0LL;
            UdpCleanupEndpointWorkQueueRoutine();
          }
        }
        ++v39;
        ++v40;
      }
      while ( v39 < v78 );
LABEL_34:
      i = v85;
    }
LABEL_35:
    if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    {
      do
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          v22 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
          CurrentMdlOffset = v22->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v22, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v22->DataOffset -= 8;
            v22->DataLength += 8;
            v22->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(a2 + 48) -= 8;
        }
        a2 = *(_QWORD *)a2;
      }
      while ( a2 != i );
    }
    a2 = i;
    if ( !v86 )
    {
LABEL_44:
      v4 = a1;
      if ( !i )
        goto LABEL_45;
      v2 = Src;
      continue;
    }
    break;
  }
  if ( i )
  {
    v83 = *v86;
    goto LABEL_44;
  }
LABEL_45:
  if ( !v77 )
    ExFreePoolWithTag(Src, 0x43456E49u);
}
