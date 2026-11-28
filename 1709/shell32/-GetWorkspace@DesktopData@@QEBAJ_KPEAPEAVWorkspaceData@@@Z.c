/*
 * XREFs of ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800C23E4 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1800C29D4 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800C2B28 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x1800C2D60 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801022CC (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801026CC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x18010284C (-FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMat.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180102A4C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180102B34 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x180102BAC (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D89B8 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804D8B00 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D96F4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9968 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804D9B7C (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 */

__int64 __fastcall DesktopData::GetWorkspace(DesktopData *this, unsigned __int64 a2, struct WorkspaceData **a3)
{
  unsigned int v3; // ebx
  DesktopData *v4; // r9
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  while ( 1 )
  {
    v4 = (DesktopData *)*((_QWORD *)this + 12);
    if ( !v4 || v4 == this )
      break;
    v6 = *((_QWORD *)this + 9);
    if ( *(_DWORD *)(v6 + 4 * a2) == -1 )
      return SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, a2, a3);
    this = (DesktopData *)*((_QWORD *)this + 12);
    a2 = *(int *)(v6 + 4 * a2);
  }
  if ( a2 >= *((_QWORD *)this + 6) )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL);
  }
  else
  {
    *a3 = *(struct WorkspaceData **)(*((_QWORD *)this + 5) + 8 * a2);
  }
  return v3;
}
