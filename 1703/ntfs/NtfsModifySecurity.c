/*
 * XREFs of NtfsModifySecurity @ 0x1C00E9AD4
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001373C (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsMoveQuotaOwner @ 0x1C00E9E4C (NtfsMoveQuotaOwner.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C011B634 (NtfsSetFcbSecurityFromDescriptor.c)
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01D1AEC (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  _DWORD **v8; // r14
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  unsigned int v11; // esi
  ULONG v12; // r15d
  __int64 v13; // r12
  int v14; // r15d
  _DWORD *v15; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v17; // rcx
  int v18; // r8d
  size_t v20; // [rsp+40h] [rbp-F8h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-E8h] BYREF
  int v22; // [rsp+58h] [rbp-E0h]
  _DWORD *v23; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-D0h] BYREF
  int v25; // [rsp+70h] [rbp-C8h]
  _DWORD *v26; // [rsp+78h] [rbp-C0h]
  const void *v27[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v28[4]; // [rsp+90h] [rbp-A8h] BYREF
  PVOID v29[12]; // [rsp+B0h] [rbp-88h] BYREF

  v24 = 0LL;
  v22 = 0;
  v8 = (_DWORD **)(a3 + 192);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  ObjectsSecurityDescriptor = *v8 + 7;
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeSetSecurityDescriptorInfo(
          0LL,
          a4,
          ModificationDescriptor,
          &ObjectsSecurityDescriptor,
          PagedPool,
          GenericMapping);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2032746LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2032746LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2032759LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032759LL);
  }
  v13 = *(_QWORD *)(a3 + 200);
  v24 = v13;
  v22 = *(_DWORD *)(a3 + 248);
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 88) + 104LL) )
  {
    v23 = 0LL;
    v26 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v12, 1);
    memset(v29, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v28, 0, 24);
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    v23 = *v8;
    v14 = *(_DWORD *)(a3 + 256);
    v25 = v14;
    v15 = v26;
    *v8 = v26;
    *(_DWORD *)(a3 + 256) = v15[3];
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v14 )
    {
      LODWORD(v20) = 0;
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, v20, (__int64)v29) )
      {
        LODWORD(v27[0]) = 0x20000;
        v27[1] = &unk_1C00579C4;
        NtfsDeleteAttributeRecord(a1, a3, 7, v29);
        Scb = NtfsCreateScb(a1, a3, 80, v27, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, v14, (__int64)v28);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v17, v29);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v23);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), v8);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v12, 1);
    LOBYTE(v18) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v18);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 200) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 88), &v24, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 168) |= 0x100u;
  return v11;
}
