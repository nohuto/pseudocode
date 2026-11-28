/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C01A9A70
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01E6188 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01F0274 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v14; // rcx
  _SLIST_ENTRY *v15; // r12
  int v16; // eax
  __int64 v17; // rdi
  int v18; // r8d
  signed __int64 v19; // rdx
  bool v20; // zf
  signed __int64 v21; // r15
  int v22; // edx
  bool v23; // zf
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-F8h]
  size_t v26; // [rsp+40h] [rbp-D8h]
  char v27; // [rsp+70h] [rbp-A8h]
  __int64 v28; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v29[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v30; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v27 = 0;
  memset(v29, 0, 0x58uLL);
  LODWORD(v26) = 0;
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, v26, (__int64)v29) )
  {
    NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 671520, v5, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A3F20LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 671520LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 671520LL);
  }
  v6 = a1[45];
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint((int)a1, a2);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v28 = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        a2,
        v8,
        v9,
        v25,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v28,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 164);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v4 + 152), 0);
    v27 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 164), 1, (PVOID *)v29);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL), v12);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 168) |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v30 = (__int64)Scb;
  if ( Scb )
  {
    v15 = Scb + 31;
    LOBYTE(v14) = ((__int64)Scb[31].Next & 1) == 0;
    if ( ((*((_BYTE *)&Scb[27].Next + 12) == 0) & (unsigned __int8)v14) == 0 )
      Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v16 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(v30 + 32) >= 0 )
      goto LABEL_42;
    v17 = *(_QWORD *)(v30 + 448);
    if ( v17 > 0 )
      v17 = 0LL;
    if ( v17 <= *(_QWORD *)(v30 + 40) )
    {
LABEL_42:
      *(_QWORD *)(v30 + 32) = 0LL;
      if ( (*(_DWORD *)(v30 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671493LL);
      v22 = *(_DWORD *)(v30 + 184);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_57;
      v14 = *(_QWORD *)(v30 + 448);
      if ( v14 >= 0 )
      {
        if ( *(__int64 *)(v30 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v30 + 272) + 16LL) && v14 <= 0 )
          goto LABEL_57;
        if ( (v22 & 0x200) == 0 )
        {
LABEL_56:
          *(_QWORD *)(v30 + 448) = 0LL;
LABEL_57:
          *(_QWORD *)(v30 + 40) = 0LL;
          *(_DWORD *)(v30 + 240) = 0;
          LODWORD(v15->Next) |= 0x40u;
          NtfsDeleteInternalAttributeStream(v14, v30, 0, 0);
          goto LABEL_58;
        }
        v23 = v14 == 0;
      }
      else
      {
        v23 = (*(_DWORD *)(v30 + 184) & 0x200) == 0;
      }
      if ( !v23 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671493LL);
      goto LABEL_56;
    }
    if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671492LL);
    v18 = *(_DWORD *)(v30 + 184);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *(_QWORD *)(v30 + 448);
      if ( v19 < v17 )
      {
        v20 = (*(_DWORD *)(v30 + 184) & 0x200) == 0;
        goto LABEL_37;
      }
      if ( *(_QWORD *)(v30 + 40) > v17 )
      {
        v14 = *(_QWORD *)(v30 + 272);
        if ( *(_QWORD *)(v14 + 16) )
        {
          v21 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v21 < v19 )
          {
            if ( (v18 & 0x200) != 0 && v19 != v21 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671492LL);
            *(_QWORD *)(v30 + 448) = v21;
          }
          goto LABEL_41;
        }
        if ( (v18 & 0x200) == 0 )
          goto LABEL_40;
        v20 = v19 == v17;
LABEL_37:
        if ( !v20 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671492LL);
LABEL_40:
        *(_QWORD *)(v30 + 448) = v17;
      }
    }
LABEL_41:
    *(_QWORD *)(v30 + 40) = v17;
    goto LABEL_42;
  }
LABEL_58:
  NtfsCleanupAttributeContext(v14, v29);
  if ( v27 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL), v24);
}
