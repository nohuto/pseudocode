/*
 * XREFs of TxfPostDeletedLinks @ 0x1C0135F34
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfScb @ 0x1C013550C (TxfDeleteTxfScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN ***a2)
{
  const CLFS_LSN *v4; // rcx
  const CLFS_LSN **v5; // rdi
  const CLFS_LSN *v6; // r14
  ULONGLONG *p_ullOffset; // rdi
  ULONGLONG v8; // rcx
  ULONGLONG **v9; // rax
  PERESOURCE *v10; // rcx
  const CLFS_LSN *v11; // rax
  const CLFS_LSN ***v12; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v4 = (const CLFS_LSN *)*a2;
    v5 = (const CLFS_LSN **)(a1 + 104);
    if ( *v5 != (const CLFS_LSN *)v5 )
    {
      if ( ClfsLsnLess(v4 + 2, *v5 + 2) )
      {
        if ( *v5 != (const CLFS_LSN *)v5 )
        {
          *a2[1] = *v5;
          (*v5)[1].ullOffset = (ULONGLONG)a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN ***)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          *v5 = (const CLFS_LSN *)v5;
        }
        v11 = (const CLFS_LSN *)*a2;
        *v5 = (const CLFS_LSN *)*a2;
        *(_QWORD *)(a1 + 112) = a2;
        if ( (const CLFS_LSN ***)v11[1].ullOffset != a2 )
          __fastfail(3u);
        v11[1].ullOffset = (ULONGLONG)v5;
        v12 = (const CLFS_LSN ***)a2[1];
        *a2 = v5;
        if ( *(const CLFS_LSN ****)(a1 + 112) != a2 || *v12 != (const CLFS_LSN **)a2 )
          __fastfail(3u);
        *v12 = v5;
        *(_QWORD *)(a1 + 112) = v12;
        goto LABEL_5;
      }
      v4 = (const CLFS_LSN *)*a2;
    }
    if ( v4 == (const CLFS_LSN *)a2 )
    {
LABEL_6:
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      TxfQueueDelayedRmWorkItem(a1);
      return;
    }
    **(_QWORD **)(a1 + 112) = v4;
    (*a2)[1] = *(const CLFS_LSN **)(a1 + 112);
    *a2[1] = (const CLFS_LSN *)v5;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_5:
    a2[1] = (const CLFS_LSN **)a2;
    *a2 = (const CLFS_LSN **)a2;
    goto LABEL_6;
  }
  v6 = (const CLFS_LSN *)*a2;
  while ( v6 != (const CLFS_LSN *)a2 )
  {
    p_ullOffset = &v6->ullOffset;
    v6 = (const CLFS_LSN *)v6->ullOffset;
    v8 = *p_ullOffset;
    v9 = (ULONGLONG **)p_ullOffset[1];
    if ( *(ULONGLONG **)(*p_ullOffset + 8) != p_ullOffset || *v9 != p_ullOffset )
      __fastfail(3u);
    *v9 = (ULONGLONG *)v8;
    *(_QWORD *)(v8 + 8) = v9;
    v10 = (PERESOURCE *)p_ullOffset[4];
    if ( v10 )
      TxfDereferenceTxfFcb(v10, 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, p_ullOffset);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
