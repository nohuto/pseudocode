/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C014867C
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C01484D8 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  const void *v7; // r14
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  size_t v11; // [rsp+28h] [rbp-90h]
  __int64 v12[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *(_DWORD *)a3 > 0x40u || (*(_DWORD *)a3 & 1) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741690, 2360965);
    return 3221225606LL;
  }
  else
  {
    memset(v12, 0, 0x58uLL);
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
           (__int64)v12) )
    {
      v7 = a3 + 4;
      LODWORD(Length) = *(_DWORD *)a3;
      NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0, a3 + 4, Length, 1, 0, 0, 0, v12);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v12);
      memset(v12, 0, 0x58uLL);
      v7 = a3 + 4;
      LODWORD(v11) = *(_DWORD *)a3;
      NtfsCreateAttributeWithValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 96, 0LL, a3 + 4, v11, 0, 0LL, 1, v12);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 232) + 6LL) = *(_WORD *)a3;
    memmove((void *)(*(_QWORD *)(a2 + 232) + 32LL), v7, *(unsigned __int16 *)(*(_QWORD *)(a2 + 232) + 6LL));
    NtfsCleanupAttributeContext(v8, v12);
    return 0LL;
  }
}
