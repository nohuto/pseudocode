/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C013B424
 * Callers:
 *     TxfAddTxfFileId @ 0x1C013B374 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     TxfRedoAddTxfFileId @ 0x1C01CFFF4 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C01DD144 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfAddTxfFileIdInternal(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char a5, _QWORD *a6)
{
  unsigned int v7; // ebp
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // [rsp+20h] [rbp-68h]

  v7 = *(unsigned __int16 *)(a2 + 32);
  *(_QWORD *)(a2 + 288) = *a4;
  TxfAddTxfDataAttribute(a1, 0, 1, (__int64)a6);
  if ( !a6 || (v12 = 2, (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x200000) != 0) )
    v12 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v10, v11, v13, 0, v12, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(unsigned __int16 *)(a2 + 32) > v7 )
    NtfsReleaseFcb(a1, a2);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1);
  }
}
