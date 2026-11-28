/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C0153DE0
 * Callers:
 *     TxfAddTxfFileId @ 0x1C0153D28 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     TxfRedoAddTxfFileId @ 0x1C01EF958 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C01FD398 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfAddTxfFileIdInternal(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char a5, _QWORD *a6)
{
  unsigned int v7; // ebp
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-68h]

  v7 = *(unsigned __int16 *)(a2 + 32);
  *(_QWORD *)(a2 + 296) = *a4;
  TxfAddTxfDataAttribute(a1, 0, 1, (__int64)a6);
  if ( !a6 || (v12 = 2, (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x200000) != 0) )
    v12 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v10, v11, v16, 0, v12, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(unsigned __int16 *)(a2 + 32) > v7 )
    NtfsReleaseFcb(a1, a2, v13);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v14, v15);
  }
}
