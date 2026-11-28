/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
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
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01CF05C (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01DE670 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v19; // rdx
  LARGE_INTEGER *Scb; // rax
  __int64 v21; // rbx
  __int64 QuadPart; // rcx
  DWORD LowPart; // eax
  __int64 v24; // rdi
  int v25; // edx
  bool v26; // zf
  signed __int64 v27; // r15
  int v28; // edx
  bool v29; // zf
  int v30; // [rsp+20h] [rbp-148h]
  int v31; // [rsp+20h] [rbp-148h]
  size_t v32; // [rsp+40h] [rbp-128h]
  size_t v33; // [rsp+40h] [rbp-128h]
  __int64 v34[12]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE Buffer[16]; // [rsp+E0h] [rbp-88h] BYREF
  int v36; // [rsp+F0h] [rbp-78h]
  __int64 v37; // [rsp+F4h] [rbp-74h]

  memset(v34, 0, 0x58uLL);
  LODWORD(v32) = 0;
  if ( NtfsLookupInFileRecord(a1, a4, (_DWORD *)(a4 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, v32, (__int64)v34) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3232438, v10, (_DWORD *)(a4 + 8), a4);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D003152B6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3232438LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 3232438LL);
  }
  NtfsCleanupAttributeContext(v9, v34);
  memset(v34, 0, 0x58uLL);
  LODWORD(v33) = 0;
  if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, v33, (__int64)v34) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3232461, v11, (_DWORD *)(a3 + 8), a3);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152CDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3232461LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 3232461LL);
  }
  v12 = *(_BYTE *)(v34[0] + 8) != 0;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL), 0);
  TxfMoveReparsePoint((_QWORD *)a1, a3, a4, (__int64)v34);
  if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 88), 1, a2, *(_DWORD *)(a4 + 164), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a4,
    v13,
    v14,
    v30,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v15,
    v16,
    v31,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    &a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v18 = *(_QWORD *)(a3 + 8);
    v19 = *(_QWORD *)(a4 + 88);
    v36 = *(_DWORD *)(a4 + 164);
    v37 = v18;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v19 + 5936), Buffer);
  }
  if ( v12 )
  {
    Scb = (LARGE_INTEGER *)NtfsCreateScb(a1, a3, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v21 = (__int64)Scb;
    if ( Scb )
    {
      Scb[30].LowPart = 0;
      QuadPart = NtfsLarge0.QuadPart;
      Scb[3] = NtfsLarge0;
      LowPart = Scb[23].LowPart;
      if ( (LowPart & 0x20000) == 0 || *(__int64 *)(v21 + 32) >= 0 )
        goto LABEL_43;
      v24 = *(_QWORD *)(v21 + 448);
      if ( v24 > 0 )
        v24 = 0LL;
      if ( v24 <= *(_QWORD *)(v21 + 40) )
      {
LABEL_43:
        *(_QWORD *)(v21 + 32) = 0LL;
        if ( (*(_DWORD *)(v21 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232564LL);
        v28 = *(_DWORD *)(v21 + 184);
        if ( (v28 & 0x20000) == 0 )
          goto LABEL_58;
        QuadPart = *(_QWORD *)(v21 + 448);
        if ( QuadPart >= 0 )
        {
          if ( *(__int64 *)(v21 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) && QuadPart <= 0 )
            goto LABEL_58;
          if ( (v28 & 0x200) == 0 )
          {
LABEL_57:
            *(_QWORD *)(v21 + 448) = 0LL;
LABEL_58:
            *(_QWORD *)(v21 + 40) = 0LL;
            *(_DWORD *)(v21 + 496) |= 0x40u;
            NtfsDeleteInternalAttributeStream(QuadPart, v21, 0);
            goto LABEL_59;
          }
          v29 = QuadPart == 0;
        }
        else
        {
          v29 = (*(_DWORD *)(v21 + 184) & 0x200) == 0;
        }
        if ( !v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232564LL);
        goto LABEL_57;
      }
      if ( (LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3232563LL);
      v25 = *(_DWORD *)(v21 + 184);
      if ( (v25 & 0x20000) != 0 )
      {
        QuadPart = *(_QWORD *)(v21 + 448);
        if ( QuadPart < v24 )
        {
          v26 = (*(_DWORD *)(v21 + 184) & 0x200) == 0;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v21 + 40) > v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v21 + 272) + 16LL) )
          {
            v27 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < QuadPart )
            {
              if ( (v25 & 0x200) != 0 && QuadPart != v27 )
              {
                QuadPart = 0LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232563LL);
              }
              *(_QWORD *)(v21 + 448) = v27;
            }
            goto LABEL_42;
          }
          if ( (v25 & 0x200) == 0 )
            goto LABEL_41;
          v26 = QuadPart == v24;
LABEL_38:
          if ( !v26 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3232563LL);
LABEL_41:
          *(_QWORD *)(v21 + 448) = v24;
        }
      }
LABEL_42:
      *(_QWORD *)(v21 + 40) = v24;
      goto LABEL_43;
    }
  }
LABEL_59:
  NtfsCleanupAttributeContext(v17, v34);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 152LL) + 168LL));
}
