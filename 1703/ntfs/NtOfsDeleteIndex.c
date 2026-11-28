/*
 * XREFs of NtOfsDeleteIndex @ 0x1C020D5BC
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // edi
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // r8
  size_t Size; // [rsp+38h] [rbp-B0h]
  size_t v13; // [rsp+40h] [rbp-A8h]
  size_t v14; // [rsp+40h] [rbp-A8h]
  __int64 v15[17]; // [rsp+60h] [rbp-88h] BYREF

  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  memset(v15, 0, 0x58uLL);
  LODWORD(v13) = 0;
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         160,
         (PCUNICODE_STRING)(a3 + 248),
         0LL,
         0,
         0LL,
         v13,
         (__int64)v15) )
  {
    NtfsCreateInternalAttributeStream(a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  NtfsCleanupAttributeContext(v6, v15);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v15, 0, 0x58uLL);
    LODWORD(v14) = 0;
    v9 = NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           1,
           0LL,
           v14,
           (__int64)v15);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v15);
      if ( v15[5] )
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
               (__int64)v15);
      }
      else
      {
        LODWORD(v14) = 0;
        v9 = NtfsLookupInFileRecord(a1, a2, 0LL, i, (PCUNICODE_STRING)(a3 + 248), 0LL, 1, 0LL, v14, (__int64)v15);
      }
    }
    NtfsCleanupAttributeContext(v10, v15);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v15);
  NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v11);
}
