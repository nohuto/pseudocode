/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008126C
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180080580 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180080820 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x18007F3C4 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x18007FA90 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180081574 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??1IconGridItem@@QEAA@XZ @ 0x180081620 (--1IconGridItem@@QEAA@XZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z @ 0x1800824A8 (-GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  int Desktop; // eax
  unsigned int v8; // edi
  DesktopData *v9; // rdi
  int IconCount; // eax
  unsigned int v11; // ebx
  struct IconGridItem *v12; // rbx
  int Icons; // eax
  unsigned int v14; // esi
  IconNameTable *v15; // rbp
  int v16; // eax
  __int64 (__fastcall *v17)(IconNameTable *, struct IStream *, unsigned __int16 *); // rax
  int v18; // eax
  char *v19; // rsi
  __int64 v20; // rdi
  IconGridItem *i; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  struct DesktopData *v26; // [rsp+20h] [rbp-48h] BYREF
  struct IconGridItem *v27; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v3, &v26);
      v8 = Desktop;
      if ( Desktop < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x70,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)Desktop,
          (int)v26);
        return v8;
      }
      v9 = v26;
      if ( !*((_QWORD *)v26 + 12) || *((struct DesktopData **)v26 + 12) == v26 )
        break;
      if ( ++v3 >= *((_QWORD *)this + 8) )
        goto LABEL_18;
    }
    *((_QWORD *)v26 + 2) = this;
    IconCount = DesktopData::GetIconCount(v9, (unsigned __int64 *)&v26);
    v11 = IconCount;
    if ( IconCount < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)IconCount,
        (int)v26);
      return v11;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(&v27, v26);
    v12 = v27;
    Icons = DesktopData::GetIcons(v9, v27, (unsigned __int64)v26);
    v14 = Icons;
    if ( Icons < 0 )
    {
      v24 = (unsigned int)Icons;
      v25 = 124LL;
    }
    else
    {
      v15 = (DesktopDictionary *)((char *)this + 16);
      v16 = IconNameTable::SetIcons(v15, v12, (unsigned __int64)v26);
      v14 = v16;
      if ( v16 < 0 )
      {
        v24 = (unsigned int)v16;
        v25 = 125LL;
      }
      else
      {
        v17 = **(__int64 (__fastcall ***)(IconNameTable *, struct IStream *, unsigned __int16 *))v15;
        if ( v17 == IconNameTable::Serialize )
          v18 = IconNameTable::Serialize(v15, a2, a3);
        else
          v18 = v17(v15, a2, a3);
        v14 = v18;
        if ( v18 >= 0 )
        {
          if ( v12 )
          {
            v19 = (char *)v12 - 8;
            v20 = *((_QWORD *)v12 - 1);
            for ( i = (struct IconGridItem *)((char *)v12 + 24 * v20); v20; --v20 )
            {
              i = (IconGridItem *)((char *)i - 24);
              IconGridItem::~IconGridItem(i);
            }
            if ( v19 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v19);
            }
          }
          return 0LL;
        }
        v24 = (unsigned int)v18;
        v25 = 126LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v24,
      (int)v26);
    if ( v12 )
    {
      `vector destructor iterator'(v12, 0x18uLL, *((_QWORD *)v12 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete((char *)v12 - 8);
    }
    return v14;
  }
  else
  {
LABEL_18:
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      (int)v26);
    return v11;
  }
}
