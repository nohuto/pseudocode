/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C016B754
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  const void *v7; // r14
  __int64 v8; // rcx
  unsigned int *v10[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *a3 > 0x40 || (*a3 & 1) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225606LL, 2360958LL);
    return 3221225606LL;
  }
  else
  {
    memset(v10, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
           96,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v10) )
    {
      v7 = a3 + 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
        0,
        (char *)a3 + 4,
        *a3,
        1u,
        0,
        0,
        0,
        (__int64 *)v10);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v10);
      memset(v10, 0, 0x58uLL);
      v7 = a3 + 1;
      NtfsCreateAttributeWithValue(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
        0x60u,
        0LL,
        a3 + 1,
        *a3,
        0,
        0LL,
        1,
        v10);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 240) + 6LL) = *(_WORD *)a3;
    memmove((void *)(*(_QWORD *)(a2 + 240) + 32LL), v7, *(unsigned __int16 *)(*(_QWORD *)(a2 + 240) + 6LL));
    NtfsCleanupAttributeContext(v8, v10);
    return 0LL;
  }
}
