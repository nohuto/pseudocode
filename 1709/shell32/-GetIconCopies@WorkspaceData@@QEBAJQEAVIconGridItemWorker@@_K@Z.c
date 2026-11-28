/*
 * XREFs of ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D86D0
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D9588 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D96F4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9968 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x1800C4D20 (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 */

__int64 __fastcall WorkspaceData::GetIconCopies(
        WorkspaceData *this,
        struct IconGridItemWorker *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v6; // r14
  int PtrAt; // esi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IconGridItemWorker *v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  v6 = (_QWORD *)((char *)this + 80);
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v6, v3, &v11);
    if ( PtrAt < 0 )
      break;
    PtrAt = IconGridItemWorker::CopyFieldsTo(
              v11,
              (struct IconGridItem *)(((unsigned __int64)a2 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)));
    if ( PtrAt < 0 )
    {
      v9 = 162LL;
      goto LABEL_9;
    }
    ++v3;
    a2 = (struct IconGridItemWorker *const)((char *)a2 + 48);
    if ( v3 >= a3 )
      return 0LL;
  }
  v9 = 161LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
