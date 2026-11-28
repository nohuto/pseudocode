/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x1C00EF570
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsInitializeUsnJournal @ 0x1C010E7D8 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0114B20 (NtfsInitializeClusterAllocation.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C00173A8 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a2 + 104) )
  {
    v6 = *(_WORD **)(a2 + 96);
    if ( *v6 == 1859 )
      EresourcePriv = (struct _ERESOURCE *)(v6 + 120);
    else
      EresourcePriv = NtfsAllocateEresourcePriv();
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
      v8 = 0LL;
      v9 = (_QWORD *)(a1 + 40);
      while ( *v9 && *v9 != a2 )
      {
        v8 = (unsigned int)(v8 + 1);
        ++v9;
        if ( (unsigned int)v8 >= 2 )
          goto LABEL_8;
      }
      *(_QWORD *)(a1 + 8 * v8 + 40) = a2;
    }
LABEL_8:
    *(_QWORD *)(a2 + 104) = EresourcePriv;
  }
}
