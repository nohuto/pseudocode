/*
 * XREFs of NtfsPrefetchIndex @ 0x1C00066BC
 * Callers:
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 */

__int64 __fastcall NtfsPrefetchIndex(__int64 a1, __int64 a2)
{
  LONGLONG v4; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG v5; // [rsp+88h] [rbp+10h] BYREF
  LONGLONG v6; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = -1LL;
  v5 = -1LL;
  v6 = -1LL;
  v4 = -1LL;
  NtfsLookupNtfsMcbEntryWithSyncFlag(
    a1 + 384,
    (a2 + *(unsigned int *)(*(_QWORD *)(a1 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 176) + 480LL),
    &v7,
    &v5,
    &v6,
    &v4,
    0LL,
    0LL);
  return NtfsPerformPrefetch(*(PFILE_OBJECT *)(a1 + 264));
}
