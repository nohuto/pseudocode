/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C01DB6BC
 * Callers:
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C01DB5EC (TxfAddTxfFileId.c)
 *     TxfRedoAddTxfFileId @ 0x1C01DC92C (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C01ECACC (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfAddTxfFileIdInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        __int64 *a6,
        __int64 a7)
{
  unsigned int v8; // ebp
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-68h]

  v8 = *(unsigned __int16 *)(a2 + 32);
  *(_QWORD *)(a2 + 288) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 280), a2, a7, 0, 1, a6);
  if ( !a6 || (v13 = 2, (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x200000) != 0) )
    v13 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v11, v12, v16, 0, v13, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(unsigned __int16 *)(a2 + 32) > v8 )
    NtfsReleaseFcb(a1, a2);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v14, v15);
  }
}
