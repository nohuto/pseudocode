/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1C013B5DC
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  size_t v26; // [rsp+28h] [rbp-D0h]
  __int64 v27[12]; // [rsp+70h] [rbp-88h] BYREF
  char v29; // [rsp+110h] [rbp+18h] BYREF

  v29 = 1;
  v8 = 0;
  v9 = (unsigned int *)(a3 + 8);
  v10 = a5;
  LOBYTE(a5) = *(_DWORD *)(a3 + 8) == *a5;
  v11 = &v29;
  if ( a4 )
    v11 = a4;
  memset(v27, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( NtfsLookupInFileRecord(a1, a3, v9, 256, (PCUNICODE_STRING)&TxfDataAttributeName, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    v23 = v27[0];
    v24 = (const CLFS_LSN *)(v27[0] + *(unsigned __int16 *)(v27[0] + 20));
    if ( *(_BYTE *)(v27[0] + 8) || *(_DWORD *)(v27[0] + 16) < 0x38u )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559254, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v23, (_LIST_ENTRY *)0x10000270D16LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559254);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559254LL);
    }
    if ( v24->offset.idxRecord == *v9 && v24[2].ullOffset
      || (v24[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v24 + 3) || !ClfsLsnNull(v24 + 4) || !ClfsLsnNull(v24 + 5))
      || (v24[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559270, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v23, (_LIST_ENTRY *)0x10100270D26LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559270);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559270LL);
    }
    if ( v24->offset.idxRecord == *v9 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559287, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D37LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559287);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559287LL);
    }
    if ( !(_BYTE)a5 && v24->offset.idxRecord != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559307, v13, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D4BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559307);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559307LL);
    }
    v8 = 1;
  }
  else
  {
    NtfsCleanupAttributeContext(v12, v27);
    memset(v27, 0, 0x58uLL);
  }
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559344, v18, (__int64)v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D70LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559344);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559344LL);
    }
    if ( v27[6] )
      v19 = *(unsigned int *)(v27[4] + 16);
    else
      v19 = *v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL),
      (PVOID *)&v27[2]);
    v20 = (LARGE_INTEGER *)v27[1];
    if ( v27[6] )
      v21 = *(unsigned int *)(v27[4] + 16);
    else
      v21 = *v9;
    v20[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
               (void *)v27[2],
               2,
               (__int64 *)v27[1],
               *(_DWORD *)(v27[1] + 24),
               0,
               0LL,
               0,
               v21 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v22, v27);
    memset(v27, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a3, 0, v10, Length, 1, 1, 0, 0, v27);
  }
  else
  {
    LODWORD(v26) = 56;
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      256,
      (UNICODE_STRING *)&TxfDataAttributeName,
      (char *)v10,
      v26,
      0,
      0LL,
      *v11,
      v27);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = (((v10[12] & 1) == 0) << 20) | ((~(unsigned __int8)v10[12] & 2) << 20) | 0x40000;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
    v17 = ~v16[9] & 0x340000;
    v16[9] |= v17;
    v14 = (unsigned int)v17 & *(_DWORD *)(a3 + 4);
    v16[8] |= v14;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  NtfsCleanupAttributeContext(v14, v27);
}
