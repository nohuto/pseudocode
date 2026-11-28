/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D99C8
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9AC4 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180082BD4 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800D01F8 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D7A50 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1804D7AEC (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D96F0 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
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
  struct WorkspaceData *v15; // rcx
  float *v16; // rdi
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  int v19; // [rsp+30h] [rbp-30h] BYREF
  struct WorkspaceData *v20; // [rsp+38h] [rbp-28h] BYREF
  struct WorkspaceData *v21; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v21);
  if ( Workspace < 0 )
  {
    v5 = 165LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v7 = 0.0;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v20);
  if ( Workspace < 0 )
  {
    v5 = 168LL;
    goto LABEL_3;
  }
  v8 = v21;
  *((_BYTE *)a1[1] + 92) = 1;
  v9 = *((_QWORD *)v8 + 10);
  if ( !v9 )
    return 0LL;
  v10 = v20;
  if ( *((_QWORD *)v20 + 10) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v7 = (float)*((int *)v20 + 10) + *((float *)v20 + 12);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v7) = COERCE_UNSIGNED_INT((float)*((int *)v8 + 10) + *((float *)v8 + 12)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v8, v20, (enum IconLayoutCompatibility *)&v19, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 189LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v21, v9);
  v11 = (char *)v21;
  if ( v21 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v8, v21, v9);
    v12 = IconCopies;
    if ( IconCopies >= 0 )
    {
      v15 = 0LL;
      v21 = 0LL;
      v16 = (float *)(v11 + 16);
      do
      {
        v16[2] = *((float *)a2 + 2);
        if ( v7 != 0.0 )
          *v16 = v7 + *v16;
        if ( v19 == 2 )
        {
          IconCopies = WorkspaceData::GetShift(v8, v10, (struct SIZEF *)&v20);
          v12 = IconCopies;
          if ( IconCopies < 0 )
          {
            v14 = 217LL;
            goto LABEL_29;
          }
          v17 = (__m128)*(unsigned int *)v16;
          v18 = (__m128)*((unsigned int *)v16 + 1);
          v17.m128_f32[0] = v17.m128_f32[0] - *(float *)&v20;
          v18.m128_f32[0] = v18.m128_f32[0] - *((float *)&v20 + 1);
          v15 = v21;
          *(_QWORD *)v16 = _mm_unpacklo_ps(v17, v18).m128_u64[0];
        }
        v15 = (struct WorkspaceData *)((char *)v15 + 1);
        v16 += 12;
        v21 = v15;
      }
      while ( (unsigned __int64)v15 < v9 );
      IconCopies = WorkspaceData::AddIcons((__int64)v10, (__int64)v11, v9, *((_QWORD *)a2 + 1));
      v12 = IconCopies;
      if ( IconCopies < 0 )
      {
        v14 = 225LL;
        goto LABEL_29;
      }
      v12 = 0;
    }
    else
    {
      v14 = 194LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)IconCopies);
    }
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v11 )
  {
    `vector destructor iterator'(
      v11,
      48LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(__int64))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v11 - 8);
  }
  return v12;
}
