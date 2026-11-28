/*
 * XREFs of NtfsModifySecurity @ 0x1C0141B1C
 * Callers:
 *     NtfsCommonSetSecurityInfo @ 0x1C0141728 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsMoveQuotaOwner @ 0x1C0141E9C (NtfsMoveQuotaOwner.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0151E98 (NtfsSetFcbSecurityFromDescriptor.c)
 *     TxfModifySecurity @ 0x1C016292C (TxfModifySecurity.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 */

__int64 __fastcall NtfsModifySecurity(
        __int64 a1,
        int a2,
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
  int v14; // r13d
  int v15; // r15d
  _DWORD *v16; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+50h] [rbp-E8h] BYREF
  int v22; // [rsp+58h] [rbp-E0h]
  _DWORD *v23; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-D0h] BYREF
  int v25; // [rsp+70h] [rbp-C8h]
  _DWORD *v26; // [rsp+78h] [rbp-C0h]
  const void *v27[2]; // [rsp+80h] [rbp-B8h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp-A8h] BYREF
  int *v29[12]; // [rsp+B0h] [rbp-88h] BYREF

  v24 = 0LL;
  v22 = 0;
  v8 = (_DWORD **)(a3 + 192);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor((_DWORD *)a1, a3);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 2033185LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2033185LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033204LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033204LL);
  }
  v13 = *(_QWORD *)(a3 + 200);
  v24 = v13;
  v14 = *(_DWORD *)(a3 + 248);
  v22 = v14;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 88) + 104LL) )
  {
    v23 = 0LL;
    v26 = NtfsCacheSharedSecurityByDescriptor(a1, (__int64)ObjectsSecurityDescriptor, v12, 1);
    memset(v29, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 360) )
      memset(v28, 0, 24);
    NtfsMoveQuotaOwner(a1);
    v23 = *v8;
    v15 = *(_DWORD *)(a3 + 256);
    v25 = v15;
    v16 = v26;
    *v8 = v26;
    *(_DWORD *)(a3 + 256) = v16[3];
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a3);
    if ( !v15 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
      {
        LODWORD(v27[0]) = 0x20000;
        v27[1] = &word_1C005C864;
        NtfsDeleteAttributeRecord((_QWORD *)a1, a3, 7, v29);
        Scb = NtfsCreateScb(a1, a3, 80, v27, 1, 0LL, 0LL);
        if ( Scb )
          LODWORD(Scb[31].Next) |= 0x40u;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
      TxfModifySecurity(a1, a2, a3, v14, v15, (__int64)v28);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v18, v29);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v23);
  }
  else
  {
    NtfsMoveQuotaOwner(a1);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), v8);
    NtfsSetFcbSecurityFromDescriptor(a1, a3, (_DWORD)ObjectsSecurityDescriptor, v12, 1);
    LOBYTE(v19) = 1;
    NtfsStoreSecurityDescriptor(a1, a3, v19);
    NtfsUpdateStandardInformation(a1, a3);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(a3 + 200) != v13 && v13 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 88), &v24, 0LL);
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 168) |= 0x100u;
  return v11;
}
