/*
 * XREFs of TcpSelectWildcardPort @ 0x1C0120EA0
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     TcpComputeHashKey @ 0x1C00B7A44 (TcpComputeHashKey.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C0118590 (InetInspectAcquirePort.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011EE28 (TcpFindConnectionTuple.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C011F098 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C011F574 (TcpInitializeWildcardPortSearch.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        int *a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int64 a7)
{
  unsigned __int16 v8; // r12
  unsigned int v10; // r15d
  __int64 v11; // rax
  __int64 v12; // rbx
  PSLIST_ENTRY v13; // r14
  __int64 v14; // rdx
  __int64 CompartmentContext; // rax
  unsigned __int16 v16; // di
  __int64 v17; // rdi
  unsigned int v18; // ebx
  unsigned __int16 v19; // si
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  unsigned int v23; // eax
  ULONG_PTR v24; // r12
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  PKSPIN_LOCK *v27; // rdi
  unsigned __int16 v28; // r12
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rbx
  __int16 v32; // si
  __int64 v33; // rcx
  int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 *v38; // [rsp+20h] [rbp-B1h]
  KIRQL NewIrql; // [rsp+50h] [rbp-81h]
  unsigned __int16 v40; // [rsp+52h] [rbp-7Fh]
  __int64 v42; // [rsp+58h] [rbp-79h] BYREF
  __int16 v43; // [rsp+60h] [rbp-71h]
  unsigned __int16 v44; // [rsp+64h] [rbp-6Dh]
  ULONG CurrentProcessorNumber; // [rsp+68h] [rbp-69h]
  unsigned int v46; // [rsp+6Ch] [rbp-65h] BYREF
  __int64 v47; // [rsp+70h] [rbp-61h]
  int *v48; // [rsp+78h] [rbp-59h]
  __int64 v49; // [rsp+80h] [rbp-51h]
  __int64 v50; // [rsp+88h] [rbp-49h]
  _WORD *v51; // [rsp+90h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-39h] BYREF
  GUID v53; // [rsp+B0h] [rbp-21h] BYREF

  v50 = a5;
  v8 = a3;
  v47 = a1;
  v10 = -1073741303;
  v51 = a6;
  v49 = a4;
  v48 = a2;
  v40 = 0;
  LODWORD(v42) = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v11 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v11 >= *(_DWORD *)TcpConnectionTuplePool )
    v11 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
  v12 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v11);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpConnectionTuplePool,
      *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v11));
  ++*(_DWORD *)(v12 + 20);
  v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v12);
  if ( !v13 )
  {
    v14 = *(unsigned int *)(v12 + 44);
    ++*(_DWORD *)(v12 + 24);
    v13 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v12 + 48))(
                          *(unsigned int *)(v12 + 36),
                          v14,
                          *(unsigned int *)(v12 + 40),
                          v12);
    if ( !v13 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v13[3].Next + 4, a2, 0, v8);
  CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a7 + 720));
  v16 = __ROR2__(*(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL), 8);
  v46 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
  v44 = v16;
  v17 = v47;
  v18 = HIWORD(v46);
  v19 = TcpInitializeWildcardPortSearch(v47, (__int64)v48, v8, a4, (unsigned __int16 *)&v46);
  INETADDR_SETSOCKADDR(*(_WORD *)(v49 + 24), (__int64)(&v13[1].Next + 1), **(int ***)(v17 + 16), 0, __ROR2__(v19, 8));
  NewIrql = KfRaiseIrql(2u);
  if ( (_WORD)v18 )
  {
    while ( 1 )
    {
      if ( WORD1(v42) >= 3u )
        goto LABEL_23;
      v20 = (__int64)v48;
      v21 = v49;
      v22 = __ROR2__(v19, 8);
      WORD2(v42) = v22;
      *((_WORD *)&v13[1].Next + 5) = v22;
      v23 = TcpComputeHashKey(v21, v17, v20, v8, v22, 1);
      v24 = v23;
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v23, CurrentProcessorNumber);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int64)v13, (unsigned int)v24);
      _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)[8
                                                                                 * (CurrentProcessorNumber & (_DWORD)(*LockPartitionAtDpcLevel)[1])
                                                                                 + 8]);
      if ( ConnectionTuple )
        goto LABEL_13;
      v27 = TcpGetAndWriteLockPartitionAtDpcLevel(v24, &LockHandle);
      if ( TcpFindConnectionTuple((__int64)v27, (__int64)v13, (unsigned int)v24) )
        break;
      if ( !v50 )
        goto LABEL_30;
      v38 = &v42;
      v29 = InetInspectAcquirePort((int)&v46, v50, v47, WORD2(v42));
      if ( v29 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_23;
      }
      if ( v29 != 3 )
      {
LABEL_30:
        *(_WORD *)(a7 + 114) = a3;
        v32 = __ROR2__(v19, 8);
        *(_WORD *)(a7 + 112) = v32;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v27[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13, v24, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v10 = 0;
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 586) & 0x1000) != 0)
          && (dword_1C01CFF38 & 0x10) != 0 )
        {
          *(_QWORD *)&v53.Data1 = a7;
          *(_QWORD *)v53.Data4 = 0LL;
          SOCKADDR_SIZE(WORD2(v13[3].Next));
          LODWORD(v38) = SOCKADDR_SIZE(*((_WORD *)&v13[1].Next + 4));
          Template_pqbqbqq(v33, &TCP_INSERT_CONNECTION_TUPLE, &v53, a7, v38, v36, v34, v35, 0, 0, NewIrql, v42);
        }
        *v51 = v32;
        goto LABEL_23;
      }
      v19 = __ROR2__(v43, 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v28 = v40;
LABEL_16:
      if ( v28 >= (unsigned __int16)v18 )
        goto LABEL_23;
      v8 = a3;
      v17 = v47;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v19;
    v28 = ++v40;
    if ( v19 >= (int)(v44 + v18) || v19 < v44 )
    {
      ++WORD1(v42);
      v19 = v44;
    }
    goto LABEL_16;
  }
LABEL_23:
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v30 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v30 >= *(_DWORD *)TcpConnectionTuplePool )
      v30 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
    v31 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v30);
    if ( !*(_BYTE *)(v31 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpConnectionTuplePool,
        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v30));
    ++*(_DWORD *)(v31 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v31) < *(_WORD *)(v31 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v31, v13);
    }
    else
    {
      ++*(_DWORD *)(v31 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v31 + 56))(v13, v31);
    }
  }
  return v10;
}
