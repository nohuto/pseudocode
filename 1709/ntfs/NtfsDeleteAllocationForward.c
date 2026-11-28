/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1C01559DC
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0015B88 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 */

LONGLONG __fastcall NtfsDeleteAllocationForward(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER FileSize; // rbx
  __int64 v7; // r13
  LONG HighPart; // eax
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned int v12; // r14d
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rcx
  LONGLONG v18; // rdx
  __int64 v19; // r12
  LONGLONG v20; // r9
  char v21; // al
  __int64 v22; // r12
  LONGLONG result; // rax
  ULONG v24; // r8d
  unsigned __int64 v25; // r9
  LARGE_INTEGER v26; // rdx
  LONGLONG v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  LONGLONG v29; // [rsp+60h] [rbp-29h] BYREF
  LONGLONG v30; // [rsp+68h] [rbp-21h]
  LONGLONG v31; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v32; // [rsp+78h] [rbp-11h]
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v34[9]; // [rsp+88h] [rbp-1h] BYREF
  int v37; // [rsp+F0h] [rbp+67h]
  ULONG v38; // [rsp+F8h] [rbp+6Fh] BYREF

  FileSize = a3[7].FileSize;
  v7 = a4;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a5;
  v11 = a1;
  v32 = FileSize;
  v12 = 1;
  v37 = 7;
  a6 = 0;
  if ( HighPart )
  {
    v12 = (unsigned int)(HighPart + *(_DWORD *)(FileSize.QuadPart + 472)) >> *(_DWORD *)(FileSize.QuadPart + 480);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v7 = -v12 & (unsigned __int64)((int)(v12 - 1) + a4);
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].AllocationSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v7 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v7;
    v14 = a3[20].AllocationSize;
    if ( v10 > *(_QWORD *)(v14.QuadPart + 72) )
      *(_QWORD *)(v14.QuadPart + 72) = v10;
  }
  if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
    v15 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(FileSize.QuadPart + 480)) - 1;
  else
    v15 = v10;
  v16 = v7;
  while ( 2 )
  {
    if ( (v37 & 2) == 0 )
      goto LABEL_15;
    v17 = *(unsigned int *)(v32.QuadPart + 392);
    if ( v15 - v7 + 1 < v17 )
      goto LABEL_15;
    if ( a6 && v10 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v11, 3221225688LL, 68884LL);
      NtfsRaiseStatusInternal(v11, -1073741608, 0, 0, 68884LL);
    }
    a6 = 1;
    v16 += v17;
    v37 |= 1u;
    if ( v16 <= v15 )
    {
      if ( a3[18].AllocationSize.HighPart && v10 == 0x7FFFFFFFFFFFFFFFLL )
        v16 = (-v12 & (unsigned __int64)((int)(v12 - 1) + v16)) - 1;
    }
    else
    {
LABEL_15:
      v16 = v15;
    }
    NtfsPreloadAllocation(v11, (__int64)a3, (v7 - 1) & -(__int64)(v7 != 0), (v16 + 1) & -(__int64)(v16 != 0));
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v16, 0LL, 0LL, 0LL, 0LL, &v28, (PULONG)&a5) )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v28, 0, &v31, v34, &v29) )
      {
        v18 = v31 + v29 - 1;
        v31 = v18;
        if ( v18 > v16 )
        {
          v16 = v18;
          if ( v18 <= v15 )
          {
            if ( a3[18].AllocationSize.HighPart && v10 == 0x7FFFFFFFFFFFFFFFLL )
              v16 = (-v12 & (unsigned __int64)(v18 + (int)(v12 - 1))) - 1;
          }
          else
          {
            v16 = v15;
          }
        }
      }
    }
    v19 = v7;
    v30 = v7;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v19, 0LL, 0LL, 0LL, 0LL, &v28, (PULONG)&a5)
         || a3 == *(struct _CC_FILE_SIZES **)(v32.QuadPart + 88) )
    {
      v20 = v16;
      v27 = v16;
      if ( (v37 & 2) != 0 )
      {
        v21 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v16, 0LL, 0LL, 0LL, 0LL, &v33, &v38);
        v22 = v33;
        if ( !v21 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v33, &v38);
        if ( v28 != v22 )
        {
          v24 = -1;
LABEL_55:
          LODWORD(a5) = v24;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v28, v24, &v27, v34, &v29);
          v20 = v27;
          v19 = v30;
          if ( (_DWORD)a5 == -1 && v27 > v30 )
            v20 = --v27;
          if ( a3[18].AllocationSize.HighPart )
          {
            v25 = -v12 & (unsigned __int64)((int)(v12 - 1) + v20);
            if ( v30 == v25 )
              v20 = v12 - 1 + v25;
            else
              v20 = v25 - 1;
            if ( v20 > v16 )
              v20 = v16;
            v27 = v20;
          }
          v37 |= 1u;
          a6 = 1;
          goto LABEL_27;
        }
        if ( v38 - (unsigned int)a5 > 0x80 )
        {
          v24 = a5 + 128;
          goto LABEL_55;
        }
        v20 = v27;
        v19 = v30;
      }
LABEL_27:
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && v10 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = a3[7].AllocationSize;
        v29 = v19 - v20 - 1;
        if ( *(_QWORD *)(v26.QuadPart + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, 0);
            v20 = v27;
          }
        }
      }
      NtfsDeleteAllocationInternal((_QWORD *)a1, (__int64)a3, v19, v20, v37 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v27;
        if ( (v37 & 4) != 0 )
          return result;
        v19 = v27 + 1;
        v30 = v27 + 1;
      }
      else
      {
        result = v27;
      }
      if ( v10 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v15 )
      {
        NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
        result = v27;
      }
      if ( result == v16 )
        break;
    }
    if ( v16 != v15 )
    {
      v11 = a1;
      continue;
    }
    return v15;
  }
}
