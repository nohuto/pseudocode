/*
 * XREFs of TxfBuildIsolatedNormalizedName @ 0x1C01E4040
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C014E4AC (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C004141C (NtfsAppendNameToParent.c)
 *     TxfIsNameVisibleInParent @ 0x1C004871C (TxfIsNameVisibleInParent.c)
 *     TxfLookupIsoNameByFileId @ 0x1C004B43C (TxfLookupIsoNameByFileId.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall TxfBuildIsolatedNormalizedName(__int64 a1, __int64 a2, PUNICODE_STRING DestinationString)
{
  __int64 v6; // rdi
  PSLIST_ENTRY Scb; // rsi
  char v8; // r13
  char v9; // r12
  __int64 v10; // rcx
  WCHAR *PoolWithTag; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  USHORT v14; // ax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // rcx
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v21; // [rsp+40h] [rbp-D8h]
  size_t v22; // [rsp+40h] [rbp-D8h]
  char v23; // [rsp+51h] [rbp-C7h]
  char v24; // [rsp+53h] [rbp-C5h]
  __int64 v25; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v27[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v28; // [rsp+130h] [rbp+18h] BYREF
  __int64 v29; // [rsp+138h] [rbp+20h] BYREF

  v24 = 0;
  v6 = 0LL;
  v25 = 0LL;
  Scb = 0LL;
  LOBYTE(v28) = 0;
  v8 = 0;
  v23 = 0;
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
    v13 = *(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL);
    v14 = *(_WORD *)(v13 + 48);
LABEL_3:
    DestinationString->MaximumLength = v14;
    DestinationString->Length = v14;
    goto LABEL_23;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  v9 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
  if ( a2 == *(_QWORD *)(v15 + 168) )
  {
    v16 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(v15 + 632), 0x30667854u);
    DestinationString->Buffer = v16;
    memmove(
      v16,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 640LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 632LL));
    v13 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL);
    v14 = *(_WORD *)(v13 + 632);
    goto LABEL_3;
  }
  memset(v27, 0, 0x58uLL);
  v24 = 1;
  LODWORD(v21) = 0;
  v17 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v21, (__int64)v27);
  while ( v17 )
  {
    v6 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
    LOBYTE(v28) = TxfIsNameVisibleInParent(a1, a2, v6, 1);
    if ( v27[5] )
    {
      LODWORD(Size) = 0;
      v17 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v27);
    }
    else
    {
      LODWORD(v22) = 0;
      v17 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v22, (__int64)v27);
    }
  }
  if ( !(_BYTE)v28 )
  {
    NtfsCleanupAttributeContext(v18, v27);
    Scb = 0LL;
    v24 = 0;
    v6 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
    v9 = 1;
    v19 = *(_QWORD *)(a2 + 304);
    v8 = 0;
    if ( (*(_DWORD *)(v19 + 4) & 0x80000) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
      v9 = 0;
      v25 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a2 + 88),
              0LL,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 48LL) + 48LL),
              66,
              &v28);
      v8 = 1;
      Scb = NtfsCreateScb(a1, v25, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !*((_WORD *)&Scb[39].Next + 4) )
        NtfsBuildNormalizedNameWithTxfIsolation(
          a1,
          *((_QWORD *)&Scb[10].Next + 1),
          (__int64)Scb,
          0,
          0LL,
          0LL,
          &Scb[39].Next + 1);
      ExAcquireResourceSharedLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1), 1u);
      v23 = 1;
      if ( TxfLookupIsoNameByFileId((__int64)Scb[32].Next, (_QWORD *)(a2 + 8), &v29) )
        v6 = v29 + 36;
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
    NtfsAppendNameToParent(
      (unsigned __int16 *)&Scb[39].Next + 4,
      &DestinationString->Length,
      (const void **)&SourceString);
  else
    RtlCopyUnicodeString(DestinationString, &SourceString);
LABEL_23:
  if ( v23 )
    ExReleaseResourceLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1));
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  if ( v8 )
    NtfsReleaseFcb(a1, v25, v12);
  if ( v24 )
    NtfsCleanupAttributeContext(v13, v27);
}
