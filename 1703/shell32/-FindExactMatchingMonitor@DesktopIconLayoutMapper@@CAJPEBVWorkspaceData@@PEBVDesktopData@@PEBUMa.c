/*
 * XREFs of ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804D9E14
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804D9F98 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1804DA478 (-MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindExactMatchingMonitor(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v10; // rsi
  int Workspace; // eax
  unsigned int v12; // edi
  struct WorkspaceData *v14; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  v10 = 0xFFFFLL;
  if ( *((_QWORD *)a2 + 6) )
  {
    while ( 1 )
    {
      Workspace = DesktopData::GetWorkspace(a2, v5, &v14);
      v12 = Workspace;
      if ( Workspace < 0 )
        break;
      if ( *((_DWORD *)a1 + 10) == *((_DWORD *)v14 + 10)
        && *((_DWORD *)a1 + 11) == *((_DWORD *)v14 + 11)
        && !MapContainsSourceIndex(a3, a4, v5) )
      {
        v10 = v5;
        goto LABEL_7;
      }
      if ( ++v5 >= *((_QWORD *)a2 + 6) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
      (const char *)(unsigned int)Workspace);
    return v12;
  }
  else
  {
LABEL_7:
    *a5 = v10;
    return 0LL;
  }
}
