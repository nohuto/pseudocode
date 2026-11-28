/*
 * XREFs of TxfUndoChangesToTxfFcb @ 0x1C01D5540
 * Callers:
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00262A8 (TxfProcessTxfFcbCleanupListInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0147B78 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01CC35C (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfTransRemoveTxfFcbFromPendingList @ 0x1C01F78B8 (TxfTransRemoveTxfFcbFromPendingList.c)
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
  __int64 *v11; // r14
  __int64 v12; // r8
  unsigned int v13; // [rsp+24h] [rbp-64h]
  __int64 v14[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-48h]
  _DWORD *v16; // [rsp+90h] [rbp+8h]
  char v18; // [rsp+A8h] [rbp+20h] BYREF

  v16 = a1;
  v4 = a2;
  v5 = *a2;
  v18 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v14[1] = 0LL;
  v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
  v13 = v9;
  switch ( *(_DWORD *)(v5 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      if ( !a3 )
      {
        v9 = *(_DWORD *)(v5 + 16) & 0xFFFF0300;
        v13 = v9;
      }
      v10 = (PERESOURCE *)(v7 + 136);
      v14[0] = v7 + 136;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v18 = 1;
      if ( (v9 & 0x2000) != 0 )
        *(_DWORD *)(v7 + 4) &= ~0x8000u;
      if ( (v9 & 0x1000) != 0 )
      {
        a1 = *(_DWORD **)(*(_QWORD *)(v5 + 24) + 16LL);
        a1[6] &= ~8u;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v15 = *(__int64 **)(v7 + 64);
        v11 = v15;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6384LL));
        v15[1] -= *(_QWORD *)(v5 + 40);
        *(_QWORD *)(*v11 + 16) -= *(_QWORD *)(v5 + 40);
        if ( !v11[1] )
        {
          TxfDereferenceTxfQuotaControlBlock(*(struct _FAST_MUTEX **)(*(_QWORD *)(v7 + 40) + 16LL), *v11, 1);
          *(_QWORD *)(v7 + 64) = v11[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v11);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6384LL));
        v10 = (PERESOURCE *)v14[0];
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
        v9 = v13;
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
          TxfTransRemoveTxfFcbFromPendingList(v16, *(_QWORD *)(v7 + 24), v7, &v18);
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
      v18 = 1;
      break;
    case 3:
      if ( !a3 )
        v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFD00;
      if ( (v9 & 0x200) != 0 )
      {
        v14[0] = *(_QWORD *)(v5 + 8);
        TxfDereferenceTransaction(v14, 1);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v9;
  TxfRemoveTxfFcbCleanupStruct((__int64)a1, v4, a3);
  v18 &= -(*v4 != 0);
  if ( v18 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  if ( v8 )
    TxfDereferenceTxfVscb(v8, 0, v12, 0);
}
