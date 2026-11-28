/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C01B8020
 * Callers:
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 */

void __fastcall NtfsOffloadUpdateScb(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  __int64 v10; // r8
  int v11; // edx
  signed __int64 v12; // rcx
  bool v13; // zf
  signed __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  LARGE_INTEGER v17; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v18; // [rsp+48h] [rbp-60h] BYREF

  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  v17 = a4;
  *(_OWORD *)&v18.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v18.ValidDataLength = v9;
  NtfsWriteFileSizes(a1, a2, &v18, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v10);
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1217745LL);
    v11 = *(_DWORD *)(a2 + 184);
    if ( (v11 & 0x20000) == 0 )
      goto LABEL_29;
    v12 = *(_QWORD *)(a2 + 448);
    if ( v12 >= a4.QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= a4.QuadPart )
      {
LABEL_29:
        *(LARGE_INTEGER *)(a2 + 40) = v17;
        goto LABEL_30;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a4.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v14 = (a4.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v14 < v12 )
        {
          if ( (v11 & 0x200) != 0 && v12 != v14 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1217745LL);
          *(_QWORD *)(a2 + 448) = v14;
        }
        goto LABEL_29;
      }
      if ( (v11 & 0x200) == 0 )
      {
LABEL_28:
        *(LARGE_INTEGER *)(a2 + 448) = a4;
        goto LABEL_29;
      }
      v13 = v12 == a4.QuadPart;
    }
    else
    {
      v13 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v13 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1217745LL);
    goto LABEL_28;
  }
LABEL_30:
  v15 = *((_QWORD *)a3 + 5);
  if ( v15 && *(_QWORD *)(v15 + 8) )
    NtfsSetBothCacheSizes(a1, a3, &v18, a2);
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsPurgeFileRecordCache(a1);
  NtfsCommitCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v16);
}
