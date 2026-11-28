/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C011053C
 * Callers:
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C0203258 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsGenerateDosName @ 0x1C0110680 (NtfsGenerateDosName.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rcx
  size_t v13; // [rsp+28h] [rbp-A0h]
  char *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v15[12]; // [rsp+60h] [rbp-68h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x4146744Eu);
  memset(v15, 0, 0x58uLL);
  NtfsGenerateDosName(a1, a2, a3, a4, PoolWithTag, a6, a7, a8);
  LODWORD(v13) = 2 * (unsigned __int8)PoolWithTag[64] + 66;
  NtfsCreateAttributeWithValue(a1, a3, 0x30u, 0LL, PoolWithTag, v13, 0, (__int64)PoolWithTag, a5, v15);
  NtfsAddIndexEntry(
    a1,
    a2,
    (__int64)PoolWithTag,
    2 * (unsigned int)(unsigned __int8)PoolWithTag[64] + 66,
    a3 + 8,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v15);
}
