/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C0101B44
 * Callers:
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C01E2594 (TxfResolveShortNameConflict.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsGenerateDosName @ 0x1C0101C80 (NtfsGenerateDosName.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rcx
  size_t v13; // [rsp+28h] [rbp-A0h]
  char *PoolWithTag; // [rsp+50h] [rbp-78h]
  __int64 v15[12]; // [rsp+60h] [rbp-68h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x4146744Eu);
  memset(v15, 0, 0x58uLL);
  NtfsGenerateDosName(a1, a2, a3, a4, (__int64)PoolWithTag, a6, a7, a8);
  LODWORD(v13) = 2 * (unsigned __int8)PoolWithTag[64] + 66;
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, PoolWithTag, v13, 0, (__int64)PoolWithTag, a5, v15);
  NtfsAddIndexEntry(a1, a2, (int)PoolWithTag, 2 * (unsigned int)(unsigned __int8)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v15);
}
