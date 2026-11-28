/*
 * XREFs of NtfsModifySecurity @ 0x1C0112428
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsMoveQuotaOwner @ 0x1C0112808 (NtfsMoveQuotaOwner.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsSetFcbSecurityFromDescriptorUnsafe @ 0x1C01B45BC (NtfsSetFcbSecurityFromDescriptorUnsafe.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B4638 (NtfsStoreSecurityDescriptor.c)
 *     TxfModifySecurity @ 0x1C01CDE5C (TxfModifySecurity.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  _DWORD **v8; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  unsigned int v11; // r15d
  ULONG v12; // r14d
  __int64 v13; // r12
  int v14; // r14d
  PSLIST_ENTRY Scb; // rax
  __int64 v16; // rcx
  int v17; // r8d
  size_t v19; // [rsp+40h] [rbp-F8h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-E8h] BYREF
  int v21; // [rsp+58h] [rbp-E0h]
  _DWORD *v22; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-D0h] BYREF
  int v24; // [rsp+70h] [rbp-C8h]
  int v25; // [rsp+74h] [rbp-C4h]
  _DWORD *v26; // [rsp+78h] [rbp-C0h]
  const void *v27[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v28[4]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v29[12]; // [rsp+B0h] [rbp-88h] BYREF

  v23 = 0LL;
  v21 = 0;
  v8 = (_DWORD **)(a3 + 192);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  ObjectsSecurityDescriptor = *v8 + 7;
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeSetSecurityDescriptorInfoEx(
          0LL,
          a4,
          ModificationDescriptor,
          &ObjectsSecurityDescriptor,
          0,
          PagedPool,
          GenericMapping);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2033204LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2033204LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2033223LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033223LL);
  }
  v13 = *(_QWORD *)(a3 + 200);
  v23 = v13;
  v24 = *(_DWORD *)(a3 + 240);
  v21 = v24;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 88) + 104LL) )
  {
    v22 = 0LL;
    v26 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v12, 1);
    memset(v29, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v28, 0, 24);
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    v22 = *v8;
    v14 = *(_DWORD *)(a3 + 248);
    v25 = v14;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 680LL));
    *v8 = v26;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 680LL));
    *(_DWORD *)(a3 + 248) = v26[3];
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v14 )
    {
      LODWORD(v19) = 0;
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x50u, 0LL, 0LL, 0, 0LL, v19, (__int64)v29) )
      {
        LODWORD(v27[0]) = 0x20000;
        v27[1] = qword_1C014B6D0;
        NtfsDeleteAttributeRecord(a1, a3, 7, (int **)v29);
        Scb = NtfsCreateScb(a1, a3, 80, v27, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, v14, (__int64)v28);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v16, v29);
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a3 + 88), &v22);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 680LL));
    RemoveReferenceSharedSecurityUnsafe(v8);
    NtfsSetFcbSecurityFromDescriptorUnsafe(a1, a3, ObjectsSecurityDescriptor, v12);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 680LL));
    LOBYTE(v17) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v17);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 200) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 88), &v23, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 168) |= 0x100u;
  return v11;
}
