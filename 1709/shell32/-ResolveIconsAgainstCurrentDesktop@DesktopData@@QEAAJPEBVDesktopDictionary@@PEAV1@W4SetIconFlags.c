/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180102D8C
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x1800C11A4 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C0DE0 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180102B34 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x180102BAC (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x180102FFC (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData **a1, __int64 a2, DesktopData *a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  unsigned __int64 v8; // r15
  struct IconGridItem *v9; // rbx
  unsigned __int64 v10; // r12
  struct IconGridItem *v11; // rdi
  struct IconGridItem **v12; // rax
  int Icons; // eax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rcx
  struct IconGridItem *v16; // rdx
  unsigned __int64 v17; // rcx
  struct IconGridItem *v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  struct IconGridItem **pv; // [rsp+30h] [rbp-30h]
  struct IconGridItem **v25; // [rsp+38h] [rbp-28h]
  struct IconGridItem **v26; // [rsp+40h] [rbp-20h]
  struct IconGridItem *v27; // [rsp+48h] [rbp-18h] BYREF
  struct IconGridItem *v28; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( DesktopData::IsLinked(a1) || !*(_QWORD *)(v5 + 48) )
    return 0LL;
  IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v27);
  if ( IconCount < 0 )
  {
    v21 = 688LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v21,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount((DesktopData *)a1, (unsigned __int64 *)&v28);
  if ( IconCount < 0 )
  {
    v21 = 690LL;
    goto LABEL_29;
  }
  v8 = (unsigned __int64)v27;
  wil::make_unique_nothrow<IconGridItem [0]>(&v27, (unsigned __int64)v27);
  v9 = v27;
  if ( v27 )
  {
    v10 = (unsigned __int64)v28;
    wil::make_unique_nothrow<IconGridItem [0]>(&v28, (unsigned __int64)v28);
    v11 = v28;
    if ( !v28 )
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B7,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_44;
    }
    pv = (struct IconGridItem **)CoTaskMemAlloc(8 * v8);
    v25 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v12 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v26 = v12;
    if ( pv )
    {
      if ( v25 )
      {
        if ( v12 )
        {
          Icons = DesktopData::GetIcons(a3, v9, v8);
          v14 = Icons;
          if ( Icons < 0 )
          {
            v23 = 712LL;
          }
          else
          {
            Icons = DesktopData::GetIcons((DesktopData *)a1, v11, v10);
            v14 = Icons;
            if ( Icons < 0 )
            {
              v23 = 713LL;
            }
            else
            {
              v15 = 0LL;
              if ( v8 )
              {
                v16 = v9;
                do
                {
                  pv[v15++] = v16;
                  v16 = (struct IconGridItem *)((char *)v16 + 24);
                }
                while ( v15 < v8 );
              }
              v17 = 0LL;
              if ( v10 )
              {
                v18 = v11;
                do
                {
                  v25[v17] = v18;
                  v26[v17++] = v18;
                  v18 = (struct IconGridItem *)((char *)v18 + 24);
                }
                while ( v17 < v10 );
              }
              Icons = DesktopData::RemoveDuplicates(pv, v8, v26, v10);
              v14 = Icons;
              if ( Icons < 0 )
              {
                v23 = 725LL;
              }
              else
              {
                Icons = DesktopData::RemoveDuplicates(v25, v10, pv, v8);
                v14 = Icons;
                if ( Icons < 0 )
                {
                  v23 = 726LL;
                }
                else
                {
                  Icons = DesktopData::AddUnmappedIcons((DesktopData *)a1, v19, (__int64)pv, v8);
                  v14 = Icons;
                  if ( Icons < 0 )
                  {
                    v23 = 729LL;
                  }
                  else
                  {
                    Icons = DesktopData::DeleteIcons((DesktopData *)a1, v26, v10);
                    v14 = Icons;
                    if ( Icons >= 0 )
                    {
                      CoTaskMemFree(pv);
                      CoTaskMemFree(v25);
                      CoTaskMemFree(v26);
                      if ( v11 )
                      {
                        `vector destructor iterator'(
                          (char *)v11,
                          24LL,
                          *((_QWORD *)v11 - 1),
                          (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
                        CZeroInitNew::operator delete((char *)v11 - 8);
                      }
                      if ( v9 )
                      {
                        `vector destructor iterator'(
                          (char *)v9,
                          24LL,
                          *((_QWORD *)v9 - 1),
                          (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
                        CZeroInitNew::operator delete((char *)v9 - 8);
                      }
                      return 0LL;
                    }
                    v23 = 730LL;
                  }
                }
              }
            }
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v23,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Icons);
          goto LABEL_43;
        }
        v22 = 710LL;
      }
      else
      {
        v22 = 709LL;
      }
    }
    else
    {
      v22 = 708LL;
    }
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
LABEL_43:
    CoTaskMemFree(pv);
    CoTaskMemFree(v25);
    CoTaskMemFree(v26);
LABEL_44:
    if ( v11 )
    {
      `vector destructor iterator'(
        (char *)v11,
        24LL,
        *((_QWORD *)v11 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete((char *)v11 - 8);
    }
    goto LABEL_46;
  }
  v14 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B5,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
LABEL_46:
  if ( v9 )
  {
    `vector destructor iterator'(
      (char *)v9,
      24LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete((char *)v9 - 8);
  }
  return v14;
}
