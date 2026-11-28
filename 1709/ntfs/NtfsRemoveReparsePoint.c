/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C01BC5AC
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01F793C (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01FF0AC (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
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
  __int64 v23; // rcx
  bool v24; // zf
  int v25; // [rsp+20h] [rbp-F8h]
  char v26; // [rsp+70h] [rbp-A8h]
  __int64 v27; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v28[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v29; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v26 = 0;
  memset(v28, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 672067, v6, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4143LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 672067LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 672067LL);
  }
  v7 = a1[45];
  if ( v7 && (unsigned __int8)TxfDoLogOldReparsePoint(a2, v5, v7, v6) )
  {
    TxfDeleteReparsePoint((_DWORD)a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      v27 = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        a2,
        v9,
        v10,
        v25,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v27,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = *(_DWORD *)(a2 + 164);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v26 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 164), 1, (int **)v28);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v12 = *(_QWORD *)(v4 + 40);
    if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL));
    if ( v8 )
    {
      LOBYTE(v11) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v8, *(_QWORD *)(a2 + 8), v11);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 168) |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v29 = (__int64)Scb;
  if ( Scb )
  {
    v15 = Scb + 31;
    if ( *((_BYTE *)&Scb[27].Next + 12) != 0 || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v16 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(v29 + 32) >= 0 )
      goto LABEL_42;
    v17 = *(_QWORD *)(v29 + 448);
    if ( v17 > 0 )
      v17 = 0LL;
    if ( v17 <= *(_QWORD *)(v29 + 40) )
    {
LABEL_42:
      *(_QWORD *)(v29 + 32) = 0LL;
      if ( (*(_DWORD *)(v29 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672040LL);
      v22 = *(_DWORD *)(v29 + 184);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_57;
      v23 = *(_QWORD *)(v29 + 448);
      if ( v23 >= 0 )
      {
        if ( *(__int64 *)(v29 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) && v23 <= 0 )
          goto LABEL_57;
        if ( (v22 & 0x200) == 0 )
        {
LABEL_56:
          *(_QWORD *)(v29 + 448) = 0LL;
LABEL_57:
          *(_QWORD *)(v29 + 40) = 0LL;
          *(_DWORD *)(v29 + 240) = 0;
          LODWORD(v15->Next) |= 0x40u;
          NtfsDeleteInternalAttributeStream((__int64)a1, v29, 0, 0);
          goto LABEL_58;
        }
        v24 = v23 == 0;
      }
      else
      {
        v24 = (*(_DWORD *)(v29 + 184) & 0x200) == 0;
      }
      if ( !v24 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672040LL);
      goto LABEL_56;
    }
    if ( (v16 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672039LL);
    v18 = *(_DWORD *)(v29 + 184);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *(_QWORD *)(v29 + 448);
      if ( v19 < v17 )
      {
        v20 = (*(_DWORD *)(v29 + 184) & 0x200) == 0;
        goto LABEL_37;
      }
      if ( *(_QWORD *)(v29 + 40) > v17 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) )
        {
          v21 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v21 < v19 )
          {
            if ( (v18 & 0x200) != 0 && v19 != v21 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672039LL);
            *(_QWORD *)(v29 + 448) = v21;
          }
          goto LABEL_41;
        }
        if ( (v18 & 0x200) == 0 )
          goto LABEL_40;
        v20 = v19 == v17;
LABEL_37:
        if ( !v20 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672039LL);
LABEL_40:
        *(_QWORD *)(v29 + 448) = v17;
      }
    }
LABEL_41:
    *(_QWORD *)(v29 + 40) = v17;
    goto LABEL_42;
  }
LABEL_58:
  NtfsCleanupAttributeContext(v14, v28);
  if ( v26 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL));
}
