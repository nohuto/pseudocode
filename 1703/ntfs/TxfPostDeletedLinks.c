/*
 * XREFs of TxfPostDeletedLinks @ 0x1C014E3A8
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfScb @ 0x1C014DDEC (TxfDeleteTxfScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN **a2)
{
  const CLFS_LSN *v4; // rcx
  const CLFS_LSN **v5; // rdi
  const CLFS_LSN *v6; // rdx
  const CLFS_LSN *v7; // r14
  ULONGLONG *p_ullOffset; // rdi
  ULONGLONG v9; // rcx
  ULONGLONG **v10; // rax
  PERESOURCE *v11; // rcx
  const CLFS_LSN *v12; // rax
  const CLFS_LSN ***v13; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v4 = *a2;
    v5 = (const CLFS_LSN **)(a1 + 104);
    v6 = *(const CLFS_LSN **)(a1 + 104);
    if ( v6 != (const CLFS_LSN *)(a1 + 104) )
    {
      if ( ClfsLsnLess(v4 + 2, v6 + 2) )
      {
        if ( *v5 != (const CLFS_LSN *)v5 )
        {
          a2[1]->ullOffset = (ULONGLONG)*v5;
          (*v5)[1].ullOffset = (ULONGLONG)a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN **)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          *v5 = (const CLFS_LSN *)v5;
        }
        v12 = *a2;
        if ( (const CLFS_LSN **)(*a2)[1].ullOffset != a2 )
          __fastfail(3u);
        *v5 = v12;
        *(_QWORD *)(a1 + 112) = a2;
        v12[1].ullOffset = (ULONGLONG)v5;
        v13 = (const CLFS_LSN ***)a2[1];
        *a2 = (const CLFS_LSN *)v5;
        if ( *(const CLFS_LSN ***)(a1 + 112) != a2 || *v13 != a2 )
          __fastfail(3u);
        *v13 = v5;
        *(_QWORD *)(a1 + 112) = v13;
        goto LABEL_5;
      }
      v4 = *a2;
    }
    if ( v4 == (const CLFS_LSN *)a2 )
    {
LABEL_6:
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      TxfQueueDelayedRmWorkItem(a1);
      return;
    }
    **(_QWORD **)(a1 + 112) = v4;
    (*a2)[1] = *(const CLFS_LSN *)(a1 + 112);
    a2[1]->ullOffset = (ULONGLONG)v5;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_5:
    a2[1] = (const CLFS_LSN *)a2;
    *a2 = (const CLFS_LSN *)a2;
    goto LABEL_6;
  }
  v7 = *a2;
  while ( v7 != (const CLFS_LSN *)a2 )
  {
    p_ullOffset = &v7->ullOffset;
    v7 = (const CLFS_LSN *)v7->ullOffset;
    v9 = *p_ullOffset;
    v10 = (ULONGLONG **)p_ullOffset[1];
    if ( *(ULONGLONG **)(*p_ullOffset + 8) != p_ullOffset || *v10 != p_ullOffset )
      __fastfail(3u);
    *v10 = (ULONGLONG *)v9;
    *(_QWORD *)(v9 + 8) = v10;
    v11 = (PERESOURCE *)p_ullOffset[4];
    if ( v11 )
      TxfDereferenceTxfFcb(v11, 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, p_ullOffset);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
