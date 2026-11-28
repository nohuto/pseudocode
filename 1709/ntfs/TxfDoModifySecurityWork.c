/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C0207818
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C020C830 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C02177D0 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DEE80 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01FAB38 (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(_QWORD *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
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
  char v19; // [rsp+50h] [rbp-C8h]
  _DWORD *v20; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-B8h]
  __int64 v22; // [rsp+68h] [rbp-B0h] BYREF
  PVOID v23; // [rsp+70h] [rbp-A8h] BYREF
  int v24; // [rsp+78h] [rbp-A0h]
  __int64 v25; // [rsp+80h] [rbp-98h]
  _DWORD *v26; // [rsp+88h] [rbp-90h]
  _QWORD v27[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v28; // [rsp+138h] [rbp+20h]

  v6 = (__int64)a1;
  v25 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v19 = 0;
  if ( a4 )
  {
    v28 = *(_DWORD *)(a3 + 136);
    v8 = *(_DWORD *)(a3 + 144);
    v9 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v28 = *(_DWORD *)(a3 + 128);
    v8 = *(_DWORD *)(a3 + 140);
    v9 = *(unsigned int *)(a3 + 124);
  }
  v22 = a3 + v9;
  v10 = *(_QWORD *)(a2 + 24);
  v25 = v10;
  v11 = *(_QWORD *)(v10 + 168);
  v21 = v11;
  if ( a5 )
  {
    NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v10 + 176), 0);
    v19 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)v6, v10, 0);
    v12 = a5;
    a1 = (_QWORD *)v6;
  }
  else
  {
    v12 = v10;
  }
  NtfsAcquireExclusiveScbEx(a1, v12, 0);
  v13 = *(_DWORD **)(v11 + 192);
  v20 = v13;
  v26 = v13;
  v24 = *(_DWORD *)(v11 + 256);
  *(_QWORD *)(v11 + 192) = 0LL;
  v14 = NtfsCacheSharedSecurityByDescriptor(v6, v22, v28, 1);
  *(_QWORD *)(v11 + 192) = v14;
  *(_DWORD *)(v11 + 256) = v14[3];
  v15 = *(_DWORD *)(v11 + 248);
  if ( v15 && v8 && v15 != v8 )
  {
    memset(v27, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v6, v11, (_DWORD *)(v11 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v6, 2u, 3243961, v16, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0xA200317FB9LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 3221225730LL, 3243961LL);
      NtfsRaiseStatusInternal(v6, -1073741566, v11 + 8, v21, 3243961LL);
    }
    v17 = *(unsigned __int16 *)(v27[0] + 20LL);
    v22 = -*(_QWORD *)(v17 + v27[0] + 56);
    v18 = v22;
    NtfsCleanupAttributeContext(v17, v27);
    NtfsUpdateFileQuota(v6, v11, &v22, 1, 0);
    v7 = *(void **)(v11 + 200);
    v23 = v7;
    *(_DWORD *)(v11 + 248) = v8;
    *(_QWORD *)(v11 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v11 + 88), v8);
    v22 = -v18;
    NtfsUpdateFileQuota(v6, v11, &v22, 1, 0);
    if ( (*(_DWORD *)(v6 + 396) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(v6, v11, *(_QWORD *)(a3 + 116));
    v13 = v20;
  }
  NtfsUpdateStandardInformation(v6, v11);
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 176) + 2232LL));
  if ( v13 )
  {
    v20 = v13;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
    RemoveReferenceSharedSecurityUnsafe(&v20);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
  }
  if ( *(void **)(v11 + 200) != v7 && v7 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v11 + 88), &v23, 0);
}
