/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C01CA280
 * Callers:
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 */

void __fastcall NtfsOffloadUpdateScb(_QWORD *a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  int v10; // edx
  signed __int64 v11; // rcx
  bool v12; // zf
  signed __int64 v13; // rsi
  __int64 v14; // rax
  LARGE_INTEGER v15; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v16; // [rsp+48h] [rbp-60h] BYREF

  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  v15 = a4;
  *(_OWORD *)&v16.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v16.ValidDataLength = v9;
  NtfsWriteFileSizes((__int64)a1, a2, &v16, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1218655LL);
    v10 = *(_DWORD *)(a2 + 184);
    if ( (v10 & 0x20000) == 0 )
      goto LABEL_29;
    v11 = *(_QWORD *)(a2 + 448);
    if ( v11 >= a4.QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= a4.QuadPart )
      {
LABEL_29:
        *(LARGE_INTEGER *)(a2 + 40) = v15;
        goto LABEL_30;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a4.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v13 = (a4.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v13 < v11 )
        {
          if ( (v10 & 0x200) != 0 && v11 != v13 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218655LL);
          *(_QWORD *)(a2 + 448) = v13;
        }
        goto LABEL_29;
      }
      if ( (v10 & 0x200) == 0 )
      {
LABEL_28:
        *(LARGE_INTEGER *)(a2 + 448) = a4;
        goto LABEL_29;
      }
      v12 = v11 == a4.QuadPart;
    }
    else
    {
      v12 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v12 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1218655LL);
    goto LABEL_28;
  }
LABEL_30:
  v14 = *((_QWORD *)a3 + 5);
  if ( v14 && *(_QWORD *)(v14 + 8) )
    NtfsSetBothCacheSizes((__int64)a1, a3, &v16, a2);
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsCommitCurrentTransaction((__int64)a1);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
}
