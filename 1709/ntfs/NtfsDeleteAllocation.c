/*
 * XREFs of NtfsDeleteAllocation @ 0x1C0111870
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C021B338 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0015B88 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        LONGLONG a5,
        unsigned __int8 a6,
        char a7)
{
  unsigned int *QuadPart; // r15
  __int64 v8; // rbx
  LONG HighPart; // eax
  __int64 v10; // rsi
  unsigned int v13; // r13d
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v15; // rax
  __int64 v16; // r15
  unsigned __int64 v17; // r8
  char v18; // al
  __int64 v19; // r15
  LARGE_INTEGER v20; // rdx
  __int64 result; // rax
  ULONG v22; // r8d
  ULONG v23; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  ULONG v25; // [rsp+68h] [rbp-31h] BYREF
  int v26[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v27; // [rsp+78h] [rbp-21h] BYREF
  LONGLONG v28; // [rsp+80h] [rbp-19h] BYREF
  LONGLONG v29; // [rsp+88h] [rbp-11h]
  __int64 v30; // [rsp+90h] [rbp-9h]
  LONGLONG v31; // [rsp+98h] [rbp-1h] BYREF
  __int64 v32[7]; // [rsp+A0h] [rbp+7h] BYREF
  char v34; // [rsp+F8h] [rbp+5Fh]
  __int64 v35; // [rsp+100h] [rbp+67h]

  v35 = a4;
  QuadPart = (unsigned int *)a3[7].FileSize.QuadPart;
  v8 = 0LL;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v34 = 0;
  v30 = (__int64)QuadPart;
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
  while ( 1 )
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_9;
    if ( v8 )
    {
      if ( v34 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 68387LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68387LL);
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
LABEL_9:
      v8 = v10;
    }
    NtfsPreloadAllocation(a1, (__int64)a3, (v8 - 1) & -(__int64)(v8 != 0), 0x7FFFFFFFFFFFFFFFLL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v26, &v31)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v26, 0LL, 0LL, 0LL, 0LL, &v27, &v25)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v27, 0, (LONGLONG *)v26, &v31, &v28)
      && *(__int64 *)v26 < v8 )
    {
      v8 = *(_QWORD *)v26;
      if ( *(__int64 *)v26 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v26 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    v16 = a5;
    v29 = a5;
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v8, 0LL, 0LL, 0LL, 0LL, &v27, &v25) )
      {
        result = v30;
        if ( a3 != *(struct _CC_FILE_SIZES **)(v30 + 88) )
          break;
      }
      v23 = -1;
      v17 = v8;
      v24 = v8;
      if ( a7 )
      {
        v18 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v16, 0LL, 0LL, 0LL, 0LL, v32, &v23);
        v19 = v32[0];
        if ( !v18 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v32[0], &v23);
        if ( v27 == v19 && v23 - v25 <= 0x80 )
        {
          v17 = v24;
        }
        else
        {
          if ( v23 < 0x80 )
            v22 = 0;
          else
            v22 = v23 - 128;
          v23 = v22;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], v32, v22, (LONGLONG *)&v24, &v31, &v28);
          v34 = 1;
          v17 = -v13 & v24;
          a6 = 1;
          v24 = v17;
        }
        v16 = v29;
      }
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = a3[7].AllocationSize;
        v28 = (v17 << *(_BYTE *)(v30 + 480)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v20.QuadPart + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, 0);
            v17 = v24;
          }
        }
      }
      NtfsDeleteAllocationInternal((_QWORD *)a1, (__int64)a3, v17, a5, a6);
      if ( v34 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v16 = v24 - 1;
        v29 = v24 - 1;
      }
      result = 0x7FFFFFFFFFFFFFFFLL;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (__int64)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( v24 != v8 );
    v10 = v35;
    if ( v8 == v35 )
      return result;
    QuadPart = (unsigned int *)v30;
  }
}
