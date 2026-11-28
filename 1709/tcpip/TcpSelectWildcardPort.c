/*
 * XREFs of TcpSelectWildcardPort @ 0x1C0126A44
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01230C0 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     TcpComputeHashKey @ 0x1C00A0DD4 (TcpComputeHashKey.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C011CB80 (InetInspectAcquirePort.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C01248F8 (TcpFindConnectionTuple.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0124B78 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C01250E0 (TcpInitializeWildcardPortSearch.c)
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
  __int16 v8; // r12
  unsigned int v10; // r15d
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  PSLIST_ENTRY v16; // r14
  __int64 v17; // rdx
  __int64 CompartmentContext; // rax
  unsigned __int16 v19; // di
  __int64 v20; // rdi
  unsigned int v21; // ebx
  unsigned __int16 v22; // si
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // eax
  ULONG_PTR v26; // r12
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  PKSPIN_LOCK *v29; // rdi
  unsigned __int16 v30; // r12
  int v31; // eax
  unsigned int v32; // r8d
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rbx
  __int16 v37; // si
  UCHAR v38; // al
  int v39; // r8d
  __int64 v40; // r9
  __int64 v41; // r10
  __int64 v43; // [rsp+20h] [rbp-B1h]
  __int16 *v44; // [rsp+30h] [rbp-A1h]
  KIRQL NewIrql; // [rsp+50h] [rbp-81h]
  unsigned __int16 v46; // [rsp+52h] [rbp-7Fh]
  unsigned __int16 v48; // [rsp+56h] [rbp-7Bh]
  __int16 v49; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int16 v50; // [rsp+5Ch] [rbp-75h]
  ULONG CurrentProcessorNumber; // [rsp+60h] [rbp-71h]
  unsigned int v52; // [rsp+64h] [rbp-6Dh] BYREF
  int v53; // [rsp+68h] [rbp-69h]
  __int64 v54; // [rsp+70h] [rbp-61h]
  __int128 *v55; // [rsp+78h] [rbp-59h]
  __int64 v56; // [rsp+80h] [rbp-51h]
  __int64 v57; // [rsp+88h] [rbp-49h]
  _WORD *v58; // [rsp+90h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-39h] BYREF
  GUID v60; // [rsp+B0h] [rbp-21h] BYREF

  v57 = a5;
  v8 = a3;
  v58 = a6;
  v10 = -1073741303;
  v54 = a1;
  v53 = 0;
  v56 = a4;
  v55 = a2;
  v46 = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v12 = *(_DWORD *)TcpConnectionTuplePool - 1;
  if ( v11 < *(_DWORD *)TcpConnectionTuplePool )
    v12 = v11;
  v13 = v12;
  v14 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v15 = *(_QWORD *)(v14 + 8 * v13);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v14 + 8 * v13));
  ++*(_DWORD *)(v15 + 20);
  v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
  if ( !v16 )
  {
    v17 = *(unsigned int *)(v15 + 44);
    ++*(_DWORD *)(v15 + 24);
    v16 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v15 + 48))(
                          *(unsigned int *)(v15 + 36),
                          v17,
                          *(unsigned int *)(v15 + 40),
                          v15);
    if ( !v16 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v16[3].Next + 4, a2, 0, v8);
  CompartmentContext = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a7 + 744));
  v19 = __ROR2__(*(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL), 8);
  v52 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
  v50 = v19;
  v20 = v54;
  v21 = HIWORD(v52);
  v22 = TcpInitializeWildcardPortSearch(v54, (__int64)v55, v8, a4, (unsigned __int16 *)&v52);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v56 + 24),
    (__int64)(&v16[1].Next + 1),
    **(__int128 ***)(v20 + 16),
    0,
    __ROR2__(v22, 8));
  NewIrql = KfRaiseIrql(2u);
  if ( (_WORD)v21 )
  {
    while ( 1 )
    {
      if ( HIWORD(v53) >= 3u )
        goto LABEL_23;
      v23 = (__int64)v55;
      v24 = v56;
      v48 = __ROR2__(v22, 8);
      *((_WORD *)&v16[1].Next + 5) = v48;
      v25 = TcpComputeHashKey(v24, v20, v23, v8, v48, 1);
      v26 = v25;
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v25, CurrentProcessorNumber);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int64)v16, (unsigned int)v26);
      _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)[8
                                                                                 * (CurrentProcessorNumber & (_DWORD)(*LockPartitionAtDpcLevel)[1])
                                                                                 + 8]);
      if ( ConnectionTuple )
        goto LABEL_13;
      v29 = TcpGetAndWriteLockPartitionAtDpcLevel(v26, &LockHandle);
      if ( TcpFindConnectionTuple((__int64)v29, (__int64)v16, (unsigned int)v26) )
        break;
      if ( !v57 )
        goto LABEL_30;
      v44 = &v49;
      v31 = InetInspectAcquirePort(0LL, (int)&v52, v57, v54, v48);
      if ( v31 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_23;
      }
      if ( v31 != 3 )
      {
LABEL_30:
        *(_WORD *)(a7 + 114) = a3;
        v37 = __ROR2__(v22, 8);
        *(_WORD *)(a7 + 112) = v37;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v29[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v16, v26, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v10 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 610) & 0x200) != 0)
          && (dword_1C01F6F38 & 0x10) != 0 )
        {
          *(_QWORD *)&v60.Data1 = a7;
          *(_QWORD *)v60.Data4 = 0LL;
          SOCKADDR_SIZE(WORD2(v16[3].Next));
          v38 = SOCKADDR_SIZE(*((_WORD *)&v16[1].Next + 4));
          LODWORD(v44) = v39;
          LODWORD(v43) = v38;
          McTemplateK0pqbqbqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v60,
            a7,
            v43,
            v41,
            v44,
            v40,
            0,
            0,
            NewIrql);
        }
        *v58 = v37;
        goto LABEL_23;
      }
      v22 = __ROR2__(v49, 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v30 = v46;
LABEL_16:
      if ( v30 >= (unsigned __int16)v21 )
        goto LABEL_23;
      v8 = a3;
      v20 = v54;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v22;
    v30 = ++v46;
    if ( v22 >= v50 + v21 || v22 < v50 )
    {
      ++HIWORD(v53);
      v22 = v50;
    }
    goto LABEL_16;
  }
LABEL_23:
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v32 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v33 = *(_DWORD *)TcpConnectionTuplePool - 1;
    if ( v32 < *(_DWORD *)TcpConnectionTuplePool )
      v33 = v32;
    v34 = v33;
    v35 = *((_QWORD *)TcpConnectionTuplePool + 4);
    v36 = *(_QWORD *)(v35 + 8 * v34);
    if ( !*(_BYTE *)(v36 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v35 + 8 * v34));
    ++*(_DWORD *)(v36 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v36) < *(_WORD *)(v36 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, v16);
    }
    else
    {
      ++*(_DWORD *)(v36 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v36 + 56))(v16, v36);
    }
  }
  return v10;
}
