/*
 * XREFs of TxfOverwriteAttribute @ 0x1C004711C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfGetBackupFcb @ 0x1C01CCCB8 (TxfGetBackupFcb.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 *v4; // r15
  __int64 v7; // r13
  bool v8; // r12
  __int64 BackupFcb; // rdi
  int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  char BackupAttr; // si
  int *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  size_t v22; // [rsp+40h] [rbp-D8h]
  char v23; // [rsp+50h] [rbp-C8h]
  unsigned __int32 v24; // [rsp+54h] [rbp-C4h]
  __int64 v25[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v26[19]; // [rsp+80h] [rbp-98h] BYREF

  v4 = a3;
  v7 = *(_QWORD *)(a2 + 168);
  v8 = 0;
  BackupFcb = 0LL;
  v23 = 0;
  if ( !a3 )
  {
    v4 = v26;
    memset(v26, 0, 0x58uLL);
    LODWORD(v22) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (int)a2 + 248, 0LL, 0, 0LL, v22, (__int64)v26)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2643082, v10, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028548ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2643082LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2643082LL);
    }
  }
  v25[0] = *v4;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  if ( !*(_QWORD *)(v7 + 104) )
  {
    LOBYTE(v11) = 1;
    NtfsAddPagingIoToFcb(a1, v7, v11);
  }
  v24 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v24, 2643117LL);
    NtfsRaiseStatusInternal(a1, v24, 0, 0, 2643117LL);
  }
  if ( !v12 || (*(_DWORD *)(v12 + 8) & 4) == 0 && (a4 || *(_QWORD *)(v12 + 88)) )
  {
    v15 = (int *)v25[0];
    v25[1] = v25[0] + *(unsigned __int16 *)(v25[0] + 10);
    LOWORD(v25[0]) = 2 * *(unsigned __int8 *)(v25[0] + 9);
    WORD1(v25[0]) = v25[0];
    BackupFcb = TxfGetBackupFcb(a1, *v15, (__int64)v25);
    v23 = 1;
    if ( *(_QWORD *)(v7 + 200) && (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4464LL) & 0x10) != 0 )
      v8 = *(char *)(a2 + 496) < 0;
    BackupAttr = TxfCreateBackupAttr(a1, BackupFcb, v8, a4);
  }
  else
  {
    TxfSetAttrSize(a1, 0LL, 1);
    BackupAttr = 0;
  }
  if ( v4 == v26 )
    NtfsCleanupAttributeContext(v13, v26);
  if ( v23 )
  {
    if ( *(_DWORD *)(a1 + 20) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb), *(_DWORD *)(a1 + 20)) )
    {
      v17 = 0LL;
      v18 = (_QWORD *)(a1 + 40);
      while ( *v18 && *v18 != BackupFcb )
      {
        v17 = (unsigned int)(v17 + 1);
        ++v18;
        if ( (unsigned int)v17 >= 2 )
          goto LABEL_37;
      }
      *(_QWORD *)(a1 + 8 * v17 + 40) = BackupFcb;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v16, BackupFcb);
      v19 = (_QWORD *)(a1 + 40);
      v20 = 2LL;
      do
      {
        if ( *v19 == BackupFcb )
          *v19 = 0LL;
        ++v19;
        --v20;
      }
      while ( v20 );
    }
LABEL_37:
    NtfsReleaseFcb(a1, BackupFcb);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12);
  return BackupAttr;
}
