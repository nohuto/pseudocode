/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1C0153FA4
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  unsigned int *v9; // rbx
  _DWORD *v10; // r12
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
  __int64 v23; // r15
  const CLFS_LSN *v24; // r14
  SIZE_T Length; // [rsp+20h] [rbp-E8h]
  size_t v26; // [rsp+28h] [rbp-E0h]
  size_t v27; // [rsp+40h] [rbp-C8h]
  size_t v28; // [rsp+40h] [rbp-C8h]
  __int64 v29[19]; // [rsp+70h] [rbp-98h] BYREF
  char v31; // [rsp+120h] [rbp+18h] BYREF
  int v32; // [rsp+128h] [rbp+20h]

  v31 = 1;
  v8 = 0;
  v9 = (unsigned int *)(a3 + 8);
  v32 = *(_DWORD *)(a3 + 8);
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v31;
  if ( a4 )
    v11 = a4;
  memset(v29, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  LODWORD(v27) = 0;
  if ( NtfsLookupInFileRecord(a1, a3, v9, 256, &TxfDataAttributeName, 0LL, 0, 0LL, v27, (__int64)v29) )
  {
    v23 = v29[0];
    v24 = (const CLFS_LSN *)(v29[0] + *(unsigned __int16 *)(v29[0] + 20));
    if ( *(_BYTE *)(v29[0] + 8) || *(_DWORD *)(v29[0] + 16) < 0x38u )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559252, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v23, (_LIST_ENTRY *)0x10000270D14LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559252LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559252LL);
    }
    if ( v24->offset.idxRecord == *v9 && v24[2].ullOffset
      || (v24[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v24 + 3) || !ClfsLsnNull(v24 + 4) || !ClfsLsnNull(v24 + 5))
      || (v24[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559268, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v23, (_LIST_ENTRY *)0x10100270D24LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559268LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559268LL);
    }
    if ( v24->offset.idxRecord == *v9 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559285, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D35LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559285LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559285LL);
    }
    if ( v32 != (_DWORD)a5 && v24->offset.idxRecord != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559305, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D49LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559305LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559305LL);
    }
    v8 = 1;
  }
  else
  {
    NtfsCleanupAttributeContext(v12, v29);
    memset(v29, 0, 0x58uLL);
  }
  if ( !*v11 )
  {
    LODWORD(v28) = 0;
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16, 0LL, 0LL, 0, 0LL, v28, (__int64)v29) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559342, v18, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D6ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559342LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559342LL);
    }
    if ( v29[6] )
      v19 = *(unsigned int *)(v29[4] + 16);
    else
      v19 = *v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
      (PVOID *)&v29[2]);
    v20 = (LARGE_INTEGER *)v29[1];
    if ( v29[6] )
      v21 = *(unsigned int *)(v29[4] + 16);
    else
      v21 = *v9;
    v20[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
               (void *)v29[2],
               2,
               (__int64 *)v29[1],
               *(_DWORD *)(v29[1] + 24),
               0,
               0LL,
               0,
               v21 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v22, v29);
    memset(v29, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a3, 0, v10, Length, 1, 1, 0, 0, v29);
  }
  else
  {
    LODWORD(v26) = 56;
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      0x100u,
      (UNICODE_STRING *)&TxfDataAttributeName,
      (char *)v10,
      v26,
      0,
      0LL,
      *v11,
      (PVOID *)v29);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = ~(v10[12] << 20) & 0x300000 | 0x40000;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
    v17 = ~v16[9] & 0x340000;
    v16[9] |= v17;
    v14 = (unsigned int)v17 & *(_DWORD *)(a3 + 4);
    v16[8] |= v14;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  NtfsCleanupAttributeContext(v14, v29);
}
