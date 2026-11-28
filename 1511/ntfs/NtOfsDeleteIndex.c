/*
 * XREFs of NtOfsDeleteIndex @ 0x1C01EBB74
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // edi
  char v9; // al
  __int64 v10; // rcx
  size_t Size; // [rsp+38h] [rbp-B0h]
  __int64 v12[17]; // [rsp+60h] [rbp-88h] BYREF

  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  memset(v12, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         160,
         (PCUNICODE_STRING)(a3 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v12) )
  {
    NtfsCreateInternalAttributeStream(a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  NtfsCleanupAttributeContext(v6, v12);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v12, 0, 0x58uLL);
    v9 = NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           1,
           0LL,
           0,
           (__int64)v12);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v12);
      if ( v12[5] )
      {
        LODWORD(Size) = 0;
        v9 = NtfsLookupExternalAttribute(
               a1,
               a2,
               i,
               (const UNICODE_STRING *)(a3 + 248),
               0LL,
               1u,
               0LL,
               Size,
               (__int64)v12);
      }
      else
      {
        v9 = NtfsLookupInFileRecord(a1, a2, 0LL, i, (PCUNICODE_STRING)(a3 + 248), 0LL, 1, 0LL, 0, (__int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v10, v12);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v12);
  NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
}
