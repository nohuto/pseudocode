/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEBV1@W4SetIconFlags@@@Z @ 0x1804D88D0
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEBVDesktopData@@W4SetIconFlags@@@Z @ 0x180080B90 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEBVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180081574 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z @ 0x1800824A8 (-GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800825CC (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1804D7DBC (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1804D80D8 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x1804D884C (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 */

__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  __int64 v8; // rdx
  unsigned __int64 v10; // r15
  char *v11; // rbx
  unsigned int v12; // r14d
  unsigned __int64 v13; // r12
  char *v14; // rdi
  struct IconGridItem **v15; // rax
  __int64 v16; // rdx
  int Icons; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  char *v20; // rdx
  unsigned __int64 v21; // rcx
  char *v22; // rdx
  __int64 v23; // rdx
  void *pv; // [rsp+30h] [rbp-30h]
  struct IconGridItem **v25; // [rsp+38h] [rbp-28h]
  struct IconGridItem **v26; // [rsp+40h] [rbp-20h]
  struct IconGridItem *v27; // [rsp+48h] [rbp-18h] BYREF
  struct IconGridItem *v28; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( !(unsigned __int8)DesktopData::IsLinked((DesktopData **)a1) && *(_QWORD *)(v5 + 48) )
  {
    IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v27);
    if ( IconCount < 0 )
    {
      v8 = 479LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IconCount);
      return (unsigned int)IconCount;
    }
    IconCount = DesktopData::GetIconCount(a1, (unsigned __int64 *)&v28);
    if ( IconCount < 0 )
    {
      v8 = 481LL;
      goto LABEL_5;
    }
    v10 = (unsigned __int64)v27;
    wil::make_unique_nothrow<IconGridItem [0]>(&v27, (unsigned __int64)v27);
    v11 = (char *)v27;
    if ( !v27 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E4,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      return v12;
    }
    v13 = (unsigned __int64)v28;
    wil::make_unique_nothrow<IconGridItem [0]>(&v28, (unsigned __int64)v28);
    v14 = (char *)v28;
    if ( !v28 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
LABEL_39:
      `vector destructor iterator'(
        v11,
        24LL,
        *((_QWORD *)v11 - 1),
        (void (__fastcall *)(__int64))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v11 - 8);
      return v12;
    }
    pv = CoTaskMemAlloc(8 * v10);
    v25 = (struct IconGridItem **)CoTaskMemAlloc(8 * v13);
    v15 = (struct IconGridItem **)CoTaskMemAlloc(8 * v13);
    v26 = v15;
    if ( !pv )
    {
      v16 = 499LL;
LABEL_18:
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
LABEL_38:
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      CoTaskMemFree(v26);
      `vector destructor iterator'(
        v14,
        24LL,
        *((_QWORD *)v14 - 1),
        (void (__fastcall *)(__int64))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v14 - 8);
      goto LABEL_39;
    }
    if ( !v25 )
    {
      v16 = 500LL;
      goto LABEL_18;
    }
    if ( !v15 )
    {
      v16 = 501LL;
      goto LABEL_18;
    }
    Icons = DesktopData::GetIcons(a3, (struct IconGridItem *)v11, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v18 = 503LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Icons);
      goto LABEL_38;
    }
    Icons = DesktopData::GetIcons(a1, (struct IconGridItem *)v14, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v18 = 504LL;
      goto LABEL_37;
    }
    v19 = 0LL;
    if ( v10 )
    {
      v20 = v11;
      do
      {
        *((_QWORD *)pv + v19++) = v20;
        v20 += 24;
      }
      while ( v19 < v10 );
    }
    v21 = 0LL;
    if ( v13 )
    {
      v22 = v14;
      do
      {
        v25[v21] = (struct IconGridItem *)v22;
        v26[v21++] = (struct IconGridItem *)v22;
        v22 += 24;
      }
      while ( v21 < v13 );
    }
    Icons = DesktopData::RemoveDuplicates((struct IconGridItem **)pv, v10, v26, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v18 = 516LL;
      goto LABEL_37;
    }
    Icons = DesktopData::RemoveDuplicates(v25, v13, (struct IconGridItem **)pv, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v18 = 517LL;
      goto LABEL_37;
    }
    Icons = DesktopData::AddUnmappedIcons(a1, v23, (__int64)pv, v10);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v18 = 520LL;
      goto LABEL_37;
    }
    Icons = DesktopData::DeleteIcons(a1, v26, v13);
    v12 = Icons;
    if ( Icons < 0 )
    {
      v18 = 521LL;
      goto LABEL_37;
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v25);
    CoTaskMemFree(v26);
    `vector destructor iterator'(
      v14,
      24LL,
      *((_QWORD *)v14 - 1),
      (void (__fastcall *)(__int64))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v14 - 8);
    `vector destructor iterator'(
      v11,
      24LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(__int64))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v11 - 8);
  }
  return 0LL;
}
