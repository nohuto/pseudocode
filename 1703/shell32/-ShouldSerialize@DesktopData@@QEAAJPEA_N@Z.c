/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180082418
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800809E8 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180080DA0 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180080E30 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180081640 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800825CC (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  bool v2; // zf
  bool v5; // bp
  int WorkspaceUtilizationInfo; // edi
  bool v7; // dl
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_BYTE *)this + 92) == 0;
  *a2 = 0;
  v5 = v2;
  v12 = 0;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v12, 0LL, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v9 = 909LL;
  }
  else
  {
    if ( *((_BYTE *)this + 92) )
    {
      v7 = v5;
      if ( v12 )
        v7 = 1;
      goto LABEL_5;
    }
    v13 = 0LL;
    WorkspaceUtilizationInfo = DesktopData::GetIconCount(this, &v13);
    if ( WorkspaceUtilizationInfo >= 0 )
    {
      if ( DesktopData::IsLinked(this) && !v12 )
        v7 = 0;
LABEL_5:
      *a2 = v7;
      return 0LL;
    }
    v9 = 914LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)WorkspaceUtilizationInfo,
    v10);
  return (unsigned int)WorkspaceUtilizationInfo;
}
