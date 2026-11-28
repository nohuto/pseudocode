/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D987C
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D96F0 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180082B24 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800D01F8 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D7A50 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v5; // rdi
  char *v8; // rbx
  unsigned int v9; // esi
  int IconCopies; // eax
  char *v12; // r8
  int v13; // eax
  __int64 v14; // r8
  struct IconGridItemWorker *v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_DWORD *)a3 = 100;
  v5 = *((_QWORD *)a2 + 10);
  if ( v5 && (*((_DWORD *)a2 + 10) > *((_DWORD *)a1 + 10) || *((_DWORD *)a2 + 11) > *((_DWORD *)a1 + 11)) )
  {
    wil::make_unique_nothrow<IconGridItemWorker [0]>(&v15, v5);
    v8 = (char *)v15;
    if ( !v15 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)0x8007000ELL);
      return v9;
    }
    IconCopies = WorkspaceData::GetIconCopies(a2, v15, v5);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)IconCopies);
      `vector destructor iterator'(
        v8,
        48LL,
        *((_QWORD *)v8 - 1),
        (void (__fastcall *)(__int64))IconGridItemWorker::~IconGridItemWorker);
      CZeroInitNew::operator delete(v8 - 8);
      return v9;
    }
    v12 = v8 + 16;
    do
    {
      v13 = *((_DWORD *)v12 + 2);
      v15 = *(struct IconGridItemWorker **)v12;
      v16 = v13;
      if ( !WorkspaceData::IconIsOnScreen((__int64)a1, (float *)&v15) )
        *(_DWORD *)a3 = 0;
      v12 = (char *)(v14 + 48);
      --v5;
    }
    while ( v5 );
    `vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (__fastcall *)(__int64))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v8 - 8);
  }
  return 0LL;
}
