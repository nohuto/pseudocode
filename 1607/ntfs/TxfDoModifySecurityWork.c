/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C01E7DD0
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C01ED268 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01FAE88 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01ACF84 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01D5450 (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(_QWORD *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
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
  _DWORD *v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rbx
  size_t v20; // [rsp+40h] [rbp-D8h]
  char v21; // [rsp+50h] [rbp-C8h]
  _DWORD *v22; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-B8h]
  PVOID v24; // [rsp+68h] [rbp-B0h] BYREF
  int v25; // [rsp+70h] [rbp-A8h]
  __int64 v26; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-98h]
  _DWORD *v28; // [rsp+88h] [rbp-90h]
  __int64 v29[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v30; // [rsp+138h] [rbp+20h]

  v6 = (__int64)a1;
  v27 = 0LL;
  v23 = 0LL;
  v28 = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  v21 = 0;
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
  v30 = v9;
  v11 = a3 + v8;
  v12 = *(_QWORD *)(a2 + 24);
  v27 = v12;
  v13 = *(_QWORD *)(v12 + 168);
  v23 = v13;
  if ( a5 )
  {
    NtfsAcquireSharedVcb((__int64)a1, *(struct _ERESOURCE **)(v12 + 176), 0);
    v21 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)v6, v12, 0);
    v14 = a5;
    a1 = (_QWORD *)v6;
  }
  else
  {
    v14 = v12;
  }
  NtfsAcquireExclusiveScbEx(a1, v14, 0);
  v22 = *(_DWORD **)(v13 + 192);
  v28 = v22;
  v25 = *(_DWORD *)(v13 + 248);
  v15 = NtfsCacheSharedSecurityByDescriptor(v6, v11, v30, 1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 680LL));
  *(_QWORD *)(v13 + 192) = v15;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 680LL));
  *(_DWORD *)(v13 + 248) = *(_DWORD *)(*(_QWORD *)(v13 + 192) + 12LL);
  v16 = *(_DWORD *)(v13 + 240);
  if ( v16 && v10 && v16 != v10 )
  {
    memset(v29, 0, 0x58uLL);
    LODWORD(v20) = 0;
    if ( !NtfsLookupInFileRecord(v6, v13, (_DWORD *)(v13 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v20, (__int64)v29) )
    {
      NtfsAttachCorruption_BadFRS(v6, 2u, 3244038, v17, (_DWORD *)(v13 + 8), v13);
      NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0xA200318006LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 0xC0000102, 3244038LL);
      NtfsRaiseStatusInternal(v6, -1073741566, v13 + 8, v23, 3244038LL);
    }
    v18 = *(unsigned __int16 *)(v29[0] + 20);
    v26 = -*(_QWORD *)(v18 + v29[0] + 56);
    v19 = v26;
    NtfsCleanupAttributeContext(v18, v29);
    NtfsUpdateFileQuota(v6, v13, &v26, 1, 0);
    v7 = *(void **)(v13 + 200);
    v24 = v7;
    *(_DWORD *)(v13 + 240) = v10;
    *(_QWORD *)(v13 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 88), v10);
    v26 = -v19;
    NtfsUpdateFileQuota(v6, v13, &v26, 1, 0);
    if ( (*(_DWORD *)(v6 + 396) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(v6, v13, *(_QWORD *)(a3 + 116));
  }
  NtfsUpdateStandardInformation(v6, v13);
  if ( v21 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 176) + 2184LL));
  if ( v22 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 680LL));
    RemoveReferenceSharedSecurityUnsafe(&v22);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 680LL));
  }
  if ( *(void **)(v13 + 200) != v7 && v7 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 88), &v24, 0);
}
