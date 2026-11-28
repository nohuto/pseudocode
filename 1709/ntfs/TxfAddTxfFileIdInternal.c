/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C015DF1C
 * Callers:
 *     TxfAddTxfFileId @ 0x1C015DE64 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfRedoAddTxfFileId @ 0x1C01FE7A0 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C020C098 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfAddTxfFileIdInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        _QWORD *a6,
        __int64 a7)
{
  unsigned int v8; // ebp
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int v14; // [rsp+20h] [rbp-68h]

  v8 = *(unsigned __int16 *)(a2 + 32);
  *(_QWORD *)(a2 + 296) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 288), a2, a7, 0, 1, (__int64)a6);
  if ( !a6 || (v13 = 2, (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x200000) != 0) )
    v13 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v11, v12, v14, 0, v13, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(unsigned __int16 *)(a2 + 32) > v8 )
    NtfsReleaseFcb(a1, a2);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1);
  }
}
