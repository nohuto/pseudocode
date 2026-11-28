/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C01F8980
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C01FDB38 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0208A88 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01CB3CC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01EB6CC (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v6; // rsi
  void *v7; // r12
  int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rdx
  _DWORD *v13; // rbx
  _DWORD *v14; // rax
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  size_t v19; // [rsp+40h] [rbp-D8h]
  char v20; // [rsp+50h] [rbp-C8h]
  _DWORD *v21; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-B8h]
  __int64 v23; // [rsp+68h] [rbp-B0h] BYREF
  PVOID v24; // [rsp+70h] [rbp-A8h] BYREF
  int v25; // [rsp+78h] [rbp-A0h]
  __int64 v26; // [rsp+80h] [rbp-98h]
  _DWORD *v27; // [rsp+88h] [rbp-90h]
  _QWORD v28[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+138h] [rbp+20h]

  v6 = a1;
  v26 = 0LL;
  v22 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  v20 = 0;
  if ( a4 )
  {
    v29 = *(_DWORD *)(a3 + 136);
    v8 = *(_DWORD *)(a3 + 144);
    v9 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v29 = *(_DWORD *)(a3 + 128);
    v8 = *(_DWORD *)(a3 + 140);
    v9 = *(unsigned int *)(a3 + 124);
  }
  v23 = a3 + v9;
  v10 = *(_QWORD *)(a2 + 24);
  v26 = v10;
  v11 = *(_QWORD *)(v10 + 168);
  v22 = v11;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 176), 0);
    v20 = 1;
    NtfsAcquireExclusiveScbEx(v6, v10, 0);
    v12 = a5;
    a1 = v6;
  }
  else
  {
    v12 = v10;
  }
  NtfsAcquireExclusiveScbEx(a1, v12, 0);
  v13 = *(_DWORD **)(v11 + 192);
  v21 = v13;
  v27 = v13;
  v25 = *(_DWORD *)(v11 + 256);
  *(_QWORD *)(v11 + 192) = 0LL;
  v14 = NtfsCacheSharedSecurityByDescriptor(v6, v23, v29, 1);
  *(_QWORD *)(v11 + 192) = v14;
  *(_DWORD *)(v11 + 256) = v14[3];
  v15 = *(_DWORD *)(v11 + 248);
  if ( v15 && v8 && v15 != v8 )
  {
    memset(v28, 0, 0x58uLL);
    LODWORD(v19) = 0;
    if ( !NtfsLookupInFileRecord(v6, v11, (_DWORD *)(v11 + 8), 16, 0LL, 0LL, 0, 0LL, v19, (__int64)v28) )
    {
      NtfsAttachCorruption_BadFRS(v6, 2u, 3243957, v16, (_DWORD *)(v11 + 8), v11);
      NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0xA200317FB5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 0xC0000102, 3243957LL);
      NtfsRaiseStatusInternal(v6, -1073741566, v11 + 8, v22, 3243957LL);
    }
    v17 = *(unsigned __int16 *)(v28[0] + 20LL);
    v23 = -*(_QWORD *)(v17 + v28[0] + 56);
    v18 = v23;
    NtfsCleanupAttributeContext(v17, v28);
    NtfsUpdateFileQuota(v6, v11, &v23, 1, 0);
    v7 = *(void **)(v11 + 200);
    v24 = v7;
    *(_DWORD *)(v11 + 248) = v8;
    *(_QWORD *)(v11 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v11 + 88), v8);
    v23 = -v18;
    NtfsUpdateFileQuota(v6, v11, &v23, 1, 0);
    if ( (*(_DWORD *)(v6 + 396) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(v6, v11, *(_QWORD *)(a3 + 116));
    v13 = v21;
  }
  NtfsUpdateStandardInformation(v6, v11);
  if ( v20 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 176) + 2232LL));
  if ( v13 )
  {
    v21 = v13;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
    RemoveReferenceSharedSecurityUnsafe(&v21);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
  }
  if ( *(void **)(v11 + 200) != v7 && v7 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v11 + 88), &v24, 0);
}
