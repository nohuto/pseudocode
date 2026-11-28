/*
 * XREFs of TxfDeleteTxfVscb @ 0x1C01CBF98
 * Callers:
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004623C (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDeleteTxfScb @ 0x1C01CBE4C (TxfDeleteTxfScb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C01E1740 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfDeleteTxfVscb(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  void *v14; // rdx
  void *v15; // rcx
  void *v16; // rdx
  char v17; // al
  struct _ERESOURCE *v18; // rcx

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    ++*(_DWORD *)(v5 + 28);
    v2 = *(_QWORD *)(a1 + 16);
    v3 = *(_QWORD *)(v2 + 64);
    v4 = *(_QWORD *)(v3 + 40);
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 32) = 0LL;
    }
    else
    {
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_DWORD *)(v2 + 40) = 0;
    }
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 104);
  if ( v7 )
  {
    --*(_WORD *)(v7 + 76);
    v8 = *(_QWORD *)(a1 + 104);
    if ( !*(_WORD *)(v8 + 76) )
    {
      if ( !v2 )
      {
LABEL_14:
        v11 = *(_QWORD **)(a1 + 104);
        v12 = *v11;
        v13 = (_QWORD *)v11[1];
        if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v13 != v11 )
          __fastfail(3u);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, *(PVOID *)(a1 + 104));
        goto LABEL_18;
      }
      v9 = *(_QWORD *)(v2 + 64);
      if ( !*(_QWORD *)(v9 + 24) || (*(_DWORD *)(v9 + 4) & 8) == 0 || *(_QWORD *)(v8 + 8) != v9 + 88 )
      {
        v10 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v8 + 8) == v10 + 88 )
          *(_DWORD *)(v10 + 4) &= ~8u;
        goto LABEL_14;
      }
    }
LABEL_18:
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  if ( v3 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
    v3 = 0LL;
  }
  if ( *(_QWORD *)(a1 + 120) )
    TxfDetachBackupAttributeFromTxfVscb((_QWORD *)a1);
  v14 = *(void **)(a1 + 24);
  if ( v14 )
  {
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v14);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v15 = *(void **)(a1 + 144);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v16 = *(void **)(a1 + 264);
  if ( v16 && v16 != (void *)(a1 + 80) )
  {
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfVscbFileSizesLookasideList, v16);
    *(_QWORD *)(a1 + 264) = 0LL;
  }
  if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 152)) && !*(_QWORD *)(a1 + 288) || !v4 )
    goto LABEL_36;
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 1176LL), 1u);
  v17 = TxfFreeVersionInTopsStream(v4, v2, a1, 1, 0, 0);
  v18 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 24) + 1176LL);
  if ( !v17 )
  {
    ExReleaseResourceLite(v18);
LABEL_36:
    ExFreePoolWithTag(*(PVOID *)(a1 + 256), 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfVscbLookasideList, (PVOID)a1);
    goto LABEL_37;
  }
  ExReleaseResourceLite(v18);
LABEL_37:
  if ( v2 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    v3 = *(_QWORD *)(v2 + 64);
    if ( (*(_DWORD *)(v2 + 28))-- == 1 && !*(_QWORD *)(v2 + 56) )
    {
      v3 = 0LL;
      TxfDeleteTxfScb(v2);
    }
  }
  if ( v3 )
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
}
