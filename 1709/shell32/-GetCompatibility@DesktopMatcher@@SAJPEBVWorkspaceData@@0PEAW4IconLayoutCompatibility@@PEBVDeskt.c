/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180102204
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D96F4 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1801024E8 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D9588 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  int CompatibilityForNewDesktop; // ebx
  int CompatibilityForRelink; // eax
  const struct DesktopMatchInformation *v10; // r9
  unsigned int v11; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == a2 )
  {
    *(_DWORD *)a3 = 0;
    return 0LL;
  }
  if ( a4 && *((_BYTE *)a4 + 56) )
  {
    CompatibilityForRelink = DesktopMatcher::GetCompatibilityForRelink(a2, a1, a3, a4);
    v11 = CompatibilityForRelink;
    if ( CompatibilityForRelink < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)CompatibilityForRelink);
      return v11;
    }
    if ( *(_DWORD *)a3 != 100 )
      return 0LL;
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(a2, a1, a3, v10);
    if ( CompatibilityForNewDesktop >= 0 )
      return 0LL;
    v12 = 94LL;
  }
  else
  {
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(a1, a2, a3, a4);
    if ( CompatibilityForNewDesktop >= 0 )
      return 0LL;
    v12 = 99LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)CompatibilityForNewDesktop);
  return (unsigned int)CompatibilityForNewDesktop;
}
