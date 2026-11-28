/*
 * XREFs of TcpMatchReceive @ 0x1C004B1A0
 * Callers:
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C001F350 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     WfpInTransportShimV6Discard @ 0x1C0066BDC (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C007C9C8 (WfpInTransportShimV4Discard.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009D914 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00A0DA4 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C00A0DD4 (TcpComputeHashKey.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     TcpEncodeIpHash @ 0x1C0124868 (TcpEncodeIpHash.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01B35B8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01B3624 (ReferenceEndpointInAssignmentIfMatched.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  __int64 v7; // rax
  char v9; // r13
  ULONG_PTR v10; // r15
  _DWORD *v11; // r12
  int v12; // r8d
  __int16 v13; // bx
  _RTL_DYNAMIC_HASH_TABLE **v14; // r14
  KSPIN_LOCK *v15; // rdi
  volatile signed __int32 *v16; // r15
  _RTL_DYNAMIC_HASH_TABLE *v17; // r15
  ULONG_PTR v18; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rbx
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // r8
  _QWORD *v26; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v27; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  __int16 v29; // di
  PKSPIN_LOCK v30; // rbx
  int v31; // edx
  _DWORD *v32; // rcx
  PVOID v33; // rbx
  unsigned int v34; // edi
  __int64 CompartmentUnderLock; // rdi
  unsigned __int16 v36; // cx
  __int64 v37; // rbx
  unsigned __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rax
  bool v41; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v42; // rcx
  __int64 Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v44; // r15
  __int64 v45; // rdi
  unsigned __int8 v46; // al
  __int64 v47; // rax
  unsigned __int8 (__fastcall *v48)(unsigned __int64, __int64, _QWORD); // rax
  _LIST_ENTRY *v49; // rax
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rdi
  __int64 v52; // rdi
  __int64 v53; // rax
  int v54; // ebx
  int v55; // eax
  __int16 v56; // di
  int v57; // ebx
  __int64 v58; // r9
  int v59; // eax
  __int64 v60; // r9
  int v61; // ebx
  int v62; // eax
  __int64 v63; // rbx
  _QWORD *v64; // rbx
  __int64 v65; // rax
  unsigned __int64 v66; // rcx
  int v67; // ebx
  __int64 v68; // r8
  unsigned int v69; // ebx
  int v70; // eax
  __int64 v71; // r9
  unsigned int v72; // ebx
  _QWORD *v73; // rdi
  _QWORD *v74; // rbx
  __int64 v75; // r14
  __int16 v76; // r15
  int v77; // r15d
  int v78; // eax
  __int16 v79; // r10
  int v80; // r9d
  int v81; // edx
  int v82; // r8d
  int v83; // eax
  __int64 v84; // rax
  ULONG v85; // r14d
  struct _NET_BUFFER *v86; // rcx
  ULONG CurrentMdlOffset; // eax
  PKSPIN_LOCK v88; // rbx
  int v89; // edx
  _DWORD *v90; // rcx
  __int64 v91; // r9
  __int64 v92; // r9
  KSPIN_LOCK *v93; // rbx
  __int64 v94; // rdi
  _QWORD *v95; // rbx
  unsigned int v96; // eax
  unsigned int v97; // edi
  __int16 v98; // r15
  __int16 v99; // bx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v100; // rax
  __int64 v101; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v102; // rbx
  _QWORD *v103; // rbx
  __int16 v104; // r15
  __int16 v105; // bx
  __int64 v106; // rax
  int v107; // eax
  unsigned __int16 *v108; // rbx
  UCHAR v109; // al
  int v110; // r8d
  __int64 v111; // [rsp+30h] [rbp-D0h]
  __int64 v112; // [rsp+38h] [rbp-C8h]
  char v113; // [rsp+60h] [rbp-A0h]
  KIRQL v114[3]; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int16 v115; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v116; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v117; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  __int16 v119; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v120; // [rsp+90h] [rbp-70h]
  __int16 v121; // [rsp+98h] [rbp-68h]
  unsigned __int16 v122; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v123; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v124; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v125; // [rsp+B8h] [rbp-48h]
  __int64 v126; // [rsp+C0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v127; // [rsp+C8h] [rbp-38h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v128; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v129; // [rsp+D8h] [rbp-28h]
  unsigned int v130; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+100h] [rbp+0h] BYREF
  _DWORD *v133; // [rsp+118h] [rbp+18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v135; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v137[3]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v138[128]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v139[128]; // [rsp+200h] [rbp+100h] BYREF

  v7 = a2[1];
  v9 = 0;
  v10 = a2[10];
  v11 = a4;
  v120 = a3;
  v12 = *(_DWORD *)(v7 + 216);
  v133 = a4;
  v117 = a2;
  v113 = 0;
  Signature = v10;
  if ( (_BYTE)v12 == 1 )
  {
    if ( (v12 & 0x3200) == 0 )
    {
      if ( (v12 & 0xD00) == 0 )
        goto LABEL_5;
      v9 = 1;
    }
    v113 = 1;
    if ( *(_DWORD *)(a1 + 204) != 1 )
    {
      v96 = TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      LOWORD(v10) = v96;
      v9 = 0;
      Signature = v96;
      v113 = 0;
    }
  }
LABEL_5:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v13 = PartitionMask;
          v127 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(unsigned int)*v11;
          v125 = (unsigned __int16)v10;
          v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (v10 & (unsigned __int16)PartitionMask));
          v15 = (KSPIN_LOCK *)*v14;
          v16 = (volatile signed __int32 *)((char *)&(*v14)[1] + 64 * ((unsigned int)v127 & (*v14)->TableSize) + 24);
          _InterlockedIncrement(v16);
          if ( !KeTestSpinLock(v15) )
          {
            _InterlockedDecrement(v16);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &LockHandle);
            _InterlockedIncrement(v16);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( v13 != PartitionMask )
          {
            v97 = (unsigned int)v127;
            v98 = v125;
            do
            {
              _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (v97 & (*v14)->TableSize) + 6);
              v99 = PartitionMask;
              v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v98 & PartitionMask));
              RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)&(*v14)->Flags, v97);
            }
            while ( v99 != PartitionMask );
          }
          if ( v9 )
            v17 = v14[2];
          else
            v17 = v14[1];
          v18 = Signature;
          *(_OWORD *)&Context.ChainHead = 0LL;
          NextEntryHashTable = RtlLookupEntryHashTable(v17, Signature, &Context);
          v20 = v117;
          if ( NextEntryHashTable )
          {
            while ( 1 )
            {
              if ( v9 )
                v21 = 0xAAAAAAAAAAAAAA8LL;
              else
                v21 = 0xAAAAAAAAAAAAAA9LL;
              v22 = (__int64)&NextEntryHashTable[v21];
              if ( WORD1(NextEntryHashTable[v21 + 4].Signature) == a6
                && *(_WORD *)(v22 + 112) == a5
                && *(_QWORD *)(v22 + 16) == a1 )
              {
                v23 = *(_QWORD **)(v22 + 24);
                if ( *(_QWORD *)(*v23 + 16LL) == *(_QWORD *)(v20[4] + 16LL) )
                {
                  v24 = (_QWORD *)v20[3];
                  v25 = (_QWORD *)v23[2];
                  if ( *(_WORD *)(a1 + 24) == 23 )
                  {
                    if ( v25[1] == v24[1] && *v25 == *v24 )
                    {
LABEL_19:
                      _InterlockedIncrement((volatile signed __int32 *)(v22 + 104));
                      _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v11 & (*v14)->TableSize) + 6);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22);
                      if ( (*(_DWORD *)(v22 + 116) & 4) != 0 )
                      {
                        v26 = v120;
                        TcpTcbReceive(a1, v22, &v117, v120, v11, 0LL);
                        if ( v117 == v26 )
                          return;
                        LOWORD(v10) = Signature;
                      }
                      else
                      {
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22);
                        TcpDereferenceTcb(v22);
                        LOWORD(v10) = Signature;
                      }
                      goto LABEL_5;
                    }
                  }
                  else if ( *(_DWORD *)v25 == *(_DWORD *)v24 )
                  {
                    goto LABEL_19;
                  }
                }
              }
              NextEntryHashTable = RtlGetNextEntryHashTable(v17, &Context);
              if ( !NextEntryHashTable )
              {
                v18 = Signature;
                break;
              }
            }
          }
          if ( v17[3].NumEntries )
          {
            *(_OWORD *)&Context.ChainHead = 0LL;
            v100 = RtlLookupEntryHashTable(v17 + 3, v18, &Context);
            if ( v100 )
            {
              while ( 1 )
              {
                v101 = 0xAAAAAAAAAAAAAA9LL;
                if ( !v9 )
                  v101 = 0xAAAAAAAAAAAAAAALL;
                v102 = &v100[v101];
                v127 = v102;
                if ( HIWORD(v102[5].Linkage.Flink) == a6
                  && WORD2(v102[5].Linkage.Flink) == a5
                  && v102[3].Linkage.Flink == (_LIST_ENTRY *)a1
                  && v102[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(v20[4] + 16LL)
                  && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                        *(unsigned __int16 *)(a1 + 24),
                                        &v102[4].Linkage.Blink,
                                        v20[3]) )
                {
                  break;
                }
                v100 = RtlGetNextEntryHashTable(v17 + 3, &Context);
                if ( !v100 )
                  goto LABEL_26;
              }
              _InterlockedIncrement((volatile signed __int32 *)&v102->Linkage.Blink);
              _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v11 & (*v14)->TableSize) + 6);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v102);
              if ( (BYTE2(v102[5].Linkage.Blink) & 1) == 0 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v102);
                TcpDereferenceSynTcb(v102);
                LOWORD(v10) = Signature;
                continue;
              }
              v103 = v120;
              TcpSynTcbReceive(a1, v127, &v117, v120, v11);
              if ( v117 != v103 )
              {
                LOWORD(v10) = Signature;
                continue;
              }
              return;
            }
          }
          break;
        }
LABEL_26:
        v27 = v17 + 1;
        v10 = Signature;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v28 = RtlLookupEntryHashTable(v27, Signature, &Context);
        v128 = v28;
        if ( !v28 )
        {
LABEL_27:
          _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v11 & (*v14)->TableSize) + 6);
          v29 = PartitionMask;
          v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v125 & PartitionMask));
          v30 = (PKSPIN_LOCK)*v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v14)->Flags, &v132);
          v31 = 0;
          if ( *((int *)v30 + 2) >= 0 )
          {
            v32 = v30 + 8;
            do
            {
              while ( *v32 )
                ;
              ++v31;
              v32 += 16;
            }
            while ( v31 <= *((_DWORD *)v30 + 2) );
          }
          if ( v29 != PartitionMask )
          {
            v104 = v125;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
              v105 = PartitionMask;
              v14 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v104 & PartitionMask));
              RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v14, &v132);
            }
            while ( v105 != PartitionMask );
            v10 = Signature;
          }
          if ( (a7 & 2) != 0 && *((_DWORD *)v14 + 30) == 1280 )
            *((_DWORD *)v14 + 30) = *v11;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
LABEL_36:
          if ( (a7 & 2) != 0 )
          {
            v33 = TcpCompartmentSet;
            v126 = (__int64)v117;
            v34 = ***(_DWORD ***)(v117[4] + 8LL);
            if ( v34 == 1 )
            {
              CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v130, v114);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v33, v34, 0LL);
              RtlReleaseScalableReadLock((__int64)v33, v130, v114[0]);
            }
            v36 = __ROR2__(a5, 8);
            v127 = **(_RTL_DYNAMIC_HASH_TABLE_ENTRY ***)(CompartmentUnderLock + 32);
            v125 = *(_QWORD *)(v126 + 32);
            v37 = (unsigned __int8)v36;
            v38 = *(&v127[9].Signature + ((unsigned __int64)v36 >> 8));
            v129 = v38;
            _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v135);
              _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
            }
            if ( *(_WORD *)(v38 + 16) )
            {
              v40 = *(_QWORD *)(v38 + 24);
              v41 = *(_QWORD *)(v40 + 24 * v37 + 8) == 0LL;
              v42 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v40 + 24 * v37);
              v128 = v42;
              if ( v41 || ((__int64)v42->Linkage.Flink & 8) == 0 || !v42->Signature )
                goto LABEL_44;
              v106 = LookupEndpointFromPerProcEndpointTable(v42, a1, v125);
              Blink = v106;
              if ( !v106 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v127, v106, a1, v125, 2) )
              {
                v42 = v128;
LABEL_44:
                Blink = (__int64)v42->Linkage.Blink;
                if ( !Blink )
                  goto LABEL_58;
                v44 = v127;
                v45 = v125;
                while ( 1 )
                {
                  v46 = Blink & 3;
                  if ( (Blink & 3) != 0 )
                  {
                    if ( v44[4].Signature )
                    {
                      v47 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *))v44[4].Signature)(
                              Blink & 0xFFFFFFFFFFFFFFFCuLL,
                              v46,
                              &v119);
                      if ( v47 == -1 || v119 && v119 != *(_WORD *)(a1 + 24) || v47 && v47 != *(_QWORD *)(v45 + 16) )
                        goto LABEL_111;
                      v46 = Blink & 3;
                    }
                    else
                    {
                      v119 = 0;
                    }
                    if ( v46 == 2 )
                    {
                      v48 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v44[5].Signature;
                      if ( !v48 || (LOBYTE(v39) = 2, v48(Blink & 0xFFFFFFFFFFFFFFFCuLL, v39, 0LL)) )
                      {
                        v49 = v44[5].Linkage.Blink;
                        if ( !v49
                          || (LOBYTE(v39) = 2,
                              ((unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))v49)(
                                Blink & 0xFFFFFFFFFFFFFFFCuLL,
                                v39,
                                a1,
                                v45,
                                0LL)) )
                        {
LABEL_57:
                          v11 = v133;
                          v10 = Signature;
                          v38 = v129;
                          break;
                        }
                      }
                    }
                  }
LABEL_111:
                  Blink = *(_QWORD *)(Blink & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( !Blink )
                    goto LABEL_57;
                }
              }
            }
            else
            {
              Blink = 0LL;
            }
LABEL_58:
            _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
            v50 = Blink & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v50 )
            {
              v51 = v50 - 120;
              v129 = v50 - 120;
              _InterlockedIncrement((volatile signed __int32 *)(v50 - 120 + 16));
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v50 - 120 + 8)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v51 + 16));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v51 + 8), &v136);
                _InterlockedIncrement((volatile signed __int32 *)(v51 + 16));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
              }
              if ( (*(_BYTE *)(v51 + 28) & 5) == 5 )
              {
                if ( v9 )
                {
                  v63 = v10;
                  v10 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(v126 + 32), v117[3], a6, a5, 1);
                }
                else
                {
                  v121 = a5;
                  v122 = a6;
                  v52 = v117[3];
                  v53 = *(_QWORD *)(v126 + 32);
                  if ( *(_QWORD *)(v53 + 48) )
                    v54 = *(_DWORD *)(v53 + 48);
                  else
                    v54 = RtlComputeToeplitzHash(
                            &TcpToeplitzHashContext,
                            **(_QWORD **)(v53 + 16),
                            *(unsigned __int16 *)(a1 + 72),
                            *(unsigned __int16 *)(a1 + 72));
                  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v52, *(unsigned __int16 *)(a1 + 72), 0LL);
                  v56 = *(_WORD *)(a1 + 24);
                  v57 = v55 ^ v54;
                  v58 = 32LL;
                  v124 = v121;
                  v123 = v122;
                  if ( v56 != 23 )
                    v58 = 8LL;
                  LODWORD(Signature) = v57;
                  v59 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, v58);
                  v60 = 34LL;
                  v61 = v59;
                  if ( v56 != 23 )
                    v60 = 10LL;
                  v62 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v124, 2LL, v60);
                  v51 = v129;
                  v63 = (v61 ^ v62) & 0x7FFFFFC0 ^ (unsigned int)Signature | 0x80000000LL;
                }
                v111 = v63;
                v64 = v120;
                TcpListenerReceive(a1, v51, &v117, v120, v11, v10, v111);
                if ( v117 == v64 )
                {
                  if ( *v11 == *((_DWORD *)v14 + 30) )
                  {
                    RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v14, &v132);
                    if ( *v11 == *((_DWORD *)v14 + 30) )
                      *((_DWORD *)v14 + 30) = 1280;
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
                  }
                  return;
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v51 + 16));
                TcpDereferenceListener(v50 - 120);
              }
            }
            if ( *v11 == *((_DWORD *)v14 + 30) )
            {
              v88 = (PKSPIN_LOCK)*v14;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v14)->Flags, &v132);
              v89 = 0;
              if ( *((int *)v88 + 2) >= 0 )
              {
                v90 = v88 + 8;
                do
                {
                  while ( *v90 )
                    ;
                  ++v89;
                  v90 += 16;
                }
                while ( v89 <= *((_DWORD *)v88 + 2) );
              }
              if ( *v11 == *((_DWORD *)v14 + 30) )
                *((_DWORD *)v14 + 30) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
            }
          }
          if ( !v113 || *(_DWORD *)(a1 + 204) != 1 )
            goto LABEL_84;
          v115 = a5;
          v116 = a6;
          v65 = v117[4];
          v66 = v117[3];
          v129 = v66;
          if ( *(_QWORD *)(v65 + 48) )
          {
            v67 = *(_DWORD *)(v65 + 48);
          }
          else
          {
            v107 = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(v65 + 16),
                     *(unsigned __int16 *)(a1 + 72),
                     *(unsigned __int16 *)(a1 + 72));
            v66 = v129;
            v67 = v107;
          }
          v68 = *(unsigned __int16 *)(a1 + 72);
          if ( *(_WORD *)(a1 + 24) == 23 )
          {
            v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v66, v68, 0LL) ^ v67;
            if ( !v9 )
            {
              v70 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v116, 2LL, 32LL);
              v71 = 34LL;
              goto LABEL_82;
            }
          }
          else
          {
            v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v66, v68, 0LL) ^ v67;
            if ( !v9 )
            {
              v70 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v116, 2LL, 8LL);
              v71 = 10LL;
LABEL_82:
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v115, 2LL, v71) ^ v70 ^ v69;
              goto LABEL_83;
            }
          }
          v72 = TcpEncodeIpHash(v69, v116, v115, a1);
LABEL_83:
          if ( (v72 | 0x80000000LL) != v10 )
          {
            LOWORD(v10) = v72;
            Signature = v72 | 0x80000000LL;
            *(_DWORD *)(a1 + 204) = 0;
            continue;
          }
LABEL_84:
          v73 = v117;
          v74 = v120;
          if ( v117 == v120 )
            return;
          while ( 1 )
          {
            v75 = v73[9];
            *(_DWORD *)(v73[1] + 140LL) = 1073741862;
            v76 = *(_WORD *)(a1 + 24);
            if ( (dword_1C01F6F34 & 0x20000) != 0 )
            {
              v108 = (unsigned __int16 *)v73[9];
              InetSetSockAddr(
                v76,
                0,
                (__int64)v139,
                **(__int128 ***)(v73[4] + 16LL),
                *(_DWORD *)(*(_QWORD *)(v73[4] + 16LL) + 8LL),
                v108[1]);
              InetSetSockAddr(v76, 0, (__int64)v138, (__int128 *)v73[3], *((_DWORD *)v73 + 5), *v108);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
              {
                v109 = SOCKADDR_SIZE(v76);
                McTemplateK0qqqbqbqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v109,
                  v110,
                  6,
                  v76,
                  v109,
                  (__int64)v139,
                  v109,
                  (__int64)v138,
                  4,
                  1);
              }
              v74 = v120;
            }
            v77 = 1;
            v78 = *(unsigned __int16 *)(a1 + 24);
            v79 = *(_WORD *)v75;
            v80 = *(unsigned __int16 *)(v75 + 2);
            v81 = 4 * (*(unsigned __int8 *)(v75 + 12) >> 4);
            v82 = *((_DWORD *)v73 + 12) - v81;
            if ( v78 == 2 )
              break;
            if ( v78 == 23 )
            {
              v83 = WfpInTransportShimV6Discard(
                      v73[4],
                      v73[3],
                      6,
                      v80,
                      v79,
                      v73[2] & 1,
                      v82,
                      v81,
                      v73[7],
                      *((_DWORD *)v73 + 16),
                      v73[1],
                      4);
              goto LABEL_88;
            }
LABEL_89:
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
            {
              LODWORD(v112) = 0;
              v137[1] = 0LL;
              v137[0] = 0LL;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)v137,
                0,
                0,
                8,
                v77,
                v112);
            }
            if ( (*(_BYTE *)(v75 + 13) & 4) == 0 && v77 == 1 )
              TcpResetSend(v75, a1, v73[4], v73[3], *((_DWORD *)v73 + 5), v73[2] & 1);
            if ( (v73[2] & 8) == 0 )
            {
              v84 = v73[9];
              if ( v84 )
              {
                v85 = 4 * (*(unsigned __int8 *)(v84 + 12) >> 4);
                v86 = *(struct _NET_BUFFER **)(v73[1] + 8LL);
                CurrentMdlOffset = v86->CurrentMdlOffset;
                if ( CurrentMdlOffset >= v85 )
                {
                  v86->DataOffset -= v85;
                  v86->DataLength += v85;
                  v86->CurrentMdlOffset = CurrentMdlOffset - v85;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v86, v85, 0, NetioAllocateMdl);
                }
                *((_DWORD *)v73 + 12) -= v85;
              }
            }
            v73 = (_QWORD *)*v73;
            if ( v73 == v74 )
              return;
          }
          v83 = WfpInTransportShimV4Discard(
                  v73[4],
                  v73[3],
                  6,
                  v80,
                  v79,
                  v73[2] & 1,
                  v82,
                  v81,
                  v73[7],
                  *((_DWORD *)v73 + 16),
                  v73[1],
                  4);
LABEL_88:
          v77 = v83;
          goto LABEL_89;
        }
        break;
      }
      while ( 1 )
      {
        v91 = (__int64)(v9 ? &v28[-1] : v28);
        v126 = v91;
        if ( *(_WORD *)(v91 + 76) == a6
          && *(_WORD *)(v91 + 74) == a5
          && *(_QWORD *)(v91 + 48) == a1
          && *(_QWORD *)(*(_QWORD *)(v91 + 80) + 16LL) == *(_QWORD *)(v20[4] + 16LL)
          && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v91 + 88, v20[3]) )
        {
          break;
        }
        v28 = RtlGetNextEntryHashTable(v27, &Context);
        v128 = v28;
        if ( !v28 )
          goto LABEL_27;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v92 + 64));
      v93 = (KSPIN_LOCK *)(v92 + 56);
      _InterlockedDecrement((volatile signed __int32 *)&(*v14)[1] + 16 * (*v11 & (*v14)->TableSize) + 6);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v92 + 56));
      v94 = v126;
      if ( !*(_BYTE *)(v126 + 69) )
      {
        KeReleaseSpinLockFromDpcLevel(v93);
        TcpDereferenceTimeWaitTcb(v94);
        continue;
      }
      break;
    }
    v95 = v120;
    if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v126, &v117, v120) )
    {
      if ( v128 )
        goto LABEL_36;
      goto LABEL_27;
    }
    if ( v117 != v95 )
      continue;
    break;
  }
}
