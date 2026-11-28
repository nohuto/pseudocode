/*
 * XREFs of TcpMatchReceive @ 0x1C00244F0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00492A8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     InetInspectRespondDatagram @ 0x1C005A1A0 (InetInspectRespondDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C007754C (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C0077904 (TcpLogPacketDiscard.c)
 *     TcpComputeHashKey @ 0x1C007817C (TcpComputeHashKey.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00794D0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01A0CC0 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A0D2C (ReferenceEndpointInAssignmentIfMatched.c)
 */

void TcpMatchReceive(__int64 a1, ...)
{
  __int64 v1; // rax
  char v2; // r13
  ULONG_PTR v3; // r15
  int *v4; // r12
  int v6; // r10d
  __int16 v7; // bx
  _RTL_DYNAMIC_HASH_TABLE **v8; // r14
  KSPIN_LOCK *v9; // rdi
  volatile signed __int32 *v10; // r15
  _RTL_DYNAMIC_HASH_TABLE *v11; // r15
  ULONG_PTR v12; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v14; // rdi
  __int64 p_Blink; // rbx
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // r8
  _QWORD *v19; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  __int16 v22; // di
  PKSPIN_LOCK v23; // rbx
  int v24; // edx
  _DWORD *v25; // rcx
  PKSPIN_LOCK v26; // rbx
  unsigned int v27; // edi
  __int64 CompartmentUnderLock; // rdi
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rax
  bool v33; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v34; // rcx
  __int64 Blink; // rbx
  __int64 v36; // r15
  __int64 v37; // rdi
  unsigned __int8 v38; // al
  __int64 v39; // rax
  unsigned __int8 (__fastcall *v40)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v41)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // rdi
  __int64 v44; // rdi
  __int64 v45; // rax
  int v46; // ebx
  int v47; // eax
  __int16 v48; // di
  int v49; // ebx
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // r9
  int v53; // ebx
  int v54; // eax
  __int64 v55; // rbx
  _QWORD *v56; // rdi
  unsigned int v57; // eax
  _QWORD *v58; // rdi
  __int64 i; // r14
  __int64 v60; // rbx
  int v61; // ecx
  int v62; // r8d
  int v63; // eax
  __int64 v64; // rax
  ULONG v65; // ebx
  __int64 v66; // r9
  __int64 v67; // r9
  KSPIN_LOCK *v68; // rbx
  _QWORD *v69; // rbx
  unsigned int v70; // eax
  __int16 v71; // r15
  __int16 v72; // bx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v73; // rax
  _LIST_ENTRY **v74; // rbx
  _QWORD *v75; // rbx
  __int16 v76; // r15
  __int16 v77; // bx
  __int64 v78; // rax
  char v79; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v80; // [rsp+42h] [rbp-BEh]
  int v81; // [rsp+48h] [rbp-B8h]
  _QWORD *v82; // [rsp+48h] [rbp-B8h]
  int v83; // [rsp+48h] [rbp-B8h]
  __int64 v84; // [rsp+48h] [rbp-B8h]
  _LIST_ENTRY **v85; // [rsp+48h] [rbp-B8h]
  __int16 v86; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR Signature; // [rsp+58h] [rbp-A8h]
  __int16 v88; // [rsp+60h] [rbp-A0h]
  __int16 v89; // [rsp+68h] [rbp-98h]
  __int16 v90; // [rsp+70h] [rbp-90h] BYREF
  __int16 v91; // [rsp+78h] [rbp-88h] BYREF
  __int64 v92; // [rsp+80h] [rbp-80h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v93; // [rsp+88h] [rbp-78h]
  unsigned int v94; // [rsp+90h] [rbp-70h]
  unsigned __int64 v95; // [rsp+98h] [rbp-68h]
  __int64 v96; // [rsp+A0h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v101; // [rsp+108h] [rbp+8h] BYREF
  _QWORD *v102; // [rsp+168h] [rbp+68h] BYREF
  va_list va; // [rsp+168h] [rbp+68h]
  _QWORD *v104; // [rsp+170h] [rbp+70h]
  int *v105; // [rsp+178h] [rbp+78h]
  __int64 v106; // [rsp+180h] [rbp+80h]
  __int64 v107; // [rsp+188h] [rbp+88h]
  __int64 v108; // [rsp+190h] [rbp+90h]
  va_list va1; // [rsp+198h] [rbp+98h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v102 = va_arg(va1, _QWORD *);
  v104 = va_arg(va1, _QWORD *);
  v105 = va_arg(va1, int *);
  v106 = va_arg(va1, _QWORD);
  v107 = va_arg(va1, _QWORD);
  v108 = va_arg(va1, _QWORD);
  v1 = v102[1];
  v2 = 0;
  v3 = v102[10];
  v4 = v105;
  v79 = 0;
  Signature = v3;
  v6 = *(_DWORD *)(v1 + 216);
  if ( (_BYTE)v6 == 1 )
  {
    if ( (v6 & 0x3200) != 0 )
    {
      v79 = 1;
    }
    else
    {
      if ( (v6 & 0xD00) == 0 )
        goto LABEL_6;
      v2 = 1;
      v79 = 1;
    }
    if ( *(_DWORD *)(a1 + 204) != 1 )
    {
      v70 = TcpComputeHashKey(a1, v102[4], v102[3], (unsigned __int16)v107, v106, 1);
      LOWORD(v3) = v70;
      v2 = 0;
      Signature = v70;
      v79 = 0;
    }
  }
LABEL_6:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v7 = PartitionMask;
          v81 = *v4;
          v92 = (unsigned __int16)v3;
          v8 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (v3 & (unsigned __int16)PartitionMask));
          v9 = (KSPIN_LOCK *)*v8;
          v10 = (volatile signed __int32 *)((char *)&(*v8)[1] + 64 * (v81 & (*v8)->TableSize) + 24);
          _InterlockedIncrement(v10);
          if ( !KeTestSpinLock(v9) )
          {
            _InterlockedDecrement(v10);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v9, &v99);
            _InterlockedIncrement(v10);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v99);
          }
          if ( v7 != PartitionMask )
          {
            v71 = v92;
            do
            {
              _InterlockedDecrement((volatile signed __int32 *)&(*v8)[1] + 16 * (v81 & (*v8)->TableSize) + 6);
              v72 = PartitionMask;
              v8 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v71 & PartitionMask));
              RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)&(*v8)->Flags);
            }
            while ( v72 != PartitionMask );
          }
          if ( v2 )
            v11 = v8[2];
          else
            v11 = v8[1];
          v12 = Signature;
          *(_OWORD *)&Context.ChainHead = 0LL;
          NextEntryHashTable = RtlLookupEntryHashTable(v11, Signature, &Context);
          v14 = v102;
          if ( NextEntryHashTable )
          {
            while ( 1 )
            {
              if ( v2 )
                p_Blink = (__int64)&NextEntryHashTable[-3].Linkage.Blink;
              else
                p_Blink = (__int64)&NextEntryHashTable[-2].Linkage.Blink;
              if ( *(_WORD *)(p_Blink + 114) == (_WORD)v107
                && *(_WORD *)(p_Blink + 112) == (_WORD)v106
                && *(_QWORD *)(p_Blink + 16) == a1 )
              {
                v16 = *(_QWORD **)(p_Blink + 24);
                if ( *(_QWORD *)(*v16 + 16LL) == *(_QWORD *)(v14[4] + 16LL) )
                {
                  v17 = (_QWORD *)v14[3];
                  v18 = (_QWORD *)v16[2];
                  if ( *(_WORD *)(a1 + 24) == 23 )
                  {
                    if ( v18[1] == v17[1] && *v18 == *v17 )
                    {
LABEL_20:
                      _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
                      _InterlockedDecrement((volatile signed __int32 *)&(*v8)[1] + 16 * (*v4 & (*v8)->TableSize) + 6);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                      if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
                      {
                        v19 = v104;
                        TcpTcbReceive(a1, p_Blink, (_QWORD **)va, v104, v4, 0LL);
                        if ( v102 == v19 )
                          return;
                        LOWORD(v3) = Signature;
                      }
                      else
                      {
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
                        TcpDereferenceTcb(p_Blink);
                        LOWORD(v3) = Signature;
                      }
                      goto LABEL_6;
                    }
                  }
                  else if ( *(_DWORD *)v18 == *(_DWORD *)v17 )
                  {
                    goto LABEL_20;
                  }
                }
              }
              NextEntryHashTable = RtlGetNextEntryHashTable(v11, &Context);
              if ( !NextEntryHashTable )
              {
                v12 = Signature;
                break;
              }
            }
          }
          if ( v11[3].NumEntries )
          {
            *(_OWORD *)&Context.ChainHead = 0LL;
            v73 = RtlLookupEntryHashTable(v11 + 3, v12, &Context);
            if ( v73 )
            {
              while ( 1 )
              {
                v74 = &v73[-1].Linkage.Blink;
                if ( v2 )
                  v74 = &v73[-2].Linkage.Blink;
                v85 = v74;
                if ( *((_WORD *)v74 + 63) == (_WORD)v107
                  && *((_WORD *)v74 + 62) == (_WORD)v106
                  && v74[9] == (_LIST_ENTRY *)a1
                  && v74[10][1].Flink == *(_LIST_ENTRY **)(v14[4] + 16LL)
                  && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v74 + 13, v14[3]) )
                {
                  break;
                }
                v73 = RtlGetNextEntryHashTable(v11 + 3, &Context);
                if ( !v73 )
                  goto LABEL_24;
              }
              _InterlockedIncrement((volatile signed __int32 *)v74 + 2);
              _InterlockedDecrement((volatile signed __int32 *)&(*v8)[1] + 16 * (*v4 & (*v8)->TableSize) + 6);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v74);
              if ( (*((_BYTE *)v74 + 130) & 1) == 0 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v74);
                TcpDereferenceSynTcb(v74);
                LOWORD(v3) = Signature;
                continue;
              }
              v75 = v104;
              TcpSynTcbReceive(a1, v85, (_QWORD **)va, v104, v4);
              if ( v102 != v75 )
              {
                LOWORD(v3) = Signature;
                continue;
              }
              return;
            }
          }
          break;
        }
LABEL_24:
        v20 = v11 + 1;
        v3 = Signature;
        *(_OWORD *)&Context.ChainHead = 0LL;
        v21 = RtlLookupEntryHashTable(v20, Signature, &Context);
        v93 = v21;
        if ( !v21 )
        {
LABEL_25:
          _InterlockedDecrement((volatile signed __int32 *)&(*v8)[1] + 16 * (*v4 & (*v8)->TableSize) + 6);
          v22 = PartitionMask;
          v8 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v92 & PartitionMask));
          v23 = (PKSPIN_LOCK)*v8;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v8)->Flags, &LockHandle);
          v24 = 0;
          if ( *((int *)v23 + 2) >= 0 )
          {
            v25 = v23 + 8;
            do
            {
              while ( *v25 )
                ;
              ++v24;
              v25 += 16;
            }
            while ( v24 <= *((_DWORD *)v23 + 2) );
          }
          if ( v22 != PartitionMask )
          {
            v76 = v92;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v77 = PartitionMask;
              v8 = (_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + 152 * (unsigned __int16)(v76 & PartitionMask));
              RtlAcquireScalableWriteLockAtDpcLevel(*v8, &LockHandle);
            }
            while ( v77 != PartitionMask );
            v3 = Signature;
          }
          if ( (v108 & 2) != 0 && *((_DWORD *)v8 + 30) == 640 )
            *((_DWORD *)v8 + 30) = *v4;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_34:
          if ( (v108 & 2) == 0 )
          {
            v56 = v102;
LABEL_81:
            if ( v79 )
            {
              if ( *(_DWORD *)(a1 + 204) == 1 )
              {
                v57 = TcpComputeHashKey(a1, v56[4], v56[3], (unsigned __int16)v107, v106, v2 == 0);
                if ( v57 != v3 )
                {
                  LOWORD(v3) = v57;
                  Signature = v57;
                  *(_DWORD *)(a1 + 204) = 0;
                  continue;
                }
              }
            }
            v58 = v104;
            for ( i = (__int64)v102; (_QWORD *)i != v58; i = *(_QWORD *)i )
            {
              v60 = *(_QWORD *)(i + 72);
              *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = 1073741862;
              TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), i, 4LL);
              v63 = InetInspectRespondDatagram(
                      v61,
                      *(unsigned __int16 *)(a1 + 24),
                      v62,
                      *(unsigned __int16 *)(v60 + 2),
                      *(_WORD *)v60,
                      i,
                      4 * (*(unsigned __int8 *)(v60 + 12) >> 4));
              if ( (*(_BYTE *)(v60 + 13) & 4) == 0 && v63 == 1 )
                TcpResetSend(
                  v60,
                  a1,
                  *(_QWORD *)(i + 32),
                  *(_QWORD *)(i + 24),
                  *(_DWORD *)(i + 20),
                  *(_BYTE *)(i + 16) & 1);
              if ( (*(_BYTE *)(i + 16) & 8) == 0 )
              {
                v64 = *(_QWORD *)(i + 72);
                if ( v64 )
                {
                  v65 = 4 * (*(unsigned __int8 *)(v64 + 12) >> 4);
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(i + 8) + 8LL), v65, 0);
                  *(_DWORD *)(i + 48) -= v65;
                }
              }
            }
            return;
          }
          v26 = TcpCompartmentSet;
          v82 = v102;
          v27 = ***(_DWORD ***)(v102[4] + 8LL);
          if ( v27 == 1 )
          {
            CompartmentUnderLock = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v26, v27, 0LL);
            RtlReleaseScalableReadLock(v26, v94, v80);
          }
          v96 = **(_QWORD **)(CompartmentUnderLock + 32);
          v92 = v82[4];
          v29 = (unsigned __int16)__ROR2__(v106, 8);
          v30 = *(_QWORD *)(v96 + 8 * (v29 >> 8) + 232);
          v95 = v30;
          _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v100);
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v100);
          }
          if ( *(_WORD *)(v30 + 16) )
          {
            v32 = *(_QWORD *)(v30 + 24);
            v33 = *(_QWORD *)(v32 + 24LL * (unsigned __int8)v29 + 8) == 0LL;
            v34 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v32 + 24LL * (unsigned __int8)v29);
            v93 = v34;
            if ( v33 || ((__int64)v34->Linkage.Flink & 8) == 0 || !v34->Signature )
              goto LABEL_42;
            v78 = LookupEndpointFromPerProcEndpointTable(v34, a1, v92);
            Blink = v78;
            if ( !v78 || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v96, v78, a1, v92, 2) )
            {
              v34 = v93;
LABEL_42:
              Blink = (__int64)v34->Linkage.Blink;
              if ( !Blink )
                goto LABEL_55;
              v36 = v96;
              v37 = v92;
              while ( 1 )
              {
                v38 = Blink & 3;
                if ( (Blink & 3) != 0 )
                {
                  if ( *(_QWORD *)(v36 + 112) )
                  {
                    v39 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v36 + 112))(
                            Blink & 0xFFFFFFFFFFFFFFFCuLL,
                            v38,
                            &v86);
                    if ( v39 == -1 || v86 && v86 != *(_WORD *)(a1 + 24) || v39 && v39 != *(_QWORD *)(v37 + 16) )
                      goto LABEL_76;
                    v38 = Blink & 3;
                  }
                  else
                  {
                    v86 = 0;
                  }
                  if ( v38 == 2 )
                  {
                    v40 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(v36 + 136);
                    if ( !v40 || (LOBYTE(v31) = 2, v40(Blink & 0xFFFFFFFFFFFFFFFCuLL, v31, 0LL)) )
                    {
                      v41 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v36 + 128);
                      if ( !v41 || (LOBYTE(v31) = 2, v41(Blink & 0xFFFFFFFFFFFFFFFCuLL, v31, a1, v37, 0LL)) )
                      {
LABEL_54:
                        v4 = v105;
                        v3 = Signature;
                        v30 = v95;
                        break;
                      }
                    }
                  }
                }
LABEL_76:
                Blink = *(_QWORD *)(Blink & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !Blink )
                  goto LABEL_54;
              }
            }
          }
          else
          {
            Blink = 0LL;
          }
LABEL_55:
          _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
          v42 = Blink & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v42 )
          {
            v43 = v42 - 120;
            v95 = v42 - 120;
            _InterlockedIncrement((volatile signed __int32 *)(v42 - 120 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v42 - 120 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v43 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v43 + 8), &v101);
              _InterlockedIncrement((volatile signed __int32 *)(v43 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v101);
            }
            if ( (*(_BYTE *)(v43 + 28) & 5) == 5 )
            {
              if ( v2 )
              {
                v55 = v3;
                v3 = (unsigned int)TcpComputeHashKey(a1, v82[4], v102[3], (unsigned __int16)v107, v106, 1);
              }
              else
              {
                v88 = v106;
                v89 = v107;
                v44 = v102[3];
                v45 = v82[4];
                if ( *(_QWORD *)(v45 + 48) )
                  v46 = *(_DWORD *)(v45 + 48);
                else
                  v46 = RtlComputeToeplitzHash(
                          &TcpToeplitzHashContext,
                          **(_QWORD **)(v45 + 16),
                          *(unsigned __int16 *)(a1 + 72),
                          *(unsigned __int16 *)(a1 + 72));
                v47 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v44, *(unsigned __int16 *)(a1 + 72), 0LL);
                v48 = *(_WORD *)(a1 + 24);
                v49 = v47 ^ v46;
                v50 = 32LL;
                v91 = v88;
                v90 = v89;
                if ( v48 != 23 )
                  v50 = 8LL;
                v83 = v49;
                v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v90, 2LL, v50);
                v52 = 34LL;
                v53 = v51;
                if ( v48 != 23 )
                  v52 = 10LL;
                v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v91, 2LL, v52);
                v43 = v95;
                v55 = (v53 ^ v54) & 0x7FFFFFC0 ^ (unsigned int)v83 | 0x80000000LL;
              }
              TcpListenerReceive(a1, v43, (_QWORD **)va, v104, v4, v3, v55);
              v56 = v102;
              if ( v102 == v104 )
              {
                if ( *v4 == *((_DWORD *)v8 + 30) )
                {
                  RtlAcquireScalableWriteLockAtDpcLevel(*v8, &LockHandle);
                  if ( *v4 == *((_DWORD *)v8 + 30) )
                    *((_DWORD *)v8 + 30) = 640;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
                return;
              }
              goto LABEL_95;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v43 + 16));
            TcpDereferenceListener(v42 - 120);
          }
          v56 = v102;
LABEL_95:
          if ( *v4 == *((_DWORD *)v8 + 30) )
          {
            RtlAcquireScalableWriteLockAtDpcLevel(*v8, &LockHandle);
            if ( *v4 == *((_DWORD *)v8 + 30) )
              *((_DWORD *)v8 + 30) = 640;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          goto LABEL_81;
        }
        break;
      }
      while ( 1 )
      {
        v66 = (__int64)(v2 ? &v21[-1] : v21);
        v84 = v66;
        if ( *(_WORD *)(v66 + 76) == (_WORD)v107
          && *(_WORD *)(v66 + 74) == (_WORD)v106
          && *(_QWORD *)(v66 + 48) == a1
          && *(_QWORD *)(*(_QWORD *)(v66 + 80) + 16LL) == *(_QWORD *)(v14[4] + 16LL)
          && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v66 + 88, v14[3]) )
        {
          break;
        }
        v21 = RtlGetNextEntryHashTable(v20, &Context);
        v93 = v21;
        if ( !v21 )
          goto LABEL_25;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v67 + 64));
      v68 = (KSPIN_LOCK *)(v67 + 56);
      _InterlockedDecrement((volatile signed __int32 *)&(*v8)[1] + 16 * (*v4 & (*v8)->TableSize) + 6);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v67 + 56));
      if ( !*(_BYTE *)(v84 + 69) )
      {
        KeReleaseSpinLockFromDpcLevel(v68);
        TcpDereferenceTimeWaitTcb(v84);
        continue;
      }
      break;
    }
    v69 = v104;
    if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v84, (_QWORD **)va, v104) )
    {
      if ( v93 )
        goto LABEL_34;
      goto LABEL_25;
    }
    if ( v102 != v69 )
      continue;
    break;
  }
}
