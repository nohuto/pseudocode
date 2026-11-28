/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D96F4
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BFA6C (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF844 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800BF958 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800C3C58 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180102204 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D86D0 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1804D8770 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v7; // xmm6_4
  struct WorkspaceData *v8; // r13
  unsigned __int64 v9; // r15
  struct WorkspaceData *v10; // r14
  char *v11; // rbx
  unsigned int v12; // esi
  int IconCopies; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  enum FEATURE_CHANGE_TIME v16; // r8d
  __int64 v17; // rdx
  struct WorkspaceData *v18; // rcx
  char *v19; // rdi
  float v20; // xmm0_4
  int v21; // [rsp+30h] [rbp-30h] BYREF
  struct WorkspaceData *v22; // [rsp+38h] [rbp-28h] BYREF
  struct WorkspaceData *v23; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v23);
  if ( Workspace < 0 )
  {
    v5 = 191LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v7 = 0.0;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v22);
  if ( Workspace < 0 )
  {
    v5 = 194LL;
    goto LABEL_3;
  }
  v8 = v23;
  *((_BYTE *)a1[1] + 92) = 1;
  v9 = *((_QWORD *)v8 + 11);
  if ( !v9 )
    return 0LL;
  v10 = v22;
  if ( *((_QWORD *)v22 + 11) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v7 = (float)*((int *)v22 + 10) + *((float *)v22 + 12);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v7) = COERCE_UNSIGNED_INT((float)*((int *)v8 + 10) + *((float *)v8 + 12)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v8, v22, (enum IconLayoutCompatibility *)&v21, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 215LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v23, v9);
  v11 = (char *)v23;
  if ( v23 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v8, v23, v9);
    v12 = IconCopies;
    if ( IconCopies >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v15, v14, v16);
      v18 = 0LL;
      v23 = 0LL;
      v19 = v11 + 16;
      do
      {
        *((_DWORD *)v19 + 2) = *((_DWORD *)a2 + 2);
        if ( v7 != 0.0 )
          *(float *)v19 = v7 + *(float *)v19;
        if ( v21 == 2 )
        {
          IconCopies = WorkspaceData::GetShift(v8, v10, (struct SIZEF *)&v22);
          v12 = IconCopies;
          if ( IconCopies < 0 )
          {
            v17 = 255LL;
            goto LABEL_29;
          }
          v20 = *((float *)v19 + 1) - *((float *)&v22 + 1);
          v18 = v23;
          *(float *)v19 = *(float *)v19 - *(float *)&v22;
          *((float *)v19 + 1) = v20;
        }
        v18 = (struct WorkspaceData *)((char *)v18 + 1);
        v19 += 48;
        v23 = v18;
      }
      while ( (unsigned __int64)v18 < v9 );
      IconCopies = WorkspaceData::AddIcons((__int64)v10, (__int64)v11, v9, *((_QWORD *)a2 + 1));
      v12 = IconCopies;
      if ( IconCopies < 0 )
      {
        v17 = 265LL;
        goto LABEL_29;
      }
      v12 = 0;
    }
    else
    {
      v17 = 220LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)IconCopies);
    }
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v11 )
  {
    `vector destructor iterator'(
      v11,
      48LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v11 - 8);
  }
  return v12;
}
