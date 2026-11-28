/*
 * XREFs of NtOfsDeleteIndex @ 0x1C0201F08
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 */

void __fastcall NtOfsDeleteIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // edi
  char v9; // al
  __int64 v10; // rcx
  size_t Size; // [rsp+38h] [rbp-B0h]
  size_t v12; // [rsp+40h] [rbp-A8h]
  size_t v13; // [rsp+40h] [rbp-A8h]
  __int64 v14[17]; // [rsp+60h] [rbp-88h] BYREF

  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  memset(v14, 0, 0x58uLL);
  LODWORD(v12) = 0;
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         a2,
         (_DWORD *)(a2 + 8),
         0xA0u,
         (const UNICODE_STRING *)(a3 + 248),
         0LL,
         0,
         0LL,
         v12,
         (__int64)v14) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  NtfsCleanupAttributeContext(v6, v14);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v14, 0, 0x58uLL);
    LODWORD(v13) = 0;
    v9 = NtfsLookupInFileRecord(
           (__int64)a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (const UNICODE_STRING *)(a3 + 248),
           0LL,
           1,
           0LL,
           v13,
           (__int64)v14);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (int **)v14);
      if ( v14[5] )
      {
        LODWORD(Size) = 0;
        v9 = NtfsLookupExternalAttribute(
               (__int64)a1,
               a2,
               i,
               (const UNICODE_STRING *)(a3 + 248),
               0LL,
               1,
               0LL,
               Size,
               (__int64)v14);
      }
      else
      {
        LODWORD(v13) = 0;
        v9 = NtfsLookupInFileRecord(
               (__int64)a1,
               a2,
               0LL,
               i,
               (const UNICODE_STRING *)(a3 + 248),
               0LL,
               1,
               0LL,
               v13,
               (__int64)v14);
      }
    }
    NtfsCleanupAttributeContext(v10, v14);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v14);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a3 + 168));
}
