/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C021B338
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C0040D6C (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C0221688 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 */

void __fastcall NtOfsDeleteAttribute(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int *v8[12]; // [rsp+50h] [rbp-78h] BYREF

  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  memset(v8, 0, 0x58uLL);
  if ( *(_DWORD *)(a3 + 240) == 256 )
  {
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           a2,
           (_DWORD *)(a2 + 8),
           256,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v8)
      && *((_BYTE *)v8[0] + 8) )
    {
      NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v8);
    memset(v8, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      (__int64)a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 240),
      (PCUNICODE_STRING)(a3 + 248),
      0LL,
      1,
      0LL,
      0,
      (__int64)v8);
    NtfsDeleteAttributeRecord(a1, a2, 7, v8);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcb((__int64)a1, a2);
  NtfsCleanupAttributeContext(v7, v8);
}
