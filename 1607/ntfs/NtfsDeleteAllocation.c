/*
 * XREFs of NtfsDeleteAllocation @ 0x1C00E1D38
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00043B0 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C01FFA88 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0201F08 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsNumberOfRunsInRange @ 0x1C000FAAC (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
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
  unsigned int *QuadPart; // r12
  __int64 v8; // rbx
  LONG HighPart; // eax
  __int64 v10; // r14
  unsigned int v13; // r15d
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v15; // rax
  int v16; // r9d
  char result; // al
  unsigned __int64 v18; // r8
  char v19; // al
  __int64 v20; // r12
  LARGE_INTEGER v21; // rdx
  ULONG v22; // r8d
  ULONG v23; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  ULONG v25; // [rsp+68h] [rbp-31h] BYREF
  unsigned int *v26; // [rsp+70h] [rbp-29h]
  int v27[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v28; // [rsp+80h] [rbp-19h] BYREF
  LONGLONG v29; // [rsp+88h] [rbp-11h] BYREF
  LONGLONG v30; // [rsp+90h] [rbp-9h] BYREF
  __int64 v31; // [rsp+98h] [rbp-1h] BYREF
  int v32[2]; // [rsp+A0h] [rbp+7h]
  char v34; // [rsp+F8h] [rbp+5Fh]
  __int64 v35; // [rsp+100h] [rbp+67h]

  v35 = a4;
  QuadPart = (unsigned int *)a3[7].FileSize.QuadPart;
  v8 = 0LL;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v34 = 0;
  v26 = QuadPart;
  v13 = 1;
  if ( HighPart )
  {
    v13 = (HighPart + QuadPart[118]) >> QuadPart[120];
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v35 = v10;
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
      if ( v34 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 68317LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68317LL);
      }
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 480)) - 1;
      v34 = 1;
      a6 = 1;
    }
    v8 -= QuadPart[98];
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
    if ( v8 )
      v16 = v8 - 1;
    else
      v16 = 0;
    NtfsPreloadAllocationInternal(a1, (_DWORD)a3, 0, v16, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v27, &v30)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v27, 0LL, 0LL, 0LL, 0LL, &v28, &v25)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v28, 0, (LONGLONG *)v27, &v30, &v29)
      && *(__int64 *)v27 < v8 )
    {
      v8 = *(_QWORD *)v27;
      if ( *(__int64 *)v27 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v27 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    *(_QWORD *)v32 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v8, 0LL, 0LL, 0LL, 0LL, &v28, &v25);
      if ( !result )
      {
        QuadPart = v26;
        if ( a3 != *((struct _CC_FILE_SIZES **)v26 + 11) )
          break;
      }
      v23 = -1;
      v18 = v8;
      v24 = v8;
      if ( a7 )
      {
        v19 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v32, 0LL, 0LL, 0LL, 0LL, &v31, &v23);
        v20 = v31;
        if ( !v19 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v31, &v23);
        if ( v28 == v20 && v23 - v25 <= 0x80 )
        {
          v18 = v24;
        }
        else
        {
          if ( v23 < 0x80 )
            v22 = 0;
          else
            v22 = v23 - 128;
          v23 = v22;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v31, v22, (LONGLONG *)&v24, &v30, &v29);
          v34 = 1;
          v18 = -v13 & v24;
          a6 = 1;
          v24 = v18;
        }
      }
      QuadPart = v26;
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v21 = a3[7].AllocationSize;
        v29 = (v18 << *((_BYTE *)v26 + 480)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v21.QuadPart + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, v21.LowPart, 0);
            v18 = v24;
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, (__int64)a3, v18, a5, a6);
      if ( v34 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_QWORD *)v32 = v24 - 1;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( v24 != v8 );
    v10 = v35;
  }
  while ( v8 != v35 );
  return result;
}
