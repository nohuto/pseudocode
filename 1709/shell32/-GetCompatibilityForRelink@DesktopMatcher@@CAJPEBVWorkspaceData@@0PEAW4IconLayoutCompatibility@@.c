/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D9588
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180102204 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800BF958 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x1804D83D8 (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D86D0 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *this,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v5; // rbp
  struct IconGridItemWorker *v8; // rbx
  unsigned int v9; // esi
  int IconCopies; // eax
  char v12; // al
  struct IconGridItemWorker *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 100;
  v5 = *((_QWORD *)a2 + 11);
  if ( !v5 || *((_DWORD *)a2 + 10) <= *((_DWORD *)this + 10) && *((_DWORD *)a2 + 11) <= *((_DWORD *)this + 11) )
    return 0LL;
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v13, *((_QWORD *)a2 + 11));
  v8 = v13;
  if ( v13 )
  {
    IconCopies = WorkspaceData::GetIconCopies(a2, v13, v5);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)IconCopies);
      goto LABEL_8;
    }
    WorkspaceData::AllIconsCanFit(this, v8, v5);
    if ( !v12 )
      *(_DWORD *)a3 = 0;
    if ( v8 )
    {
      `vector destructor iterator'(
        (char *)v8,
        48LL,
        *((_QWORD *)v8 - 1),
        (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
      CZeroInitNew::operator delete((char *)v8 - 8);
    }
    return 0LL;
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB3,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)0x8007000ELL);
LABEL_8:
  if ( v8 )
  {
    `vector destructor iterator'(
      (char *)v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete((char *)v8 - 8);
  }
  return v9;
}
