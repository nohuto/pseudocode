/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C018ACC4
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C01CB924 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01CC4D0 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01DD578 (TxfClearTxnVisibleReparseIsoEntry.c)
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
  PSLIST_ENTRY Scb; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdi
  int v16; // r8d
  signed __int64 v17; // rdx
  bool v18; // zf
  signed __int64 v19; // r15
  int v20; // edx
  bool v21; // zf
  int v22; // [rsp+20h] [rbp-F8h]
  size_t v23; // [rsp+40h] [rbp-D8h]
  char v24; // [rsp+70h] [rbp-A8h]
  __int64 v25; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v26[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v27; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v24 = 0;
  memset(v26, 0, 0x58uLL);
  LODWORD(v23) = 0;
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, v23, (__int64)v26) )
  {
    NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 671365, v5, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A3E85LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 671365LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 671365LL);
  }
  v6 = a1[45];
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint((int)a1, a2);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v25 = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        a2,
        v8,
        v9,
        v22,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v25,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 164);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v24 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 164), 1, (int **)v26);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL));
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 168) |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v27 = (__int64)Scb;
  if ( Scb )
  {
    LOBYTE(v13) = *((_BYTE *)&Scb[27].Next + 12);
    if ( (_BYTE)v13 || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v14 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v14 & 0x20000) == 0 || *(__int64 *)(v27 + 32) >= 0 )
      goto LABEL_43;
    v15 = *(_QWORD *)(v27 + 448);
    if ( v15 > 0 )
      v15 = 0LL;
    if ( v15 <= *(_QWORD *)(v27 + 40) )
    {
LABEL_43:
      *(_QWORD *)(v27 + 32) = 0LL;
      if ( (*(_DWORD *)(v27 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671338LL);
      v20 = *(_DWORD *)(v27 + 184);
      if ( (v20 & 0x20000) == 0 )
        goto LABEL_58;
      v13 = *(_QWORD *)(v27 + 448);
      if ( v13 >= 0 )
      {
        if ( *(__int64 *)(v27 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v27 + 272) + 16LL) && v13 <= 0 )
          goto LABEL_58;
        if ( (v20 & 0x200) == 0 )
        {
LABEL_57:
          *(_QWORD *)(v27 + 448) = 0LL;
LABEL_58:
          *(_QWORD *)(v27 + 40) = 0LL;
          *(_DWORD *)(v27 + 240) = 0;
          *(_DWORD *)(v27 + 496) |= 0x40u;
          NtfsDeleteInternalAttributeStream(v13, v27, 0);
          goto LABEL_59;
        }
        v21 = v13 == 0;
      }
      else
      {
        v21 = (*(_DWORD *)(v27 + 184) & 0x200) == 0;
      }
      if ( !v21 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671338LL);
      goto LABEL_57;
    }
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671337LL);
    v16 = *(_DWORD *)(v27 + 184);
    if ( (v16 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v27 + 448);
      if ( v17 < v15 )
      {
        v18 = (*(_DWORD *)(v27 + 184) & 0x200) == 0;
        goto LABEL_38;
      }
      if ( *(_QWORD *)(v27 + 40) > v15 )
      {
        v13 = *(_QWORD *)(v27 + 272);
        if ( *(_QWORD *)(v13 + 16) )
        {
          v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v19 < v17 )
          {
            if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671337LL);
            *(_QWORD *)(v27 + 448) = v19;
          }
          goto LABEL_42;
        }
        if ( (v16 & 0x200) == 0 )
          goto LABEL_41;
        v18 = v17 == v15;
LABEL_38:
        if ( !v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671337LL);
LABEL_41:
        *(_QWORD *)(v27 + 448) = v15;
      }
    }
LABEL_42:
    *(_QWORD *)(v27 + 40) = v15;
    goto LABEL_43;
  }
LABEL_59:
  NtfsCleanupAttributeContext(v13, v26);
  if ( v24 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL));
}
