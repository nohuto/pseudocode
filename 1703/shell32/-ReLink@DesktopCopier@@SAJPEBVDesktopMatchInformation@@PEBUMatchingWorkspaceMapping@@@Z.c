/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9C34
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9AC4 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180082B78 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800D01F8 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D7A50 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

__int64 __fastcall DesktopCopier::ReLink(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  WorkspaceData *v7; // rbp
  unsigned __int64 v8; // rdi
  char *v9; // rbx
  unsigned int v10; // esi
  int IconCopies; // eax
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  unsigned __int64 v14; // rdx
  struct WorkspaceData *v15; // [rsp+30h] [rbp-38h] BYREF
  struct WorkspaceData *v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v15);
  if ( Workspace < 0 )
  {
    v5 = 236LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v16);
  if ( Workspace < 0 )
  {
    v5 = 238LL;
    goto LABEL_3;
  }
  v7 = v16;
  v8 = *((_QWORD *)v16 + 10);
  if ( v8 )
  {
    wil::make_unique_nothrow<IconGridItemWorker [0]>(&v16, *((_QWORD *)v16 + 10));
    v9 = (char *)v16;
    if ( !v16 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)0x8007000ELL);
LABEL_16:
      if ( v9 )
      {
        `vector destructor iterator'(
          v9,
          48LL,
          *((_QWORD *)v9 - 1),
          (void (__fastcall *)(__int64))IconGridItemWorker::~IconGridItemWorker);
        CZeroInitNew::operator delete(v9 - 8);
      }
      return v10;
    }
    IconCopies = WorkspaceData::GetIconCopies(v7, v16, v8);
    v10 = IconCopies;
    if ( IconCopies < 0 )
    {
      v12 = 247LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)IconCopies);
      goto LABEL_16;
    }
    v13 = v9 + 24;
    v14 = v8;
    do
    {
      *v13 = *(_DWORD *)a2;
      v13 += 12;
      --v14;
    }
    while ( v14 );
    IconCopies = WorkspaceData::SetIcons((__int64)v15, (__int64)v9, v8, *(_QWORD *)a2);
    v10 = IconCopies;
    if ( IconCopies < 0 )
    {
      v12 = 254LL;
      goto LABEL_15;
    }
    `vector destructor iterator'(
      v9,
      48LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(__int64))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v9 - 8);
  }
  else
  {
    Workspace = WorkspaceData::SetIcons((__int64)v15, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 259LL;
      goto LABEL_3;
    }
  }
  Workspace = WorkspaceData::SetIcons((__int64)v7, 0LL, 0LL, *((_QWORD *)a2 + 1));
  if ( Workspace < 0 )
  {
    v5 = 263LL;
    goto LABEL_3;
  }
  return 0LL;
}
