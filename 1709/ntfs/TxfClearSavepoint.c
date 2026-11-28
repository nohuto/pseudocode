/*
 * XREFs of TxfClearSavepoint @ 0x1C0205A68
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01FCB20 (TxfFsctlSavepoint.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfClearSavepoint(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 320);
    if ( v4 == (_QWORD *)(a1 + 320) )
    {
      v2 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_11;
      v3 = 3217179LL;
      goto LABEL_4;
    }
    v5 = *v4;
    v6 = (_QWORD *)v4[1];
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*v6 != v4 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v4 - 4);
    --*(_DWORD *)(a1 + 352);
  }
  else
  {
    v2 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v3 = 3217174LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_11:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v8 = a1;
  TxfDereferenceTransaction(&v8, 1);
  return v2;
}
