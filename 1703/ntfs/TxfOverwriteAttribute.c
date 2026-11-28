/*
 * XREFs of TxfOverwriteAttribute @ 0x1C0048B04
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01E68D4 (TxfGetBackupFcb.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  _BYTE *v4; // r15
  __int64 v7; // r13
  __int64 BackupFcb; // rdi
  char v9; // r12
  int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  char BackupAttr; // si
  int *v16; // rcx
  BOOL v17; // edx
  __int64 v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  unsigned __int32 v25; // [rsp+54h] [rbp-C4h]
  __int64 v26[2]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v27[152]; // [rsp+80h] [rbp-98h] BYREF

  v4 = a3;
  v7 = *(_QWORD *)(a2 + 168);
  BackupFcb = 0LL;
  v9 = 0;
  if ( !a3 )
  {
    v4 = v27;
    memset(v27, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v27)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2642990, v10, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028542ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2642990LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2642990LL);
    }
  }
  v26[0] = *(_QWORD *)v4;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  if ( !*(_QWORD *)(v7 + 104) )
  {
    LOBYTE(v11) = 1;
    NtfsAddPagingIoToFcb(a1, v7, v11);
  }
  v25 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v25 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v25, 2643025LL);
    NtfsRaiseStatusInternal(a1, v25, 0, 0, 2643025LL);
  }
  if ( !v12 || (*(_DWORD *)(v12 + 8) & 4) == 0 && (a4 || *(_QWORD *)(v12 + 88)) )
  {
    v16 = (int *)v26[0];
    v26[1] = v26[0] + *(unsigned __int16 *)(v26[0] + 10);
    LOWORD(v26[0]) = 2 * *(unsigned __int8 *)(v26[0] + 9);
    WORD1(v26[0]) = v26[0];
    BackupFcb = TxfGetBackupFcb(a1, *v16, (__int64)v26);
    v9 = 1;
    v17 = 0;
    if ( *(_QWORD *)(v7 + 200) && (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4512LL) & 0x10) != 0 )
      v17 = *(char *)(a2 + 496) < 0;
    BackupAttr = TxfCreateBackupAttr(a1, BackupFcb, v17, a4);
  }
  else
  {
    TxfSetAttrSize(a1, 0LL, 1);
    BackupAttr = 0;
  }
  if ( v4 == v27 )
    NtfsCleanupAttributeContext(v13, v27);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 20) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb, v14), *(_DWORD *)(a1 + 20)) )
    {
      v18 = 0LL;
      v19 = (__int64 *)(a1 + 40);
      while ( 1 )
      {
        v20 = *v19;
        if ( !*v19 || v20 == BackupFcb )
          break;
        v18 = (unsigned int)(v18 + 1);
        ++v19;
        if ( (unsigned int)v18 >= 2 )
          goto LABEL_39;
      }
      *(_QWORD *)(a1 + 8 * v18 + 40) = BackupFcb;
    }
    else
    {
      v21 = BackupFcb;
      if ( *(_WORD *)BackupFcb != 1794 )
        v21 = *(_QWORD *)(BackupFcb + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 104));
      v22 = (_QWORD *)(a1 + 40);
      v23 = 2LL;
      do
      {
        if ( *v22 == BackupFcb )
          *v22 = 0LL;
        ++v22;
        --v23;
      }
      while ( v23 );
    }
LABEL_39:
    NtfsReleaseFcb(a1, BackupFcb, v20);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12);
  return BackupAttr;
}
