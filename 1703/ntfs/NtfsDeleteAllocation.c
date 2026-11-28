/*
 * XREFs of NtfsDeleteAllocation @ 0x1C00E1C80
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0011A0C (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 */

char __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  LARGE_INTEGER FileSize; // r12
  __int64 v8; // rbx
  LONG HighPart; // eax
  __int64 v10; // r14
  unsigned int v13; // r15d
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v15; // rax
  char result; // al
  __int64 v17; // r8
  char v18; // al
  __int64 v19; // r12
  LARGE_INTEGER v20; // rdx
  ULONG v21; // r8d
  ULONG v22; // [rsp+58h] [rbp-41h] BYREF
  int v23[2]; // [rsp+60h] [rbp-39h] BYREF
  ULONG v24; // [rsp+68h] [rbp-31h] BYREF
  int v25[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v26; // [rsp+78h] [rbp-21h] BYREF
  LONGLONG v27; // [rsp+80h] [rbp-19h] BYREF
  LONGLONG v28; // [rsp+88h] [rbp-11h] BYREF
  __int64 v29; // [rsp+90h] [rbp-9h] BYREF
  LARGE_INTEGER v30; // [rsp+98h] [rbp-1h]
  int v31[2]; // [rsp+A0h] [rbp+7h]
  char v33; // [rsp+F8h] [rbp+5Fh]
  __int64 v34; // [rsp+100h] [rbp+67h]

  v34 = a4;
  FileSize = a3[7].FileSize;
  v8 = 0LL;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v33 = 0;
  v30 = FileSize;
  v13 = 1;
  if ( HighPart )
  {
    v13 = (unsigned int)(HighPart + *(_DWORD *)(FileSize.QuadPart + 472)) >> *(_DWORD *)(FileSize.QuadPart + 480);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v34 = v10;
    }
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].AllocationSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v10;
    v15 = a3[20].AllocationSize;
    if ( a5 > *(_QWORD *)(v15.QuadPart + 72) )
      *(_QWORD *)(v15.QuadPart + 72) = a5;
  }
  do
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_10;
    if ( v8 )
    {
      if ( v33 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 68259LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68259LL);
      }
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(FileSize.QuadPart + 480)) - 1;
      v33 = 1;
      a6 = 1;
    }
    v8 -= *(unsigned int *)(FileSize.QuadPart + 392);
    if ( v8 >= v10 )
    {
      if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = -v13 & (unsigned __int64)((int)(v13 - 1) + v8);
    }
    else
    {
LABEL_10:
      v8 = v10;
    }
    NtfsPreloadAllocation(a1, (__int64)a3, (v8 - 1) & -(__int64)(v8 != 0), 0x7FFFFFFFFFFFFFFFLL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v25, &v28)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v25, 0LL, 0LL, 0LL, 0LL, &v26, &v24)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v26, 0, (LONGLONG *)v25, &v28, &v27)
      && *(__int64 *)v25 < v8 )
    {
      v8 = *(_QWORD *)v25;
      if ( *(__int64 *)v25 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v25 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    *(_QWORD *)v31 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v8, 0LL, 0LL, 0LL, 0LL, &v26, &v24);
      if ( !result && a3 != *(struct _CC_FILE_SIZES **)(FileSize.QuadPart + 88) )
        break;
      v22 = -1;
      v17 = v8;
      *(_QWORD *)v23 = v8;
      if ( a7 )
      {
        v18 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v31, 0LL, 0LL, 0LL, 0LL, &v29, &v22);
        v19 = v29;
        if ( !v18 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v29, &v22);
        if ( v26 == v19 && v22 - v24 <= 0x80 )
        {
          v17 = *(_QWORD *)v23;
        }
        else
        {
          if ( v22 < 0x80 )
            v21 = 0;
          else
            v21 = v22 - 128;
          v22 = v21;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v29, v21, (LONGLONG *)v23, &v28, &v27);
          v33 = 1;
          v17 = -v13 & *(_QWORD *)v23;
          a6 = 1;
          *(_QWORD *)v23 = v17;
        }
        FileSize = v30;
      }
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = a3[7].AllocationSize;
        v27 = (v17 << *(_BYTE *)(FileSize.QuadPart + 480)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v20.QuadPart + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, v20.LowPart, 0);
            LODWORD(v17) = v23[0];
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, (int)a3, v17, a5, a6);
      if ( v33 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_QWORD *)v31 = *(_QWORD *)v23 - 1LL;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( *(_QWORD *)v23 != v8 );
    v10 = v34;
  }
  while ( v8 != v34 );
  return result;
}
