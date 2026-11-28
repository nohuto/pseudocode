/*
 * XREFs of TcpMatchReceive @ 0x1C0042230
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0041A80 (TcpPreValidatedReceive.c)
 * Callees:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     WfpInTransportShimV4Discard @ 0x1C00354C4 (WfpInTransportShimV4Discard.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0038DF8 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     WfpInTransportShimV6Discard @ 0x1C0078FD8 (WfpInTransportShimV6Discard.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     TcpComputeHashKey @ 0x1C00B7A44 (TcpComputeHashKey.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpEncodeIpHash @ 0x1C011ED70 (TcpEncodeIpHash.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C0196D84 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0196DEC (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  __int64 v7; // rax
  unsigned int *v10; // r13
  int v11; // edx
  ULONG_PTR v12; // rcx
  __int16 v13; // bx
  unsigned int v14; // r12d
  _RTL_DYNAMIC_HASH_TABLE **v15; // rsi
  KSPIN_LOCK *v16; // r14
  volatile signed __int32 *v17; // r15
  char v18; // r12
  _RTL_DYNAMIC_HASH_TABLE *v19; // r15
  ULONG_PTR v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v22; // r14
  __int64 p_Blink; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // r8
  _QWORD *v27; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rbx
  __int16 v29; // r15
  __int16 v30; // r14
  PKSPIN_LOCK v31; // rbx
  int v32; // edx
  _DWORD *v33; // rcx
  _QWORD *v34; // r15
  PKSPIN_LOCK v35; // rbx
  unsigned int v36; // r14d
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v38; // cx
  _QWORD *v39; // r12
  __int64 v40; // r14
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // r15
  __int64 v44; // r14
  __int64 v45; // rbx
  unsigned __int8 v46; // r15
  __int64 (__fastcall *v47)(unsigned __int64, _QWORD, __int16 *); // rax
  __int64 v48; // rax
  unsigned __int8 (__fastcall *v49)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v50)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v51; // r14
  unsigned __int64 v52; // r12
  __int64 v53; // rbx
  __int64 v54; // rax
  int v55; // r14d
  int v56; // r14d
  bool v57; // zf
  __int64 v58; // r9
  unsigned int v59; // r15d
  int v60; // ebx
  ULONG_PTR v61; // rbx
  ULONG_PTR v62; // rax
  _QWORD *v63; // rbx
  PKSPIN_LOCK v64; // rbx
  int v65; // edx
  _DWORD *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // r14
  int v69; // ebx
  __int64 v70; // r8
  unsigned int v71; // ebx
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // ebx
  _QWORD *v75; // rbx
  _QWORD *v76; // r12
  __int64 v77; // rsi
  __int16 v78; // r14
  unsigned __int16 *v79; // r15
  int v80; // ecx
  int v81; // eax
  __int16 v82; // r10
  int v83; // r9d
  unsigned int v84; // edx
  unsigned int v85; // r8d
  int v86; // eax
  __int64 v87; // rax
  ULONG v88; // esi
  struct _NET_BUFFER *v89; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v91; // r12
  _QWORD *v92; // r14
  unsigned int v93; // eax
  __int16 v94; // r15
  __int16 v95; // bx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v96; // rax
  volatile signed __int32 *v97; // rbx
  _QWORD *v98; // rsi
  __int16 v99; // bx
  __int64 v100; // rax
  UCHAR v101; // al
  int v102; // r8d
  ULONG_PTR v103; // [rsp+30h] [rbp-D0h]
  char v104; // [rsp+60h] [rbp-A0h]
  char v105; // [rsp+61h] [rbp-9Fh]
  KIRQL v106[4]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v107; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v108; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  _QWORD *v110; // [rsp+80h] [rbp-80h] BYREF
  __int16 v111; // [rsp+88h] [rbp-78h] BYREF
  __int16 v112; // [rsp+90h] [rbp-70h]
  unsigned __int16 v113; // [rsp+98h] [rbp-68h]
  unsigned __int16 v114; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v115; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v116; // [rsp+B0h] [rbp-50h]
  _QWORD *v117; // [rsp+B8h] [rbp-48h]
  unsigned int v118; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v121; // [rsp+F8h] [rbp-8h]
  unsigned int *v122; // [rsp+100h] [rbp+0h]
  _QWORD *v123; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE v124; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v127[128]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v128[128]; // [rsp+1E0h] [rbp+E0h] BYREF

  v7 = a2[1];
  v110 = a2;
  v117 = a3;
  v10 = a4;
  v11 = *(_DWORD *)(v7 + 216);
  v12 = a2[10];
  v122 = a4;
  v105 = 0;
  v104 = 0;
  Signature = v12;
  if ( (_BYTE)v11 == 1 )
  {
    if ( (v11 & 0x3200) == 0 )
    {
      if ( (v11 & 0xD00) == 0 )
        goto LABEL_5;
      v104 = 1;
    }
    v105 = 1;
    if ( *(_DWORD *)(a1 + 200) != 1 )
    {
      v93 = TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      LOWORD(v12) = v93;
      Signature = v93;
      v104 = 0;
      v105 = 0;
    }
  }
LABEL_5:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v13 = PartitionMask;
        v14 = *v10;
        v116 = (unsigned __int16)v12;
        v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 128 * (v12 & (unsigned __int16)PartitionMask));
        v16 = (KSPIN_LOCK *)*v15;
        v17 = (volatile signed __int32 *)((char *)&(*v15)[1] + 64 * (v14 & (*v15)->TableSize) + 24);
        _InterlockedIncrement(v17);
        if ( !KeTestSpinLock(v16) )
        {
          _InterlockedDecrement(v17);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v16, &v124);
          _InterlockedIncrement(v17);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v124);
        }
        if ( v13 != PartitionMask )
        {
          v94 = v116;
          do
          {
            _InterlockedDecrement((volatile signed __int32 *)&(*v15)[1] + 16 * (v14 & (*v15)->TableSize) + 6);
            v95 = PartitionMask;
            v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable
                                             + 128 * (unsigned __int64)(unsigned __int16)(v94 & PartitionMask));
            RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, v14);
          }
          while ( v95 != PartitionMask );
        }
        v18 = v104;
        if ( v104 )
          v19 = v15[2];
        else
          v19 = v15[1];
        v20 = Signature;
        *(_OWORD *)&Context.ChainHead = 0LL;
        NextEntryHashTable = RtlLookupEntryHashTable(v19, Signature, &Context);
        v22 = v110;
        if ( NextEntryHashTable )
        {
          while ( 1 )
          {
            if ( v104 )
              p_Blink = (__int64)&NextEntryHashTable[-3].Linkage.Blink;
            else
              p_Blink = (__int64)&NextEntryHashTable[-2].Linkage.Blink;
            if ( *(_WORD *)(p_Blink + 114) == a6 && *(_WORD *)(p_Blink + 112) == a5 && *(_QWORD *)(p_Blink + 16) == a1 )
            {
              v24 = *(_QWORD **)(p_Blink + 24);
              if ( *(_QWORD *)(*v24 + 16LL) == *(_QWORD *)(v22[4] + 16LL) )
              {
                v25 = (_QWORD *)v22[3];
                v26 = (_QWORD *)v24[2];
                if ( *(_WORD *)(a1 + 24) == 23 )
                {
                  if ( v26[1] == v25[1] && *v26 == *v25 )
                  {
LABEL_19:
                    _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
                    _InterlockedDecrement((volatile signed __int32 *)&(*v15)[1] + 16 * (*v10 & (*v15)->TableSize) + 6);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                    if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
                    {
                      v27 = v117;
                      TcpTcbReceive(a1, p_Blink, &v110, v117, v10, 0LL);
                      if ( v110 == v27 )
                        return;
                      LOWORD(v12) = Signature;
                    }
                    else
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
                      TcpDereferenceTcb(p_Blink);
                      LOWORD(v12) = Signature;
                    }
                    goto LABEL_5;
                  }
                }
                else if ( *(_DWORD *)v26 == *(_DWORD *)v25 )
                {
                  goto LABEL_19;
                }
              }
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v19, &Context);
            if ( !NextEntryHashTable )
            {
              v20 = Signature;
              break;
            }
          }
        }
        if ( !v19[3].NumEntries )
          goto LABEL_23;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v96 = RtlLookupEntryHashTable(v19 + 3, v20, &Context);
        if ( !v96 )
          goto LABEL_152;
        do
        {
          v97 = (volatile signed __int32 *)&v96[-1].Linkage.Blink;
          if ( v104 )
            v97 = (volatile signed __int32 *)&v96[-2].Linkage.Blink;
          if ( *((_WORD *)v97 + 63) == a6
            && *((_WORD *)v97 + 62) == a5
            && *((_QWORD *)v97 + 9) == a1
            && *(_QWORD *)(*((_QWORD *)v97 + 10) + 16LL) == *(_QWORD *)(v22[4] + 16LL)
            && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(v97 + 26), v22[3]) )
          {
            _InterlockedIncrement(v97 + 2);
            _InterlockedDecrement((volatile signed __int32 *)&(*v15)[1] + 16 * (*v10 & (*v15)->TableSize) + 6);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v97);
            if ( (*((_BYTE *)v97 + 130) & 1) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v97);
              TcpDereferenceSynTcb(v97);
              LOWORD(v12) = Signature;
              goto LABEL_5;
            }
            v98 = v117;
            TcpSynTcbReceive(a1, v97, &v110, v117, v10);
            if ( v110 != v98 )
            {
              LOWORD(v12) = Signature;
              goto LABEL_5;
            }
            return;
          }
          v96 = RtlGetNextEntryHashTable(v19 + 3, &Context);
        }
        while ( v96 );
        v20 = Signature;
LABEL_152:
        v18 = v104;
LABEL_23:
        *(_OWORD *)&Context.ChainHead = 0LL;
        v28 = RtlLookupEntryHashTable(v19 + 1, v20, &Context);
        if ( !v28 )
        {
LABEL_24:
          v29 = v116;
          _InterlockedDecrement((volatile signed __int32 *)&(*v15)[1] + 16 * (*v10 & (*v15)->TableSize) + 6);
          v30 = PartitionMask;
          v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable
                                           + 128 * (unsigned __int64)(unsigned __int16)(v29 & PartitionMask));
          v31 = (PKSPIN_LOCK)*v15;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, &LockHandle);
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
              v99 = PartitionMask;
              v15 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable
                                               + 128 * (unsigned __int64)(unsigned __int16)(v29 & PartitionMask));
              RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v15, &LockHandle);
            }
            while ( v99 != PartitionMask );
          }
          if ( (a7 & 2) != 0 && *((_DWORD *)v15 + 24) == 640 )
            *((_DWORD *)v15 + 24) = *v10;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_33:
          if ( (a7 & 2) != 0 )
          {
            v34 = v110;
            v35 = TcpCompartmentSet;
            v123 = v110;
            v36 = ***(_DWORD ***)(v110[4] + 8LL);
            if ( v36 == 1 )
            {
              CompartmentUnderLock = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet, &v118, v106);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v35, v36, 0LL);
              RtlReleaseScalableReadLock((__int64)v35, v118, v106[0]);
            }
            v38 = __ROR2__(a5, 8);
            v39 = **(_QWORD ***)(CompartmentUnderLock + 32);
            v116 = v34[4];
            v40 = (unsigned __int8)v38;
            v41 = v39[((unsigned __int64)v38 >> 8) + 29];
            v121 = v41;
            _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v125);
              _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
            }
            if ( *(_WORD *)(v41 + 16) )
            {
              v43 = *(_QWORD *)(v41 + 24) + 24 * v40;
              if ( !*(_QWORD *)(v43 + 8)
                || (*(_DWORD *)v43 & 8) == 0
                || !*(_QWORD *)(v43 + 16)
                || (v100 = LookupEndpointFromPerProcEndpointTable(v43, a1, v116), (v44 = v100) == 0)
                || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v39, v100, a1, v116, 2) )
              {
                v44 = *(_QWORD *)(v43 + 8);
                if ( v44 )
                {
                  v45 = v116;
                  while ( 1 )
                  {
                    v46 = v44 & 3;
                    if ( (v44 & 3) != 0 )
                    {
                      v47 = (__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v39[14];
                      if ( v47 )
                      {
                        v48 = v47(v44 & 0xFFFFFFFFFFFFFFFCuLL, v46, &v111);
                        if ( v48 == -1 || v111 && v111 != *(_WORD *)(a1 + 24) || v48 && v48 != *(_QWORD *)(v45 + 16) )
                          goto LABEL_105;
                      }
                      else
                      {
                        v111 = 0;
                      }
                      if ( v46 == 2 )
                      {
                        v49 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v39[17];
                        if ( !v49 || (LOBYTE(v42) = 2, v49(v44 & 0xFFFFFFFFFFFFFFFCuLL, v42, 0LL)) )
                        {
                          v50 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v39[16];
                          if ( !v50 || (LOBYTE(v42) = 2, v50(v44 & 0xFFFFFFFFFFFFFFFCuLL, v42, a1, v45, 0LL)) )
                          {
LABEL_52:
                            v41 = v121;
                            v10 = v122;
                            break;
                          }
                        }
                      }
                    }
LABEL_105:
                    v44 = *(_QWORD *)(v44 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( !v44 )
                      goto LABEL_52;
                  }
                }
              }
              v34 = v123;
            }
            else
            {
              v44 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
            v51 = v44 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v51 )
            {
              v52 = v51 - 120;
              _InterlockedIncrement((volatile signed __int32 *)(v51 - 120 + 16));
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v51 - 120 + 8)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v52 + 16));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v52 + 8), &v126);
                _InterlockedIncrement((volatile signed __int32 *)(v52 + 16));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v126);
              }
              if ( (*(_BYTE *)(v52 + 28) & 5) == 5 )
              {
                if ( v104 )
                {
                  v61 = Signature;
                  v62 = (unsigned int)TcpComputeHashKey(a1, v34[4], v110[3], a6, a5, 1);
                  Signature = (unsigned int)v62;
                }
                else
                {
                  v112 = a5;
                  v113 = a6;
                  v53 = v110[3];
                  v54 = v34[4];
                  if ( *(_QWORD *)(v54 + 48) )
                    v55 = *(_DWORD *)(v54 + 48);
                  else
                    v55 = RtlComputeToeplitzHash(
                            &TcpToeplitzHashContext,
                            **(_QWORD **)(v54 + 16),
                            *(unsigned __int16 *)(a1 + 72),
                            *(unsigned __int16 *)(a1 + 72));
                  v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v53, *(unsigned __int16 *)(a1 + 72), 0LL) ^ v55;
                  v57 = *(_WORD *)(a1 + 24) == 23;
                  v115 = v112;
                  v114 = v113;
                  if ( v57 )
                  {
                    v58 = 32LL;
                    v59 = 34;
                  }
                  else
                  {
                    v58 = 8LL;
                    v59 = 10;
                  }
                  v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v114, 2LL, v58);
                  v61 = (v60 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v115, 2LL, v59)) & 0x7FFFFFC0 ^ v56 | 0x80000000LL;
                  v62 = Signature;
                }
                v103 = v61;
                v63 = v117;
                TcpListenerReceive(a1, v52, &v110, v117, v10, v62, v103);
                if ( v110 == v63 )
                {
                  if ( *v10 == *((_DWORD *)v15 + 24) )
                  {
                    RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v15, &LockHandle);
                    if ( *v10 == *((_DWORD *)v15 + 24) )
                      *((_DWORD *)v15 + 24) = 640;
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  }
                  return;
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v52 + 16));
                TcpDereferenceListener(v51 - 120);
              }
            }
            if ( *v10 == *((_DWORD *)v15 + 24) )
            {
              v64 = (PKSPIN_LOCK)*v15;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v15)->Flags, &LockHandle);
              v65 = 0;
              if ( *((int *)v64 + 2) >= 0 )
              {
                v66 = v64 + 8;
                do
                {
                  while ( *v66 )
                    ;
                  ++v65;
                  v66 += 16;
                }
                while ( v65 <= *((_DWORD *)v64 + 2) );
              }
              if ( *v10 == *((_DWORD *)v15 + 24) )
                *((_DWORD *)v15 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v18 = v104;
            }
            else
            {
              v18 = v104;
            }
          }
          if ( !v105 || *(_DWORD *)(a1 + 200) != 1 )
            goto LABEL_89;
          v107 = a5;
          v108 = a6;
          v67 = v110[4];
          v68 = v110[3];
          if ( *(_QWORD *)(v67 + 48) )
            v69 = *(_DWORD *)(v67 + 48);
          else
            v69 = RtlComputeToeplitzHash(
                    &TcpToeplitzHashContext,
                    **(_QWORD **)(v67 + 16),
                    *(unsigned __int16 *)(a1 + 72),
                    *(unsigned __int16 *)(a1 + 72));
          v70 = *(unsigned __int16 *)(a1 + 72);
          if ( *(_WORD *)(a1 + 24) == 23 )
          {
            v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v68, v70, 0LL) ^ v69;
            if ( !v18 )
            {
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v108, 2LL, 32LL);
              v73 = 34LL;
              goto LABEL_87;
            }
          }
          else
          {
            v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v68, v70, 0LL) ^ v69;
            if ( !v18 )
            {
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v108, 2LL, 8LL);
              v73 = 10LL;
LABEL_87:
              v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v107, 2LL, v73) ^ v72 ^ v71;
              goto LABEL_88;
            }
          }
          v74 = TcpEncodeIpHash(v71, v108, v107, a1);
LABEL_88:
          if ( (v74 | 0x80000000LL) != Signature )
          {
            LOWORD(v12) = v74;
            Signature = v74 | 0x80000000LL;
            *(_DWORD *)(a1 + 200) = 0;
            continue;
          }
LABEL_89:
          v75 = v110;
          v76 = v117;
          if ( v110 == v117 )
            return;
          while ( 1 )
          {
            v77 = v75[9];
            *(_DWORD *)(v75[1] + 140LL) = 1073741862;
            v78 = *(_WORD *)(a1 + 24);
            v79 = (unsigned __int16 *)v75[9];
            if ( (dword_1C01CFF34 & 0x20000) != 0 )
            {
              InetSetSockAddr(
                v78,
                0,
                (__int64)v128,
                **(__int128 ***)(v75[4] + 16LL),
                *(_DWORD *)(*(_QWORD *)(v75[4] + 16LL) + 8LL),
                v79[1]);
              InetSetSockAddr(v78, 0, (__int64)v127, (__int128 *)v75[3], *((_DWORD *)v75 + 5), *v79);
              if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
              {
                v101 = SOCKADDR_SIZE(v78);
                Template_qqqbqbqq(
                  (unsigned int)v128,
                  v101,
                  v102,
                  6,
                  v78,
                  v101,
                  (__int64)v128,
                  v101,
                  (__int64)v127,
                  4,
                  1);
              }
            }
            v80 = 1;
            v81 = *(unsigned __int16 *)(a1 + 24);
            v82 = *(_WORD *)v77;
            v83 = *(unsigned __int16 *)(v77 + 2);
            v84 = 4 * (*(unsigned __int8 *)(v77 + 12) >> 4);
            v85 = *((_DWORD *)v75 + 12) - v84;
            if ( v81 == 2 )
              break;
            if ( v81 == 23 )
            {
              v86 = WfpInTransportShimV6Discard(
                      v75[4],
                      v75[3],
                      6,
                      v83,
                      v82,
                      v75[2] & 1,
                      v85,
                      v84,
                      v75[7],
                      *((_DWORD *)v75 + 16),
                      v75[1],
                      4);
              goto LABEL_93;
            }
LABEL_94:
            if ( (*(_BYTE *)(v77 + 13) & 4) == 0 && v80 == 1 )
              TcpResetSend(v77, a1, v75[4], v75[3], *((_DWORD *)v75 + 5), v75[2] & 1);
            if ( (v75[2] & 8) == 0 )
            {
              v87 = v75[9];
              if ( v87 )
              {
                v88 = 4 * (*(unsigned __int8 *)(v87 + 12) >> 4);
                v89 = *(struct _NET_BUFFER **)(v75[1] + 8LL);
                CurrentMdlOffset = v89->CurrentMdlOffset;
                if ( CurrentMdlOffset >= v88 )
                {
                  v89->DataOffset -= v88;
                  v89->DataLength += v88;
                  v89->CurrentMdlOffset = CurrentMdlOffset - v88;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v89, v88, 0, NetioAllocateMdl);
                }
                *((_DWORD *)v75 + 12) -= v88;
              }
            }
            v75 = (_QWORD *)*v75;
            if ( v75 == v76 )
              return;
          }
          v86 = WfpInTransportShimV4Discard(
                  v75[4],
                  (unsigned int *)v75[3],
                  6u,
                  v83,
                  v82,
                  v75[2] & 1,
                  v85,
                  v84,
                  v75[7],
                  *((_DWORD *)v75 + 16),
                  v75[1],
                  4);
LABEL_93:
          v80 = v86;
          goto LABEL_94;
        }
        break;
      }
      while ( 1 )
      {
        v91 = (__int64)(v18 ? &v28[-1] : v28);
        if ( *(_WORD *)(v91 + 76) == a6
          && *(_WORD *)(v91 + 74) == a5
          && *(_QWORD *)(v91 + 48) == a1
          && *(_QWORD *)(*(_QWORD *)(v91 + 80) + 16LL) == *(_QWORD *)(v22[4] + 16LL)
          && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), v91 + 88, v22[3]) )
        {
          break;
        }
        v18 = v104;
        v28 = RtlGetNextEntryHashTable(v19 + 1, &Context);
        if ( !v28 )
          goto LABEL_24;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v91 + 64));
      _InterlockedDecrement((volatile signed __int32 *)&(*v15)[1] + 16 * (*v10 & (*v15)->TableSize) + 6);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v91 + 56));
      if ( !*(_BYTE *)(v91 + 69) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v91 + 56));
        TcpDereferenceTimeWaitTcb(v91);
        LOWORD(v12) = Signature;
        continue;
      }
      break;
    }
    v92 = v117;
    if ( TcpTimeWaitTcbReceive(a1, v91, &v110, v117) )
    {
      v18 = v104;
      goto LABEL_33;
    }
    if ( v110 != v92 )
    {
      LOWORD(v12) = Signature;
      continue;
    }
    break;
  }
}
