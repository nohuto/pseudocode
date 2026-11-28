/*
 * XREFs of ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28
 * Callers:
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180081AA4 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180081B3C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z @ 0x1800824A8 (-GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1804D7DBC (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1804D80D8 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D819C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804D82D8 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804D8574 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804D9474 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayo.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D99C8 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9C34 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804D9E14 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804D9EEC (-FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMat.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804D9F98 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804DA210 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopData::GetWorkspace(DesktopData *this, unsigned __int64 a2, struct WorkspaceData **a3)
{
  unsigned int v3; // ebx
  DesktopData *v4; // r9
  __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-8h]
  int v8; // [rsp+20h] [rbp-8h]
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
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL,
      v7);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL,
      v8);
  }
  else
  {
    *a3 = *(struct WorkspaceData **)(*((_QWORD *)this + 5) + 8 * a2);
  }
  return v3;
}
