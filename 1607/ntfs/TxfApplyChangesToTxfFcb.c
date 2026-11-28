/*
 * XREFs of TxfApplyChangesToTxfFcb @ 0x1C004558C
 * Callers:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00262A8 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01D5450 (TxfUnchargeQuotaFromTxfFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0147B78 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01CC35C (TxfDereferenceTxfQuotaControlBlock.c)
 */

void __fastcall TxfApplyChangesToTxfFcb(void *a1, _QWORD *a2, __int64 a3)
{
  char v3; // r12
  _QWORD *v4; // r13
  __int64 v5; // rsi
  char v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // ebx
  _QWORD *v9; // r15
  __int64 v10; // r8
  void *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = a1;
  v3 = a3;
  v4 = a2;
  v5 = *a2;
  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(*a2 + 16LL) & 0xFFFFFF00;
  switch ( *(_DWORD *)(*a2 + 16LL) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      if ( !(_BYTE)a3 )
        v8 = *(_DWORD *)(*a2 + 16LL) & 0xFFFF0300;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v6 = 1;
      if ( (v8 & 0x10000) != 0 )
      {
        a1 = *(void **)(v5 + 32);
        if ( a1 )
          ExFreePoolWithTag(a1, 0);
      }
      if ( (v8 & 0x200) != 0 )
      {
        v9 = *(_QWORD **)(v7 + 64);
        if ( v9 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6384LL));
          v9[1] -= *(_QWORD *)(v5 + 40);
          *(_QWORD *)(*v9 + 16LL) -= *(_QWORD *)(v5 + 40);
          if ( !v9[1] )
          {
            LOBYTE(v10) = 1;
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v9, v10);
            *(_QWORD *)(v7 + 64) = v9[2];
            ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v9);
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6384LL));
        }
      }
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 64LL);
      if ( !(_BYTE)a3 )
        v8 = *(_DWORD *)(*a2 + 16LL) & 0xFFFFFC00;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v6 = 1;
      break;
    case 3:
      if ( !(_BYTE)a3 )
        v8 = *(_DWORD *)(*a2 + 16LL) & 0xFFFFFD00;
      if ( (v8 & 0x200) != 0 )
      {
        v11 = *(void **)(v5 + 8);
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(&v11, a2);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v8;
  LOBYTE(a3) = v3;
  TxfRemoveTxfFcbCleanupStruct(a1, v4, a3);
  if ( ((unsigned __int8)v6 & (unsigned __int8)-(*v4 != 0LL)) != 0 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
}
