/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1C015E0E0
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  unsigned int *v9; // rbx
  __int64 v10; // r12
  char *v11; // r13
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // edx
  int v18; // r9d
  __int64 v19; // r8
  LARGE_INTEGER *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int *v23; // r15
  const CLFS_LSN *v24; // r14
  unsigned int *v25[19]; // [rsp+70h] [rbp-98h] BYREF
  char v27; // [rsp+120h] [rbp+18h] BYREF
  int v28; // [rsp+128h] [rbp+20h]

  v27 = 1;
  v8 = 0;
  v9 = (unsigned int *)(a3 + 8);
  v28 = *(_DWORD *)(a3 + 8);
  v10 = (__int64)a5;
  LODWORD(a5) = *a5;
  v11 = &v27;
  if ( a4 )
    v11 = a4;
  memset(v25, 0, 0x58uLL);
  *(_DWORD *)(v10 + 12) = *(_DWORD *)(a2 + 584);
  if ( NtfsLookupInFileRecord(a1, a3, v9, 256, (PCUNICODE_STRING)&TxfDataAttributeName, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    v23 = v25[0];
    v24 = (const CLFS_LSN *)((char *)v25[0] + *((unsigned __int16 *)v25[0] + 10));
    if ( *((_BYTE *)v25[0] + 8) || v25[0][4] < 0x38 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559253, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v23, (_LIST_ENTRY *)0x10000270D15LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559253LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559253LL);
    }
    if ( v24->offset.idxRecord == *v9 && v24[2].ullOffset
      || (v24[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v24 + 3) || !ClfsLsnNull(v24 + 4) || !ClfsLsnNull(v24 + 5))
      || (v24[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559269, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v23, (_LIST_ENTRY *)0x10100270D25LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559269LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559269LL);
    }
    if ( v24->offset.idxRecord == *v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559286, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D36LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559286LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559286LL);
    }
    if ( v28 != (_DWORD)a5 && v24->offset.idxRecord != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559306, v13, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D4ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559306LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559306LL);
    }
    v8 = 1;
  }
  else
  {
    NtfsCleanupAttributeContext(v12, v25);
    memset(v25, 0, 0x58uLL);
  }
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559343, v18, (__int64)v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D6FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559343LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559343LL);
    }
    if ( v25[6] )
      v19 = v25[4][4];
    else
      v19 = *v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
      (PVOID *)&v25[2]);
    v20 = (LARGE_INTEGER *)v25[1];
    if ( v25[6] )
      v21 = v25[4][4];
    else
      v21 = *v9;
    v20[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
               v25[2],
               2,
               (__int64 *)v25[1],
               v25[1][6],
               0,
               0LL,
               0,
               v21 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v22, v25);
    memset(v25, 0, 0x58uLL);
  }
  if ( v8 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a3, 0, (char *)v10, 0x38u, 1u, 1, 0, 0, (__int64 *)v25);
  else
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      0x100u,
      (const UNICODE_STRING *)&TxfDataAttributeName,
      (void *)v10,
      56,
      0,
      0LL,
      *v11,
      v25);
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v15 = (((*(_DWORD *)(v10 + 48) & 1) == 0) << 20) | ~(*(_DWORD *)(v10 + 48) << 20) & 0x200000 | 0x40000;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
    v17 = ~v16[9] & 0x340000;
    v14 = (unsigned int)v17 | v16[9];
    v16[9] = v14;
    v16[8] |= *(_DWORD *)(a3 + 4) & v17;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  NtfsCleanupAttributeContext(v14, v25);
}
