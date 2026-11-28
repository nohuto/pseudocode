/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C0210534
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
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
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01F90B4 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01FFACC (TxfInsertReparseIsoEntry.c)
 */

void TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  LARGE_INTEGER *Scb; // rax
  __int64 v20; // rbx
  DWORD LowPart; // eax
  __int64 v22; // rsi
  int v23; // edx
  signed __int64 v24; // rcx
  bool v25; // zf
  signed __int64 v26; // r15
  int v27; // edx
  __int64 v28; // rcx
  bool v29; // zf
  int v30; // [rsp+20h] [rbp-148h]
  int v31; // [rsp+20h] [rbp-148h]
  _QWORD v32[12]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE Buffer[16]; // [rsp+E0h] [rbp-88h] BYREF
  int v34; // [rsp+F0h] [rbp-78h]
  __int64 v35; // [rsp+F4h] [rbp-74h]
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v32, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a4, (_DWORD *)(a4 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3232392, v9, (int *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D00315288LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3232392LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 3232392LL);
  }
  NtfsCleanupAttributeContext(v8, v32);
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3232415, v10, (int *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E0031529FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3232415LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 3232415LL);
  }
  v11 = *(_BYTE *)(v32[0] + 8LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL), 0);
  TxfMoveReparsePoint((_QWORD *)a1, a3, a4, (__int64)v32);
  if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 88), 1, a2, *(_DWORD *)(a4 + 164), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a4,
    v12,
    v13,
    v30,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v14,
    v15,
    v31,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v17 = *(_QWORD *)(a3 + 8);
    v18 = *(_QWORD *)(a4 + 88);
    v34 = *(_DWORD *)(a4 + 164);
    v35 = v17;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v18 + 5920), Buffer);
  }
  if ( v11 )
  {
    Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a3, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v20 = (__int64)Scb;
    if ( Scb )
    {
      Scb[30].LowPart = 0;
      Scb[3] = NtfsLarge0;
      LowPart = Scb[23].LowPart;
      if ( (LowPart & 0x20000) == 0 || *(__int64 *)(v20 + 32) >= 0 )
        goto LABEL_43;
      v22 = *(_QWORD *)(v20 + 448);
      if ( v22 > 0 )
        v22 = 0LL;
      if ( v22 <= *(_QWORD *)(v20 + 40) )
      {
LABEL_43:
        *(_QWORD *)(v20 + 32) = 0LL;
        if ( (*(_DWORD *)(v20 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232518LL);
        v27 = *(_DWORD *)(v20 + 184);
        if ( (v27 & 0x20000) == 0 )
          goto LABEL_58;
        v28 = *(_QWORD *)(v20 + 448);
        if ( v28 >= 0 )
        {
          if ( *(__int64 *)(v20 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v20 + 272) + 16LL) && v28 <= 0 )
            goto LABEL_58;
          if ( (v27 & 0x200) == 0 )
          {
LABEL_57:
            *(_QWORD *)(v20 + 448) = 0LL;
LABEL_58:
            *(_QWORD *)(v20 + 40) = 0LL;
            *(_DWORD *)(v20 + 496) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v20, 0, 0);
            goto LABEL_59;
          }
          v29 = v28 == 0;
        }
        else
        {
          v29 = (*(_DWORD *)(v20 + 184) & 0x200) == 0;
        }
        if ( !v29 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232518LL);
        goto LABEL_57;
      }
      if ( (LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232517LL);
      v23 = *(_DWORD *)(v20 + 184);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = *(_QWORD *)(v20 + 448);
        if ( v24 < v22 )
        {
          v25 = (*(_DWORD *)(v20 + 184) & 0x200) == 0;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v20 + 40) > v22 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v20 + 272) + 16LL) )
          {
            v26 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v24 )
            {
              if ( (v23 & 0x200) != 0 && v24 != v26 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232517LL);
              *(_QWORD *)(v20 + 448) = v26;
            }
            goto LABEL_42;
          }
          if ( (v23 & 0x200) == 0 )
            goto LABEL_41;
          v25 = v24 == v22;
LABEL_38:
          if ( !v25 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232517LL);
LABEL_41:
          *(_QWORD *)(v20 + 448) = v22;
        }
      }
LABEL_42:
      *(_QWORD *)(v20 + 40) = v22;
      goto LABEL_43;
    }
  }
LABEL_59:
  NtfsCleanupAttributeContext(v16, v32);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL) + 168LL));
}
