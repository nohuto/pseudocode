/*
 * XREFs of NtfsGetQueryFileName @ 0x1C0007F90
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B8BA0 (NtfsContinueIndexEnumeration.c)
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
