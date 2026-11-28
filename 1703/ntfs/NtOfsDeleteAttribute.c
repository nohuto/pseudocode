/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C020C5C8
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C003C8D8 (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C0212664 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 */

void __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-88h]
  size_t v10; // [rsp+40h] [rbp-88h]
  PVOID v11[12]; // [rsp+50h] [rbp-78h] BYREF

  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  memset(v11, 0, 0x58uLL);
  if ( *(_DWORD *)(a3 + 240) == 256 )
  {
    LODWORD(v9) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           256,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           v9,
           (__int64)v11)
      && *((_BYTE *)v11[0] + 8) )
    {
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
    }
    NtfsCleanupAttributeContext(v7, v11);
    memset(v11, 0, 0x58uLL);
    LODWORD(v10) = 0;
    NtfsLookupInFileRecord(
      a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 240),
      (PCUNICODE_STRING)(a3 + 248),
      0LL,
      1,
      0LL,
      v10,
      (__int64)v11);
    NtfsDeleteAttributeRecord(a1, a2, 7, v11);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcb(a1, a2, v6);
  NtfsCleanupAttributeContext(v8, v11);
}
