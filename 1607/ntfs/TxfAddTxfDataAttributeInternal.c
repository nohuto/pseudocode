/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01DAA18 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  _DWORD *v9; // rbx
  _DWORD *v10; // r12
  char *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r15
  const CLFS_LSN *v15; // r14
  __int64 v16; // r9
  __int64 v17; // r8
  LARGE_INTEGER *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  _DWORD *v23; // rax
  int v24; // edx
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  SIZE_T v26; // [rsp+28h] [rbp-D0h]
  size_t v27; // [rsp+40h] [rbp-B8h]
  size_t v28; // [rsp+40h] [rbp-B8h]
  __int64 v29[12]; // [rsp+70h] [rbp-88h] BYREF
  char v31; // [rsp+110h] [rbp+18h] BYREF

  v31 = 1;
  v8 = 0;
  v9 = (_DWORD *)(a3 + 8);
  v10 = a5;
  LOBYTE(a5) = *(_DWORD *)(a3 + 8) == *a5;
  v11 = &v31;
  if ( a4 )
    v11 = a4;
  memset(v29, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  LODWORD(v27) = 0;
  if ( NtfsLookupInFileRecord(a1, a3, v9, 0x100u, &TxfDataAttributeName, 0LL, 0, 0LL, v27, (__int64)v29) )
  {
    v14 = v29[0];
    v15 = (const CLFS_LSN *)(v29[0] + *(unsigned __int16 *)(v29[0] + 20));
    if ( *(_BYTE *)(v29[0] + 8) || *(_DWORD *)(v29[0] + 16) < 0x38u )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559252, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v14, (_LIST_ENTRY *)0x10000270D14LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559252LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559252LL);
    }
    if ( v15->offset.idxRecord == *v9 && v15[2].ullOffset
      || (v15[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v15 + 3) || !ClfsLsnNull(v15 + 4) || !ClfsLsnNull(v15 + 5))
      || (v15[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559268, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v14, (_LIST_ENTRY *)0x10100270D24LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559268LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559268LL);
    }
    if ( v15->offset.idxRecord == *v9 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559285, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D35LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559285LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559285LL);
    }
    if ( !(_BYTE)a5 && v15->offset.idxRecord != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559305, v13, v9, a3);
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
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 0x10u, 0LL, 0LL, 0, 0LL, v28, (__int64)v29) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559342, v16, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D6ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559342LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559342LL);
    }
    if ( v29[6] )
      v17 = *(unsigned int *)(v29[4] + 16);
    else
      v17 = (unsigned int)*v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v17 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
      (PVOID *)&v29[2]);
    v18 = (LARGE_INTEGER *)v29[1];
    if ( v29[6] )
      v19 = *(unsigned int *)(v29[4] + 16);
    else
      v19 = (unsigned int)*v9;
    v18[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
               (void *)v29[2],
               2,
               (__int64 *)v29[1],
               *(_DWORD *)(v29[1] + 24),
               0,
               0LL,
               0,
               v19 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v20, v29);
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
    v22 = (((v10[12] & 1) == 0) << 20) | ((~(unsigned __int8)v10[12] & 2) << 20) | 0x40000;
    v23 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
    v24 = ~v23[9] & 0x340000;
    v21 = (unsigned int)v24 | v23[9];
    v23[9] = v21;
    v23[8] |= *(_DWORD *)(a3 + 4) & v24;
    v23[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v22;
  }
  NtfsCleanupAttributeContext(v21, v29);
}
