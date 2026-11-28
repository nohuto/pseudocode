/*
 * XREFs of TxfBuildIsolatedNormalizedName @ 0x1C01F5A80
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0142940 (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C00459B8 (NtfsAppendNameToParent.c)
 *     TxfIsNameVisibleInParent @ 0x1C004BE6C (TxfIsNameVisibleInParent.c)
 *     TxfLookupIsoNameByFileId @ 0x1C004E788 (TxfLookupIsoNameByFileId.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

void __fastcall TxfBuildIsolatedNormalizedName(__int64 a1, __int64 a2, PUNICODE_STRING DestinationString)
{
  __int64 v6; // rdi
  PSLIST_ENTRY Scb; // rsi
  char v8; // r13
  char v9; // r12
  __int64 v10; // rcx
  WCHAR *PoolWithTag; // rax
  __int64 v12; // rcx
  USHORT v13; // ax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rcx
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v20; // [rsp+51h] [rbp-C7h]
  char v21; // [rsp+53h] [rbp-C5h]
  __int64 v22; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v24[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v25; // [rsp+130h] [rbp+18h] BYREF
  __int64 v26; // [rsp+138h] [rbp+20h] BYREF

  v21 = 0;
  v6 = 0LL;
  v22 = 0LL;
  Scb = 0LL;
  LOBYTE(v25) = 0;
  v8 = 0;
  v20 = 0;
  DestinationString->Buffer = 0LL;
  *(_DWORD *)&DestinationString->Length = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
  v9 = 1;
  v10 = *(_QWORD *)(a2 + 304);
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(
                             (POOL_TYPE)17,
                             *(unsigned __int16 *)(*(_QWORD *)(v10 + 48) + 48LL),
                             0x6A667854u);
    DestinationString->Buffer = PoolWithTag;
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 56LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 48LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL);
    v13 = *(_WORD *)(v12 + 48);
LABEL_3:
    DestinationString->MaximumLength = v13;
    DestinationString->Length = v13;
    goto LABEL_23;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
  if ( a2 == *(_QWORD *)(v14 + 168) )
  {
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(v14 + 640), 0x30667854u);
    DestinationString->Buffer = v15;
    memmove(
      v15,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 648LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 640LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
    v13 = *(_WORD *)(v12 + 640);
    goto LABEL_3;
  }
  memset(v24, 0, 0x58uLL);
  v21 = 1;
  v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
  while ( v16 )
  {
    v6 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    LOBYTE(v25) = TxfIsNameVisibleInParent(a1, a2, v6, 1);
    if ( v24[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v24);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
    }
  }
  if ( !(_BYTE)v25 )
  {
    NtfsCleanupAttributeContext(v17, v24);
    Scb = 0LL;
    v21 = 0;
    v6 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
    v9 = 1;
    v18 = *(_QWORD *)(a2 + 304);
    v8 = 0;
    if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      v9 = 0;
      v22 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a2 + 88),
              0LL,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 48LL),
              66,
              &v25);
      v8 = 1;
      Scb = NtfsCreateScb(a1, v22, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !LOWORD(Scb[40].Next) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0, 0LL, 0LL, &Scb[40]);
      ExAcquireResourceSharedLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1), 1u);
      v20 = 1;
      if ( TxfLookupIsoNameByFileId((__int64)Scb[32].Next, (_QWORD *)(a2 + 8), &v26) )
        v6 = v26 + 36;
    }
  }
  if ( v6 )
  {
    SourceString.Buffer = (PWCH)(v6 + 66);
    SourceString.MaximumLength = 2 * *(unsigned __int8 *)(v6 + 64);
    SourceString.Length = SourceString.MaximumLength;
  }
  else
  {
    SourceString = (UNICODE_STRING)NtfsTxfUtilityName;
  }
  if ( Scb )
    NtfsAppendNameToParent((unsigned __int16 *)&Scb[40], &DestinationString->Length, (const void **)&SourceString);
  else
    RtlCopyUnicodeString(DestinationString, &SourceString);
LABEL_23:
  if ( v20 )
    ExReleaseResourceLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1));
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  if ( v8 )
    NtfsReleaseFcb(a1, v22);
  if ( v21 )
    NtfsCleanupAttributeContext(v12, v24);
}
