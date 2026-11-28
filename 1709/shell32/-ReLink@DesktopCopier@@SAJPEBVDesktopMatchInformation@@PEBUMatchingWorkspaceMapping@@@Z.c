/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9968
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BFA6C (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800BF958 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800C3BFC (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D86D0 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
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
    v5 = 274LL;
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
    v5 = 277LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a1 + 4) != 5 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v15, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 315LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v7 = v16;
  v8 = *((_QWORD *)v16 + 11);
  if ( !v8 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v15, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 306LL;
      goto LABEL_3;
    }
LABEL_22:
    Workspace = WorkspaceData::SetIcons((__int64)v7, 0LL, 0LL, *((_QWORD *)a2 + 1));
    if ( Workspace < 0 )
    {
      v5 = 310LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v16, *((_QWORD *)v16 + 11));
  v9 = (char *)v16;
  if ( v16 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v7, v16, v8);
    v10 = IconCopies;
    if ( IconCopies < 0 )
    {
      v12 = 294LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)IconCopies);
      goto LABEL_17;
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
      v12 = 301LL;
      goto LABEL_16;
    }
    if ( v9 )
    {
      `vector destructor iterator'(
        v9,
        48LL,
        *((_QWORD *)v9 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      CZeroInitNew::operator delete(v9 - 8);
    }
    goto LABEL_22;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x124,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)0x8007000ELL);
LABEL_17:
  if ( v9 )
  {
    `vector destructor iterator'(
      v9,
      48LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v9 - 8);
  }
  return v10;
}
