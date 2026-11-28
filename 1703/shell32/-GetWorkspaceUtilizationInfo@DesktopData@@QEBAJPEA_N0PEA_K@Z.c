/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180081E60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180082418 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D819C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804D83F4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804D8574 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180083124 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4)
{
  WorkspaceData *v5; // rdx
  DesktopData *v8; // rax
  bool v9; // r14
  bool v10; // r12
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r15
  int Workspace; // eax
  unsigned int v14; // ebp
  __int64 v15; // r8
  WorkspaceData *v18; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = 0LL;
  v8 = this;
  if ( __PAIR128__((unsigned __int64)a2, (unsigned __int64)a3) == 0 && !a4 )
    return 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v12 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_15:
    if ( a2 )
      *a2 = v9;
    if ( a3 )
      *a3 = v10;
    if ( a4 )
      *a4 = v11;
    return 0LL;
  }
  while ( 1 )
  {
    v18 = v5;
    Workspace = DesktopData::GetWorkspace(v8, v12, &v18);
    v14 = Workspace;
    if ( Workspace < 0 )
      break;
    if ( !*((_QWORD *)v18 + 10) && (*((_BYTE *)v18 + 56) & 1) != 0 )
      v9 = 1;
    if ( WorkspaceData::IsIgnorable(v18) )
    {
      v10 = v15;
    }
    else
    {
      v11 += v15;
      if ( v10 )
        v9 = v15;
    }
    v8 = this;
    v12 += v15;
    if ( v12 >= *((_QWORD *)this + 6) )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xD5,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    (int)this);
  return v14;
}
