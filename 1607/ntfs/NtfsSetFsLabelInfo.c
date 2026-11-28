/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C0202B98
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  const void *v7; // r14
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  SIZE_T v11; // [rsp+28h] [rbp-90h]
  size_t v12; // [rsp+40h] [rbp-78h]
  __int64 v13[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *(_DWORD *)a3 > 0x40u || (*(_DWORD *)a3 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000086, 2360970LL);
    return 3221225606LL;
  }
  else
  {
    memset(v13, 0, 0x58uLL);
    LODWORD(v12) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
           0x60u,
           0LL,
           0LL,
           0,
           0LL,
           v12,
           (__int64)v13) )
    {
      v7 = a3 + 4;
      LODWORD(Length) = *(_DWORD *)a3;
      NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0, a3 + 4, Length, 1, 0, 0, 0, v13);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v13);
      memset(v13, 0, 0x58uLL);
      v7 = a3 + 4;
      LODWORD(v11) = *(_DWORD *)a3;
      NtfsCreateAttributeWithValue(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
        0x60u,
        0LL,
        a3 + 4,
        v11,
        0,
        0LL,
        1,
        (PVOID *)v13);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 240) + 6LL) = *(_WORD *)a3;
    memmove((void *)(*(_QWORD *)(a2 + 240) + 32LL), v7, *(unsigned __int16 *)(*(_QWORD *)(a2 + 240) + 6LL));
    NtfsCleanupAttributeContext(v8, v13);
    return 0LL;
  }
}
