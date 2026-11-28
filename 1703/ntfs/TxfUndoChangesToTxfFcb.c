/*
 * XREFs of TxfUndoChangesToTxfFcb @ 0x1C015BA4C
 * Callers:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01E6104 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfTransRemoveTxfFcbFromPendingList @ 0x1C0206210 (TxfTransRemoveTxfFcbFromPendingList.c)
 */

void __fastcall TxfUndoChangesToTxfFcb(_DWORD *a1, __int64 *a2, char a3)
{
  __int64 *v4; // r14
  __int64 v5; // rsi
  char v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r12
  unsigned int v9; // edi
  PERESOURCE *v10; // r14
  _QWORD *v11; // r14
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // [rsp+24h] [rbp-64h]
  __int64 v15[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-48h]
  _DWORD *v17; // [rsp+90h] [rbp+8h]
  char v19; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a1;
  v4 = a2;
  v5 = *a2;
  v19 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v15[1] = 0LL;
  v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
  v14 = v9;
  switch ( *(_DWORD *)(v5 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      if ( !a3 )
      {
        v9 = *(_DWORD *)(v5 + 16) & 0xFFFF0300;
        v14 = v9;
      }
      v10 = (PERESOURCE *)(v7 + 136);
      v15[0] = v7 + 136;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v19 = 1;
      if ( (v9 & 0x2000) != 0 )
        *(_DWORD *)(v7 + 4) &= ~0x8000u;
      if ( (v9 & 0x1000) != 0 )
      {
        a1 = *(_DWORD **)(*(_QWORD *)(v5 + 24) + 16LL);
        a1[6] &= ~8u;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v16 = *(_QWORD **)(v7 + 64);
        v11 = v16;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6432LL));
        v16[1] -= *(_QWORD *)(v5 + 40);
        *(_QWORD *)(*v11 + 16LL) -= *(_QWORD *)(v5 + 40);
        if ( !v11[1] )
        {
          LOBYTE(v12) = 1;
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v11, v12);
          *(_QWORD *)(v7 + 64) = v11[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v11);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6432LL));
        v10 = (PERESOURCE *)v15[0];
      }
      if ( (v9 & 0x400) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 8LL), 0xFFFFFEFD);
        a1 = *(_DWORD **)(*(_QWORD *)(v5 + 24) + 16LL);
        a1[6] &= ~0x20u;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 8LL), 0xFFFFFFEB);
        v8 = *(_QWORD *)(v5 + 24);
        *(_QWORD *)(v5 + 24) = 0LL;
        v6 = 0;
        v9 = v14;
      }
      if ( (v9 & 0x8000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 152);
        if ( a1 )
        {
          ExFreePoolWithTag(a1, 0);
          *(_QWORD *)(v7 + 152) = 0LL;
        }
      }
      if ( (v9 & 0x10000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 152);
        if ( a1 )
          ExFreePoolWithTag(a1, 0);
        *(_QWORD *)(v7 + 152) = *(_QWORD *)(v5 + 32);
        *(_QWORD *)(v5 + 32) = 0LL;
      }
      if ( (v9 & 0x800) != 0 )
      {
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          TxfTransRemoveTxfFcbFromPendingList(v17, *(_QWORD *)(v7 + 24), v7, &v19);
          *(_DWORD *)(v7 + 4) &= 0xFBFFFFFE;
          *(_QWORD *)(v7 + 24) = 0LL;
          v6 = 1;
        }
        if ( v6 )
        {
          ExAcquireResourceExclusiveLite(*v10, 1u);
          TxfDereferenceTxfFcb((PERESOURCE *)v7, 1);
        }
      }
      *(_DWORD *)(v5 + 16) &= ~0x200u;
      v4 = a2;
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 64LL);
      if ( !a3 )
        v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFC00;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v19 = 1;
      break;
    case 3:
      if ( !a3 )
        v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFD00;
      if ( (v9 & 0x200) != 0 )
      {
        v15[0] = *(_QWORD *)(v5 + 8);
        TxfDereferenceTransaction(v15, 1);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v9;
  TxfRemoveTxfFcbCleanupStruct(a1, v4, a3);
  v19 &= -(*v4 != 0);
  if ( v19 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  if ( v8 )
    TxfDereferenceTxfVscb(v8, 0, v13, 0);
}
