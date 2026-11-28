/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C01D887C
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C01DD8E0 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01E7618 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000BF90 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00BDD44 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01B0908 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01CC448 (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v6; // rsi
  void *v7; // r12
  __int64 v8; // rbx
  unsigned int v9; // eax
  int v10; // r13d
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rdx
  _DWORD *v15; // rax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rbx
  char v20; // [rsp+50h] [rbp-C8h]
  _DWORD *v21; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-B8h]
  PVOID v23; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-A8h] BYREF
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
  v23 = 0LL;
  v20 = 0;
  if ( a4 )
  {
    v8 = *(unsigned int *)(a3 + 132);
    v9 = *(_DWORD *)(a3 + 136);
    v10 = *(_DWORD *)(a3 + 144);
  }
  else
  {
    v8 = *(unsigned int *)(a3 + 124);
    v9 = *(_DWORD *)(a3 + 128);
    v10 = *(_DWORD *)(a3 + 140);
  }
  v29 = v9;
  v11 = a3 + v8;
  v12 = *(_QWORD *)(a2 + 24);
  v26 = v12;
  v13 = *(_QWORD *)(v12 + 168);
  v22 = v13;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 176), 0);
    v20 = 1;
    NtfsAcquireExclusiveScbEx(v6, v12, 0);
    v14 = a5;
    a1 = v6;
  }
  else
  {
    v14 = v12;
  }
  NtfsAcquireExclusiveScbEx(a1, v14, 0);
  v21 = *(_DWORD **)(v13 + 192);
  v27 = v21;
  v25 = *(_DWORD *)(v13 + 248);
  *(_QWORD *)(v13 + 192) = 0LL;
  v15 = NtfsCacheSharedSecurityByDescriptor(v6, v11, v29, 1);
  *(_QWORD *)(v13 + 192) = v15;
  *(_DWORD *)(v13 + 248) = v15[3];
  v16 = *(_DWORD *)(v13 + 240);
  if ( v16 && v10 && v16 != v10 )
  {
    memset(v28, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v6, v13, (_DWORD *)(v13 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
    {
      NtfsAttachCorruption_BadFRS(v6, 2u, 3244003, v17, (_DWORD *)(v13 + 8), v13);
      NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0xA200317FE3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, -1073741566, 3244003);
      NtfsRaiseStatusInternal(v6, -1073741566, v13 + 8, v22, 3244003LL);
    }
    v18 = *(unsigned __int16 *)(v28[0] + 20LL);
    v24 = -*(_QWORD *)(v18 + v28[0] + 56);
    v19 = v24;
    NtfsCleanupAttributeContext(v18, v28);
    NtfsUpdateFileQuota(v6, v13, &v24, 1, 0);
    v7 = *(void **)(v13 + 200);
    v23 = v7;
    *(_DWORD *)(v13 + 240) = v10;
    *(_QWORD *)(v13 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 88), v10);
    v24 = -v19;
    NtfsUpdateFileQuota(v6, v13, &v24, 1, 0);
    if ( (*(_DWORD *)(v6 + 396) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(v6, v13, *(_QWORD *)(a3 + 116));
  }
  NtfsUpdateStandardInformation(v6, v13);
  if ( v20 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 176) + 2176LL));
  if ( v21 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 672LL));
    RemoveReferenceSharedSecurityUnsafe(&v21);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 672LL));
  }
  if ( *(void **)(v13 + 200) != v7 && v7 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 88), &v23, 0);
}
