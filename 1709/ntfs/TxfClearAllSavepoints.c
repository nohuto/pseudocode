/*
 * XREFs of TxfClearAllSavepoints @ 0x1C02058FC
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01FCB20 (TxfFsctlSavepoint.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfClearAllSavepoints(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  _QWORD *v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = (_QWORD *)(a1 + 320);
    if ( (_QWORD *)*v4 == v4 )
    {
      v2 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_14;
      v3 = 3217279LL;
      goto LABEL_4;
    }
    while ( 1 )
    {
      v5 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
        break;
      v6 = *v5;
      v7 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
        __fastfail(3u);
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v5 - 4);
    }
    *(_DWORD *)(a1 + 352) = 0;
  }
  else
  {
    v2 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v3 = 3217274LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_14:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v9 = a1;
  TxfDereferenceTransaction(&v9, 1);
  return v2;
}
