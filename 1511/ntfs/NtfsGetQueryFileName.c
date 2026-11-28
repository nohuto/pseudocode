/*
 * XREFs of NtfsGetQueryFileName @ 0x1C000ECB0
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D03A0 (NtfsContinueIndexEnumeration.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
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
