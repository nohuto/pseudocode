/*
 * XREFs of TcpSelectWildcardPort @ 0x1C011F4CC
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011B8CC (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C007817C (TcpComputeHashKey.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011D434 (TcpFindConnectionTuple.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C011D6B0 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C011DB40 (TcpInitializeWildcardPortSearch.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C0145AC4 (WfpAleValidateWildcardPortRange.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int64 a7)
{
  unsigned int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rbx
  PSLIST_ENTRY v12; // r14
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, __int64, __int64); // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 CompartmentContext; // rax
  unsigned __int16 v18; // di
  __int64 v19; // rdi
  unsigned int v20; // ebx
  unsigned __int16 v21; // si
  __int128 *v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // eax
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int64 *v30; // rcx
  ULONG_PTR v31; // r8
  __int16 v32; // si
  UCHAR v33; // al
  int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // r10
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v41; // [rsp+20h] [rbp-B1h]
  __int64 v42; // [rsp+30h] [rbp-A1h]
  KIRQL NewIrql; // [rsp+50h] [rbp-81h]
  unsigned __int16 v44; // [rsp+52h] [rbp-7Fh]
  unsigned __int16 v46; // [rsp+56h] [rbp-7Bh]
  _WORD v47[2]; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int16 v48; // [rsp+5Ch] [rbp-75h]
  ULONG CurrentProcessorNumber; // [rsp+60h] [rbp-71h]
  unsigned int v50; // [rsp+64h] [rbp-6Dh] BYREF
  int v51; // [rsp+68h] [rbp-69h] BYREF
  __int64 v52; // [rsp+70h] [rbp-61h]
  __int128 *v53; // [rsp+78h] [rbp-59h]
  __int64 v54; // [rsp+80h] [rbp-51h]
  ULONG_PTR Signature; // [rsp+88h] [rbp-49h]
  __int64 *v56; // [rsp+90h] [rbp-41h]
  _WORD *v57; // [rsp+98h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-31h] BYREF
  GUID v59; // [rsp+B8h] [rbp-19h] BYREF

  v57 = a6;
  v9 = -1073741303;
  v52 = a1;
  v51 = 0;
  v54 = a4;
  v53 = a2;
  v44 = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v10 >= *(_DWORD *)TcpConnectionTuplePool )
    v10 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
  v11 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v10);
  if ( !*(_BYTE *)(v11 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpConnectionTuplePool,
      *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v10));
  ++*(_DWORD *)(v11 + 20);
  v12 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v11);
  if ( !v12 )
  {
    v13 = *(unsigned int *)(v11 + 44);
    v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v11 + 48);
    v15 = *(unsigned int *)(v11 + 40);
    v16 = *(unsigned int *)(v11 + 36);
    ++*(_DWORD *)(v11 + 24);
    v12 = (PSLIST_ENTRY)v14(v16, v13, v15, v11);
    if ( !v12 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v12[3].Next + 4, v53, 0, a3);
  CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a7 + 744));
  v18 = __ROR2__(*(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL), 8);
  v50 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
  v48 = v18;
  v19 = v52;
  v20 = HIWORD(v50);
  v21 = TcpInitializeWildcardPortSearch(v52, (__int64)v53, a3, v54, (unsigned __int16 *)&v50);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v54 + 24),
    (__int64)(&v12[1].Next + 1),
    **(__int128 ***)(v19 + 16),
    0,
    __ROR2__(v21, 8));
  NewIrql = KfRaiseIrql(2u);
  if ( (_WORD)v20 )
  {
    while ( 1 )
    {
      if ( HIWORD(v51) >= 3u )
        goto LABEL_33;
      v22 = v53;
      v23 = v54;
      v46 = __ROR2__(v21, 8);
      *((_WORD *)&v12[1].Next + 5) = v46;
      v24 = TcpComputeHashKey(v23, v19, (__int64)v22, a3, v46, 1);
      Signature = v24;
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v24, CurrentProcessorNumber);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int64)v12, Signature);
      _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)[8
                                                                                 * (CurrentProcessorNumber & (_DWORD)(*LockPartitionAtDpcLevel)[1])
                                                                                 + 8]);
      if ( ConnectionTuple )
        goto LABEL_13;
      v56 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      if ( TcpFindConnectionTuple((__int64)v56, (__int64)v12, Signature) )
        break;
      if ( !a5 )
        goto LABEL_27;
      v27 = WfpAleValidateWildcardPortRange((unsigned int)&v50, a5, v52, v46, v41, (__int64)&v51, (__int64)v47);
      if ( !v27 )
      {
        *(_QWORD *)(a5 + 480) = v52;
        *(_WORD *)(a5 + 42) = v46;
      }
      _InterlockedOr((volatile signed __int32 *)(a5 + 32), 0x100u);
      if ( !v27 )
        goto LABEL_27;
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_26;
      v29 = v28 - 1;
      if ( !v29 )
      {
LABEL_27:
        v30 = v56;
        v31 = Signature;
        *(_WORD *)(a7 + 114) = a3;
        v32 = __ROR2__(v21, 8);
        *(_WORD *)(a7 + 112) = v32;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v30[1] + 160), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v12, v31, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 610) & 0x200) != 0)
          && (dword_1C01E4FD8 & 0x10) != 0 )
        {
          *(_QWORD *)&v59.Data1 = a7;
          *(_QWORD *)v59.Data4 = 0LL;
          SOCKADDR_SIZE(WORD2(v12[3].Next));
          v33 = SOCKADDR_SIZE(*((_WORD *)&v12[1].Next + 4));
          LODWORD(v42) = v34;
          LODWORD(v41) = v33;
          Template_pqbqbqq(v35, &TCP_INSERT_CONNECTION_TUPLE, &v59, a7, v41, v37, v42, v36, 0, 0, NewIrql);
        }
        v9 = 0;
        *v57 = v32;
        goto LABEL_33;
      }
      if ( v29 != 1 )
      {
LABEL_26:
        v9 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_33;
      }
      v21 = __ROR2__(v47[0], 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_16:
      if ( v44 >= (unsigned __int16)v20 )
        goto LABEL_33;
      v19 = v52;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v44;
    if ( ++v21 >= v48 + v20 || v21 < v48 )
    {
      ++HIWORD(v51);
      v21 = v48;
    }
    goto LABEL_16;
  }
LABEL_33:
  KeLowerIrql(NewIrql);
  if ( v9 )
  {
    v38 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v38 >= *(_DWORD *)TcpConnectionTuplePool )
      v38 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
    v39 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v38);
    if ( !*(_BYTE *)(v39 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpConnectionTuplePool,
        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v38));
    ++*(_DWORD *)(v39 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, v12);
    }
    else
    {
      ++*(_DWORD *)(v39 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v39 + 56))(v12, v39);
    }
  }
  return v9;
}
