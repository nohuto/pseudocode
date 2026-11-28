/*
 * XREFs of ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D819C
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180081E60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804D8574 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180083124 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetUtilizedWorkspaceKeys(
        DesktopData *this,
        struct GridWorkspace *a2,
        WorkspaceData *a3)
{
  int WorkspaceUtilizationInfo; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  _DWORD *v12; // rsi
  int Workspace; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  WorkspaceData *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v16 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, 0LL, 0LL, (unsigned __int64 *)&v16);
  v7 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x216,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return v7;
  }
  if ( v16 != a3 )
  {
    v7 = -2147024809;
    v9 = 535LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v7);
    return v7;
  }
  v10 = 0LL;
  v11 = 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  v12 = (_DWORD *)((char *)a2 + 16);
  while ( 1 )
  {
    v16 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v11, &v16);
    v14 = Workspace;
    if ( Workspace < 0 )
      break;
    if ( !(unsigned __int8)WorkspaceData::IsIgnorable(v16) )
    {
      if ( v10 >= (unsigned __int64)a3 )
      {
        v7 = -2147483637;
        v9 = 543LL;
        goto LABEL_6;
      }
      ++v10;
      *((_QWORD *)v12 - 2) = *(_QWORD *)(v15 + 40);
      *((_QWORD *)v12 - 1) = *(_QWORD *)(v15 + 48);
      *v12 = *(_DWORD *)(v15 + 56);
      v12 += 5;
    }
    if ( ++v11 >= *((_QWORD *)this + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x21C,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v14;
}
