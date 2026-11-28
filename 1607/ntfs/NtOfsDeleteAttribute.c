/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C01FFA88
 * Callers:
 *     EfsDeleteEfsData @ 0x1C0206E48 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 */

void __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  size_t v8; // [rsp+40h] [rbp-88h]
  size_t v9; // [rsp+40h] [rbp-88h]
  __int64 v10[12]; // [rsp+50h] [rbp-78h] BYREF

  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  memset(v10, 0, 0x58uLL);
  if ( *(_DWORD *)(a3 + 240) == 256 )
  {
    LODWORD(v8) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           0x100u,
           (const UNICODE_STRING *)(a3 + 248),
           0LL,
           0,
           0LL,
           v8,
           (__int64)v10)
      && *(_BYTE *)(v10[0] + 8) )
    {
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
    }
    NtfsCleanupAttributeContext(v6, v10);
    memset(v10, 0, 0x58uLL);
    LODWORD(v9) = 0;
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 240),
      (const UNICODE_STRING *)(a3 + 248),
      0LL,
      1,
      0LL,
      v9,
      (__int64)v10);
    NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v10);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcb(a1, a2);
  NtfsCleanupAttributeContext(v7, v10);
}
