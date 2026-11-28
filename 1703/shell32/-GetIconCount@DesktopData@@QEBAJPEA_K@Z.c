/*
 * XREFs of ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180080820 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008126C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180082418 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CFD10 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D7F90 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEBV1@W4SetIconFlags@@@Z @ 0x1804D88D0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEBV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIconCount(DesktopData *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v5; // rsi
  int Workspace; // eax
  unsigned int v7; // ebp
  struct WorkspaceData *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v2 = *((_QWORD *)this + 10);
    goto LABEL_5;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_5:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v9 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v5, &v9);
    v7 = Workspace;
    if ( Workspace < 0 )
      break;
    ++v5;
    v2 += *((_QWORD *)v9 + 10);
    if ( v5 >= *((_QWORD *)this + 6) )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xFF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    (int)v9);
  return v7;
}
