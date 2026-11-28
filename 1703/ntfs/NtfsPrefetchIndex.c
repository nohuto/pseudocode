/*
 * XREFs of NtfsPrefetchIndex @ 0x1C0007A44
 * Callers:
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01C5910 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsPrefetchIndex(__int64 a1, __int64 a2)
{
  LONGLONG v4; // [rsp+80h] [rbp+8h] BYREF
  __int64 v5; // [rsp+88h] [rbp+10h] BYREF
  LONGLONG v6; // [rsp+90h] [rbp+18h] BYREF
  __int64 v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = -1LL;
  v5 = -1LL;
  v6 = -1LL;
  v4 = -1LL;
  NtfsLookupNtfsMcbEntryWithSyncFlag(
    (int)a1 + 384,
    (a2 + *(unsigned int *)(*(_QWORD *)(a1 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 176) + 480LL),
    (int)&v7,
    (int)&v5,
    &v6,
    &v4,
    0LL,
    0LL);
  return NtfsPerformPrefetch(*(PFILE_OBJECT *)(a1 + 264));
}
