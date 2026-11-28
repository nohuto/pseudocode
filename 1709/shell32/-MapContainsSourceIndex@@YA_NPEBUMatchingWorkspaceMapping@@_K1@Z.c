/*
 * XREFs of ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1804D9C54
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801026CC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804D9B7C (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 * Callees:
 *     <none>
 */

char __fastcall MapContainsSourceIndex(const struct MatchingWorkspaceMapping *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax

  v3 = 0LL;
  if ( !a2 )
    return 0;
  while ( *(_QWORD *)a1 != a3 )
  {
    ++v3;
    a1 = (const struct MatchingWorkspaceMapping *)((char *)a1 + 24);
    if ( v3 >= a2 )
      return 0;
  }
  return 1;
}
