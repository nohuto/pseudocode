/*
 * XREFs of TcpMatchReceive @ 0x1C003F5D0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 * Callees:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpComputeHashKey @ 0x1C002A13C (TcpComputeHashKey.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 *     TcpResetSend @ 0x1C00B4FD4 (TcpResetSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B5FEC (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B614C (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpEncodeIpHash @ 0x1C0119684 (TcpEncodeIpHash.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C0187448 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01874B0 (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  unsigned int *v8; // r13
  __int64 v9; // rax
  ULONG_PTR v10; // r8
  int v11; // ecx
  __int16 v12; // bx
  unsigned int v13; // r12d
  KSPIN_LOCK **v14; // r15
  KSPIN_LOCK *v15; // rsi
  volatile signed __int32 *v16; // r14
  char v17; // r12
  _RTL_DYNAMIC_HASH_TABLE *v18; // r14
  ULONG_PTR v19; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v21; // rsi
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v23; // rdx
  _LIST_ENTRY **v24; // rcx
  _LIST_ENTRY *Flink; // r8
  __int64 v26; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v27; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rbx
  __int16 v29; // r14
  __int16 v30; // si
  PKSPIN_LOCK v31; // rbx
  int v32; // edx
  _DWORD *v33; // rcx
  __int64 v34; // rsi
  PERESOURCE v35; // r12
  unsigned __int16 v36; // cx
  __int64 v37; // rbx
  __int64 v38; // r14
  _DWORD *v39; // rdx
  __int64 v40; // rsi
  __int64 v41; // rbx
  __int64 v42; // r14
  unsigned __int8 v43; // si
  _LIST_ENTRY *Blink; // rax
  __int64 v45; // r9
  unsigned __int8 (__fastcall *SharedWaiters)(_QWORD, _QWORD, _QWORD); // rax
  unsigned __int8 (__fastcall *v47)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v48; // rbx
  __int64 v49; // r14
  __int64 v50; // rbx
  __int64 v51; // rax
  int v52; // esi
  int v53; // esi
  bool v54; // zf
  __int64 v55; // r9
  unsigned int v56; // r12d
  int v57; // ebx
  _SLIST_ENTRY *v58; // rbx
  ULONG_PTR v59; // rax
  __int64 v60; // rbx
  __int64 v61; // rax
  __int64 v62; // r15
  int v63; // esi
  __int64 v64; // r8
  unsigned int v65; // esi
  int v66; // eax
  __int64 v67; // r9
  unsigned int v68; // esi
  __int64 v69; // r12
  __int64 v70; // rsi
  unsigned __int16 v71; // r14
  __int16 *v72; // r15
  int v73; // ecx
  int v74; // eax
  __int16 v75; // r10
  int v76; // r9d
  int v77; // edx
  int v78; // r8d
  int v79; // eax
  __int64 v80; // rax
  ULONG v81; // esi
  struct _NET_BUFFER *v82; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v84; // r12
  __int64 v85; // rsi
  unsigned int v86; // eax
  __int16 v87; // r14
  __int16 v88; // bx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v89; // rax
  volatile signed __int32 *v90; // rbx
  __int64 v91; // rsi
  __int16 v92; // bx
  __int64 v93; // rax
  UCHAR v94; // al
  int v95; // r8d
  __int64 v96; // [rsp+28h] [rbp-D8h]
  char v97; // [rsp+60h] [rbp-A0h]
  char v98; // [rsp+61h] [rbp-9Fh]
  _QWORD *v99; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v100; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v101; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  __int16 v103; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v104; // [rsp+90h] [rbp-70h]
  unsigned __int16 v105; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v106; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v107; // [rsp+A8h] [rbp-58h]
  __int64 v108; // [rsp+B0h] [rbp-50h]
  _QWORD *v109; // [rsp+B8h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v111; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *v113; // [rsp+F8h] [rbp-8h]
  __int64 v114; // [rsp+100h] [rbp+0h]
  __int64 v115; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v119[128]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v120[128]; // [rsp+1E0h] [rbp+E0h] BYREF

  v113 = a4;
  memset(&Context, 0, sizeof(Context));
  v8 = a4;
  v98 = 0;
  v97 = 0;
  v9 = a2[1];
  v109 = (_QWORD *)a3;
  v10 = a2[10];
  v99 = a2;
  v11 = *(_DWORD *)(v9 + 216);
  Signature = v10;
  if ( (_BYTE)v11 == 1 )
  {
    if ( (v11 & 0x3200) == 0 )
    {
      if ( (v11 & 0xD00) == 0 )
        goto LABEL_5;
      v97 = 1;
    }
    v98 = 1;
    if ( *(_DWORD *)(a1 + 200) != 1 )
    {
      v86 = TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      LOWORD(v10) = v86;
      Signature = v86;
      v97 = 0;
      v98 = 0;
    }
  }
LABEL_5:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v12 = PartitionMask;
        v13 = *v8;
        v108 = (unsigned __int16)v10;
        v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (v10 & (unsigned __int16)PartitionMask));
        v15 = *v14;
        v16 = (volatile signed __int32 *)&(*v14)[8 * (v13 & (_DWORD)(*v14)[1]) + 8];
        _InterlockedIncrement(v16);
        if ( !KeTestSpinLock(v15) )
        {
          _InterlockedDecrement(v16);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &v116);
          _InterlockedIncrement(v16);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
        }
        if ( v12 != PartitionMask )
        {
          v87 = v108;
          do
          {
            _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (v13 & (_DWORD)(*v14)[1]) + 8]);
            v88 = PartitionMask;
            v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (unsigned __int16)(v87 & PartitionMask));
            RtlAcquireScalableReadLockAtDpcLevel(*v14, v13);
          }
          while ( v88 != PartitionMask );
        }
        v17 = v97;
        if ( v97 )
          v18 = (_RTL_DYNAMIC_HASH_TABLE *)v14[2];
        else
          v18 = (_RTL_DYNAMIC_HASH_TABLE *)v14[1];
        v19 = Signature;
        *(_OWORD *)&Context.ChainHead = 0LL;
        NextEntryHashTable = RtlLookupEntryHashTable(v18, Signature, &Context);
        v21 = (__int64)v99;
        if ( NextEntryHashTable )
        {
          while ( 1 )
          {
            if ( v97 )
              p_Blink = &NextEntryHashTable[-3].Linkage.Blink;
            else
              p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( *((_WORD *)p_Blink + 57) == a6 && *((_WORD *)p_Blink + 56) == a5 && p_Blink[2] == (_LIST_ENTRY *)a1 )
            {
              v23 = p_Blink[3];
              if ( v23->Flink[1].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(v21 + 32) + 16LL) )
              {
                v24 = *(_LIST_ENTRY ***)(v21 + 24);
                Flink = v23[1].Flink;
                if ( *(_WORD *)(a1 + 24) == 23 )
                {
                  if ( Flink->Blink == v24[1] && Flink->Flink == *v24 )
                  {
LABEL_19:
                    _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
                    _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
                    {
                      v26 = (__int64)v109;
                      TcpTcbReceive(a1, p_Blink, &v99, v109, v8, 0LL);
                      if ( v99 == (_QWORD *)v26 )
                        return;
                      LOWORD(v10) = Signature;
                    }
                    else
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
                      TcpDereferenceTcb(p_Blink);
                      LOWORD(v10) = Signature;
                    }
                    goto LABEL_5;
                  }
                }
                else if ( LODWORD(Flink->Flink) == *(_DWORD *)v24 )
                {
                  goto LABEL_19;
                }
              }
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v18, &Context);
            if ( !NextEntryHashTable )
            {
              v19 = Signature;
              break;
            }
          }
        }
        if ( !v18[3].NumEntries )
          goto LABEL_26;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v89 = RtlLookupEntryHashTable(v18 + 3, v19, &Context);
        if ( !v89 )
          goto LABEL_150;
        do
        {
          v90 = (volatile signed __int32 *)&v89[-1].Linkage.Blink;
          if ( v97 )
            v90 = (volatile signed __int32 *)&v89[-2].Linkage.Blink;
          if ( *((_WORD *)v90 + 63) == a6
            && *((_WORD *)v90 + 62) == a5
            && *((_QWORD *)v90 + 9) == a1
            && *(_QWORD *)(*((_QWORD *)v90 + 10) + 16LL) == *(_QWORD *)(*(_QWORD *)(v21 + 32) + 16LL)
            && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v90 + 26, *(_QWORD *)(v21 + 24)) )
          {
            _InterlockedIncrement(v90 + 2);
            _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v90);
            if ( (*((_BYTE *)v90 + 130) & 1) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v90);
              TcpDereferenceSynTcb(v90);
              LOWORD(v10) = Signature;
              goto LABEL_5;
            }
            v91 = (__int64)v109;
            TcpSynTcbReceive(a1, v90, &v99, v109, v8);
            if ( v99 != (_QWORD *)v91 )
            {
              LOWORD(v10) = Signature;
              goto LABEL_5;
            }
            return;
          }
          v89 = RtlGetNextEntryHashTable(v18 + 3, &Context);
        }
        while ( v89 );
        v19 = Signature;
LABEL_150:
        v17 = v97;
LABEL_26:
        v27 = v18 + 1;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v28 = RtlLookupEntryHashTable(v27, v19, &Context);
        if ( !v28 )
        {
LABEL_27:
          v29 = v108;
          _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
          v30 = PartitionMask;
          v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (unsigned __int16)(v29 & PartitionMask));
          v31 = *v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*v14, &LockHandle);
          v32 = 0;
          if ( *((int *)v31 + 2) >= 0 )
          {
            v33 = v31 + 8;
            do
            {
              while ( *v33 )
                ;
              ++v32;
              v33 += 16;
            }
            while ( v32 <= *((_DWORD *)v31 + 2) );
          }
          if ( v30 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v92 = PartitionMask;
              v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (unsigned __int16)(v29 & PartitionMask));
              RtlAcquireScalableWriteLockAtDpcLevel(*v14, &LockHandle);
            }
            while ( v92 != PartitionMask );
          }
          if ( (a7 & 2) != 0 && *((_DWORD *)v14 + 24) == 640 )
            *((_DWORD *)v14 + 24) = *v8;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_36:
          if ( (a7 & 2) == 0 )
          {
            v60 = (__int64)v99;
            goto LABEL_77;
          }
          v34 = (__int64)v99;
          v35 = TcpPortPool;
          v36 = __ROR2__(a5, 8);
          v108 = v99[4];
          v37 = (unsigned __int8)v36;
          v114 = (__int64)v99;
          v38 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v36 >> 8));
          v115 = v38;
          _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v118);
            _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
          }
          if ( *(_WORD *)(v38 + 16) )
          {
            v40 = *(_QWORD *)(v38 + 24) + 24 * v37;
            if ( !*(_QWORD *)(v40 + 8)
              || (*(_DWORD *)v40 & 8) == 0
              || !*(_QWORD *)(v40 + 16)
              || (v93 = LookupEndpointFromPerProcEndpointTable(v40, a1, v108), (v41 = v93) == 0)
              || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v35, v93, a1, v108, 2) )
            {
              v41 = *(_QWORD *)(v40 + 8);
              if ( v41 )
              {
                v42 = v108;
                while ( 1 )
                {
                  v43 = v41 & 3;
                  if ( (v41 & 3) != 0 )
                  {
                    Blink = v35[1].SystemResourcesList.Blink;
                    if ( Blink )
                    {
                      v45 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *, _DWORD **))Blink)(
                              v41 & 0xFFFFFFFFFFFFFFFCuLL,
                              v43,
                              &v103,
                              &v111);
                      if ( v45 == -1 )
                        goto LABEL_73;
                      if ( v111 )
                      {
                        v39 = **(_DWORD ***)(v42 + 8);
                        if ( *v111 != *v39 )
                          goto LABEL_73;
                      }
                      if ( v103 && v103 != *(_WORD *)(a1 + 24) || v45 && v45 != *(_QWORD *)(v42 + 16) )
                        goto LABEL_73;
                    }
                    else
                    {
                      v103 = 0;
                      v111 = 0LL;
                    }
                    if ( v43 == 2 )
                    {
                      SharedWaiters = (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, _QWORD))v35[1].SharedWaiters;
                      if ( !SharedWaiters || (LOBYTE(v39) = 2, SharedWaiters(v41 & 0xFFFFFFFFFFFFFFFCuLL, v39, 0LL)) )
                      {
                        v47 = *(unsigned __int8 (__fastcall **)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD))&v35[1].ActiveCount;
                        if ( !v47 || (LOBYTE(v39) = 2, v47(v41 & 0xFFFFFFFFFFFFFFFCuLL, v39, a1, v42, 0LL)) )
                        {
LABEL_55:
                          v8 = v113;
                          v38 = v115;
                          break;
                        }
                      }
                    }
                  }
LABEL_73:
                  v41 = *(_QWORD *)(v41 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( !v41 )
                    goto LABEL_55;
                }
              }
            }
            v34 = v114;
          }
          else
          {
            v41 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
          v48 = v41 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v48 )
          {
            v49 = v48 - 120;
            _InterlockedIncrement((volatile signed __int32 *)(v48 - 120 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v48 - 120 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v49 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v49 + 8), &v117);
              _InterlockedIncrement((volatile signed __int32 *)(v49 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
            }
            if ( (*(_BYTE *)(v49 + 28) & 5) == 5 )
            {
              if ( v97 )
              {
                v58 = (_SLIST_ENTRY *)Signature;
                LOBYTE(v96) = 1;
                v59 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(v34 + 32), v99[3], a6, a5, v96);
                Signature = (unsigned int)v59;
              }
              else
              {
                v104 = a5;
                v107 = a6;
                v50 = v99[3];
                v51 = *(_QWORD *)(v34 + 32);
                if ( *(_QWORD *)(v51 + 48) )
                  v52 = *(_DWORD *)(v51 + 48);
                else
                  v52 = RtlComputeToeplitzHash(
                          &TcpToeplitzHashContext,
                          **(_QWORD **)(v51 + 16),
                          *(unsigned __int16 *)(a1 + 72),
                          *(unsigned __int16 *)(a1 + 72));
                v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v50, *(unsigned __int16 *)(a1 + 72), 0LL) ^ v52;
                v54 = *(_WORD *)(a1 + 24) == 23;
                v105 = v104;
                v106 = v107;
                if ( v54 )
                {
                  v55 = 32LL;
                  v56 = 34;
                }
                else
                {
                  v55 = 8LL;
                  v56 = 10;
                }
                v57 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v106, 2LL, v55);
                v58 = (_SLIST_ENTRY *)(v53 ^ ((unsigned int)RtlComputeToeplitzHash(
                                                              &TcpToeplitzHashContext,
                                                              &v105,
                                                              2LL,
                                                              v56) ^ v57) & 0x7FFFFFC0 | 0x80000000LL);
                v59 = Signature;
              }
              TcpListenerReceive(a1, v49, (__int64 *)&v99, (__int64)v109, v8, v59, v58);
              v60 = (__int64)v99;
              if ( v99 == v109 )
              {
                if ( *v8 == *((_DWORD *)v14 + 24) )
                {
                  RtlAcquireScalableWriteLockAtDpcLevel(*v14, &LockHandle);
                  if ( *v8 == *((_DWORD *)v14 + 24) )
                    *((_DWORD *)v14 + 24) = 640;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
                return;
              }
              goto LABEL_110;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v49 + 16));
            TcpDereferenceListener(v48 - 120);
          }
          v60 = (__int64)v99;
LABEL_110:
          if ( *v8 == *((_DWORD *)v14 + 24) )
          {
            RtlAcquireScalableWriteLockAtDpcLevel(*v14, &LockHandle);
            if ( *v8 == *((_DWORD *)v14 + 24) )
              *((_DWORD *)v14 + 24) = 640;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v17 = v97;
LABEL_77:
          if ( !v98 || *(_DWORD *)(a1 + 200) != 1 )
            goto LABEL_86;
          v100 = a5;
          v101 = a6;
          v61 = *(_QWORD *)(v60 + 32);
          v62 = *(_QWORD *)(v60 + 24);
          if ( *(_QWORD *)(v61 + 48) )
            v63 = *(_DWORD *)(v61 + 48);
          else
            v63 = RtlComputeToeplitzHash(
                    &TcpToeplitzHashContext,
                    **(_QWORD **)(v61 + 16),
                    *(unsigned __int16 *)(a1 + 72),
                    *(unsigned __int16 *)(a1 + 72));
          v64 = *(unsigned __int16 *)(a1 + 72);
          if ( *(_WORD *)(a1 + 24) == 23 )
          {
            v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v62, v64, 0LL) ^ v63;
            if ( !v17 )
            {
              v66 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v101, 2LL, 32LL);
              v67 = 34LL;
              goto LABEL_84;
            }
          }
          else
          {
            v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v62, v64, 0LL) ^ v63;
            if ( !v17 )
            {
              v66 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v101, 2LL, 8LL);
              v67 = 10LL;
LABEL_84:
              v68 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v100, 2LL, v67) ^ v66 ^ v65;
              goto LABEL_85;
            }
          }
          v68 = TcpEncodeIpHash(v65, v101, v100, a1);
LABEL_85:
          if ( (v68 | 0x80000000LL) != Signature )
          {
            LOWORD(v10) = v68;
            Signature = v68 | 0x80000000LL;
            *(_DWORD *)(a1 + 200) = 0;
            continue;
          }
LABEL_86:
          v69 = (__int64)v109;
          if ( (_QWORD *)v60 == v109 )
            return;
          while ( 1 )
          {
            v70 = *(_QWORD *)(v60 + 72);
            *(_DWORD *)(*(_QWORD *)(v60 + 8) + 140LL) = 1073741862;
            v71 = *(_WORD *)(a1 + 24);
            v72 = *(__int16 **)(v60 + 72);
            if ( (dword_1C01BECB4 & 0x20000) != 0 )
            {
              InetSetSockAddr(
                v71,
                0,
                (unsigned int)v120,
                **(_QWORD **)(*(_QWORD *)(v60 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 32) + 16LL) + 8LL),
                v72[1]);
              InetSetSockAddr(v71, 0, (unsigned int)v119, *(_QWORD *)(v60 + 24), *(_DWORD *)(v60 + 20), *v72);
              if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
              {
                v94 = SOCKADDR_SIZE(v71);
                Template_qqqbqbqq((unsigned int)v120, v94, v95, 6, v71, v94, (__int64)v120, v94, (__int64)v119, 4, 1);
              }
            }
            v73 = 1;
            v74 = *(unsigned __int16 *)(a1 + 24);
            v75 = *(_WORD *)v70;
            v76 = *(unsigned __int16 *)(v70 + 2);
            v77 = 4 * (*(unsigned __int8 *)(v70 + 12) >> 4);
            v78 = *(_DWORD *)(v60 + 48) - v77;
            if ( v74 == 2 )
              break;
            if ( v74 == 23 )
            {
              v79 = WfpInTransportShimV6Discard(
                      *(_QWORD *)(v60 + 32),
                      *(_QWORD *)(v60 + 24),
                      6,
                      v76,
                      v75,
                      *(_BYTE *)(v60 + 16) & 1,
                      v78,
                      v77,
                      *(_QWORD *)(v60 + 56),
                      *(_DWORD *)(v60 + 64),
                      *(_QWORD *)(v60 + 8),
                      4);
              goto LABEL_90;
            }
LABEL_91:
            if ( (*(_BYTE *)(v70 + 13) & 4) == 0 && v73 == 1 )
              TcpResetSend(
                v70,
                a1,
                *(_QWORD *)(v60 + 32),
                *(_QWORD *)(v60 + 24),
                *(_DWORD *)(v60 + 20),
                *(_BYTE *)(v60 + 16) & 1);
            if ( (*(_BYTE *)(v60 + 16) & 8) == 0 )
            {
              v80 = *(_QWORD *)(v60 + 72);
              if ( v80 )
              {
                v81 = 4 * (*(unsigned __int8 *)(v80 + 12) >> 4);
                v82 = *(struct _NET_BUFFER **)(*(_QWORD *)(v60 + 8) + 8LL);
                CurrentMdlOffset = v82->CurrentMdlOffset;
                if ( CurrentMdlOffset < v81 )
                {
                  NdisRetreatNetBufferDataStart(v82, v81, 0, NetioAllocateMdl);
                }
                else
                {
                  v82->DataOffset -= v81;
                  v82->DataLength += v81;
                  v82->CurrentMdlOffset = CurrentMdlOffset - v81;
                }
                *(_DWORD *)(v60 + 48) -= v81;
              }
            }
            v60 = *(_QWORD *)v60;
            if ( v60 == v69 )
              return;
          }
          v79 = WfpInTransportShimV4Discard(
                  *(_QWORD *)(v60 + 32),
                  *(_QWORD *)(v60 + 24),
                  6,
                  v76,
                  v75,
                  *(_BYTE *)(v60 + 16) & 1,
                  v78,
                  v77,
                  *(_QWORD *)(v60 + 56),
                  *(_DWORD *)(v60 + 64),
                  *(_QWORD *)(v60 + 8),
                  4);
LABEL_90:
          v73 = v79;
          goto LABEL_91;
        }
        break;
      }
      while ( 1 )
      {
        v84 = (__int64)(v17 ? &v28[-1] : v28);
        if ( *(_WORD *)(v84 + 76) == a6
          && *(_WORD *)(v84 + 74) == a5
          && *(_QWORD *)(v84 + 48) == a1
          && *(_QWORD *)(*(_QWORD *)(v84 + 80) + 16LL) == *(_QWORD *)(*(_QWORD *)(v21 + 32) + 16LL)
          && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v84 + 88, *(_QWORD *)(v21 + 24)) )
        {
          break;
        }
        v17 = v97;
        v28 = RtlGetNextEntryHashTable(v27, &Context);
        if ( !v28 )
          goto LABEL_27;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v84 + 64));
      _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v84 + 56));
      if ( !*(_BYTE *)(v84 + 69) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v84 + 56));
        TcpDereferenceTimeWaitTcb(v84);
        LOWORD(v10) = Signature;
        continue;
      }
      break;
    }
    v85 = (__int64)v109;
    if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v84, &v99, v109) )
    {
      v17 = v97;
      goto LABEL_36;
    }
    if ( v99 != (_QWORD *)v85 )
    {
      LOWORD(v10) = Signature;
      continue;
    }
    break;
  }
}
