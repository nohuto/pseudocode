/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C0193558
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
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
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C01C92FC (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01C9614 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01D08F8 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r9
  unsigned int v7; // r15d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-E8h]
  char v15; // [rsp+70h] [rbp-98h]
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  int *v17[17]; // [rsp+80h] [rbp-88h] BYREF
  _SLIST_ENTRY *v18; // [rsp+118h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v15 = 0;
  memset(v17, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 670832, v5, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A3C70LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 670832);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 670832LL);
  }
  v6 = *(_QWORD *)(a1 + 360);
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v16 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v14,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v16,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 164);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v15 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 164), 1, v17);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL));
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 168) |= 4u;
  }
  Scb = NtfsCreateScb(a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v18 = Scb;
  if ( Scb )
  {
    Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    Scb[2].Next = 0LL;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 670805);
      Scb = v18;
    }
    *((_QWORD *)&Scb[2].Next + 1) = 0LL;
    LODWORD(Scb[15].Next) = 0;
    LODWORD(Scb[31].Next) |= 0x40u;
    NtfsDeleteInternalAttributeStream(v13, (__int64)Scb, 0);
  }
  NtfsCleanupAttributeContext(v13, v17);
  if ( v15 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL));
}
