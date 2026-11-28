/*
 * XREFs of TxfOverwriteAttribute @ 0x1C004C14C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01F7968 (TxfGetBackupFcb.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  _BYTE *v4; // r15
  __int64 v7; // r13
  bool v8; // r12
  __int64 BackupFcb; // rdi
  int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  char BackupAttr; // si
  _DWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  char v22; // [rsp+50h] [rbp-C8h]
  unsigned int v23; // [rsp+54h] [rbp-C4h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  _QWORD v25[2]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v26[152]; // [rsp+80h] [rbp-98h] BYREF

  v4 = a3;
  v7 = *(_QWORD *)(a2 + 168);
  v8 = 0;
  v24 = *(_QWORD *)(a1 + 360);
  BackupFcb = 0LL;
  v22 = 0;
  if ( !a3 )
  {
    v4 = v26;
    memset(v26, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v26)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2642990, v10, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028542ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2642990LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2642990LL);
    }
  }
  v25[0] = *(_QWORD *)v4;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  if ( !*(_QWORD *)(v7 + 104) )
  {
    LOBYTE(v11) = 1;
    NtfsAddPagingIoToFcb(a1, v7, v11);
  }
  v23 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v23 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v23, 2643025LL);
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 2643025LL);
  }
  if ( !v12 || (*(_DWORD *)(v12 + 8) & 4) == 0 && (a4 || *(_QWORD *)(v12 + 88)) )
  {
    v15 = (_DWORD *)v25[0];
    v25[1] = v25[0] + *(unsigned __int16 *)(v25[0] + 10LL);
    LOWORD(v25[0]) = 2 * *(unsigned __int8 *)(v25[0] + 9LL);
    WORD1(v25[0]) = v25[0];
    BackupFcb = TxfGetBackupFcb(a1, v24, v7, 1, *v15, (__int64)v25);
    v22 = 1;
    if ( *(_QWORD *)(v7 + 200) && (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4512LL) & 0x10) != 0 )
      v8 = *(char *)(a2 + 496) < 0;
    BackupAttr = TxfCreateBackupAttr(a1, BackupFcb, v8, a4);
  }
  else
  {
    TxfSetAttrSize(a1, a2, 0, 0, 0LL, 1);
    BackupAttr = 0;
  }
  if ( v4 == v26 )
    NtfsCleanupAttributeContext(v13, v26);
  if ( v22 )
  {
    if ( *(_DWORD *)(a1 + 20) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb), *(_DWORD *)(a1 + 20)) )
    {
      v16 = 0LL;
      v17 = (_QWORD *)(a1 + 40);
      while ( *v17 && *v17 != BackupFcb )
      {
        v16 = (unsigned int)(v16 + 1);
        ++v17;
        if ( (unsigned int)v16 >= 2 )
          goto LABEL_39;
      }
      *(_QWORD *)(a1 + 8 * v16 + 40) = BackupFcb;
    }
    else
    {
      v18 = BackupFcb;
      if ( *(_WORD *)BackupFcb != 1794 )
        v18 = *(_QWORD *)(BackupFcb + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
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
LABEL_39:
    NtfsReleaseFcb(a1, BackupFcb);
  }
  if ( v12 )
    TxfDereferenceTxfVscb((PVOID)v12);
  return BackupAttr;
}
