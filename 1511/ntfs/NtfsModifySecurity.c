/*
 * XREFs of NtfsModifySecurity @ 0x1C010328C
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001FAF8 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00BDD44 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsMoveQuotaOwner @ 0x1C01035F8 (NtfsMoveQuotaOwner.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0103DC4 (NtfsSetFcbSecurityFromDescriptor.c)
 *     TxfModifySecurity @ 0x1C013767C (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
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
  int v10; // eax
  unsigned int v11; // esi
  ULONG v12; // r15d
  __int64 v13; // r12
  int v14; // r15d
  _DWORD *v15; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v17; // rcx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-D0h] BYREF
  _DWORD *v21; // [rsp+60h] [rbp-C8h] BYREF
  int v22; // [rsp+68h] [rbp-C0h]
  int v23; // [rsp+6Ch] [rbp-BCh]
  _DWORD *v24; // [rsp+70h] [rbp-B8h]
  const void *v25[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v26[3]; // [rsp+88h] [rbp-A0h] BYREF
  int *v27[12]; // [rsp+A0h] [rbp-88h] BYREF

  v20 = 0LL;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2032738);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2032738LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2032751);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032751LL);
  }
  v13 = *(_QWORD *)(a3 + 200);
  v20 = v13;
  v22 = *(_DWORD *)(a3 + 240);
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 88) + 104LL) )
  {
    v21 = 0LL;
    v24 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v12, 1);
    memset(v27, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v26, 0, sizeof(v26));
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    v21 = *v8;
    v14 = *(_DWORD *)(a3 + 248);
    v23 = v14;
    v15 = v24;
    *v8 = v24;
    *(_DWORD *)(a3 + 248) = v15[3];
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v14 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
      {
        LODWORD(v25[0]) = 0x20000;
        v25[1] = qword_1C014A060;
        NtfsDeleteAttributeRecord(a1, a3, 7, v27);
        Scb = NtfsCreateScb(a1, a3, 80, v25, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, v14, (__int64)v26);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v17, v27);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v21);
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), v8);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v12, 1);
    NtfsStoreSecurityDescriptor(a1, a3, 1);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 200) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 88), &v20, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 168) |= 0x100u;
  return v11;
}
