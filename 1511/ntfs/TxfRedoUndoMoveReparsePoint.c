/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01CA9E4 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01D0BEC (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfRedoUndoMoveReparsePoint(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  bool v12; // r12
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  _RTL_AVL_TABLE *v19; // rdx
  LARGE_INTEGER *Scb; // rax
  __int64 v21; // rdi
  __int64 QuadPart; // rcx
  int v23; // [rsp+20h] [rbp-148h]
  int v24; // [rsp+20h] [rbp-148h]
  _QWORD v25[12]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE Buffer[16]; // [rsp+E0h] [rbp-88h] BYREF
  int v27; // [rsp+F0h] [rbp-78h]
  __int64 v28; // [rsp+F4h] [rbp-74h]

  memset(v25, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, a4, (_DWORD *)(a4 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 3232426, v10, (_DWORD *)(a4 + 8), a4);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9D003152AALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3232426);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a4 + 8, a4, 3232426LL);
  }
  NtfsCleanupAttributeContext(v9, v25);
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 3232449, v11, (_DWORD *)(a3 + 8), a3);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152C1LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3232449);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a3 + 8, a3, 3232449LL);
  }
  v12 = *(_BYTE *)(v25[0] + 8LL) != 0;
  NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL), 0);
  TxfMoveReparsePoint(a1, a3, a4, (__int64)v25);
  if ( (a1[99] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry((__int64)a1, *(_QWORD *)(a4 + 88), 1, a2, *(_DWORD *)(a4 + 164), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a4,
    v13,
    v14,
    v23,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a3,
    v15,
    v16,
    v24,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( (a1[99] & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v18 = *(_QWORD *)(a3 + 8);
    v19 = *(_RTL_AVL_TABLE **)(a4 + 88);
    v27 = *(_DWORD *)(a4 + 164);
    v28 = v18;
    RtlDeleteElementGenericTableAvl(v19 + 57, Buffer);
  }
  if ( v12 )
  {
    Scb = (LARGE_INTEGER *)NtfsCreateScb((__int64)a1, a3, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = (__int64)Scb;
    if ( Scb )
    {
      Scb[30].LowPart = 0;
      QuadPart = NtfsLarge0.QuadPart;
      Scb[3] = NtfsLarge0;
      Scb[4].QuadPart = 0LL;
      if ( (Scb[23].LowPart & 0x200) != 0 )
      {
        LOBYTE(QuadPart) = NtfsStatusDebugFlags;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3232552);
      }
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(QuadPart, v21, 0);
    }
  }
  NtfsCleanupAttributeContext(v17, v25);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL) + 168LL));
}
