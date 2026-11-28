/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x1C011036C
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120A08 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01282AC (NtfsInitializeClusterAllocation.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C002083C (NtfsAllocateEresourcePriv.c)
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
