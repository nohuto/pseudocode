/*
 * XREFs of TxfClearSavepoint @ 0x1C01E6014
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01DA244 (TxfFsctlSavepoint.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfClearSavepoint(__int64 a1)
{
  unsigned __int32 v2; // ebx
  __int64 v3; // r8
  __int64 **v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 **v7; // rax
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = (__int64 **)(a1 + 320);
    if ( *v4 == (__int64 *)v4 )
    {
      v2 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v3 = 3217180LL;
      goto LABEL_4;
    }
    v5 = *v4;
    v6 = **v4;
    v7 = (__int64 **)(*v4)[1];
    if ( *(__int64 **)(v6 + 8) != v5 || *v7 != v5 )
      __fastfail(3u);
    *v7 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v5 - 4);
    --*(_DWORD *)(a1 + 352);
  }
  else
  {
    v2 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3217175LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_11:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v9 = a1;
  TxfDereferenceTransaction(&v9, 1);
  return v2;
}
