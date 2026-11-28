/*
 * XREFs of ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180083124
 * Callers:
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D819C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804DA210 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WorkspaceData::IsIgnorable(WorkspaceData *this)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 10) )
    return 0LL;
  result = 1LL;
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    return 0LL;
  return result;
}
