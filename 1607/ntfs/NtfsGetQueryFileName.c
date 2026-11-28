/*
 * XREFs of NtfsGetQueryFileName @ 0x1C0006B70
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B65B0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetQueryFileName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x1000000) != 0 )
    return 0LL;
  else
    return *(_QWORD *)(a1 + 152);
}
