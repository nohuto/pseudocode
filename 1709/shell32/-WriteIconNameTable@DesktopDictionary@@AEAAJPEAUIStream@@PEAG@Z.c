/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C17E8
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C1D80 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800C2020 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C0DE0 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??1IconGridItem@@QEAA@XZ @ 0x1800C0F00 (--1IconGridItem@@QEAA@XZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x1800C8810 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C8FA0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rdx
  DesktopData *v7; // rdi
  unsigned int IconCount; // ebx
  struct IconGridItem *v9; // rbx
  int Icons; // eax
  unsigned int v11; // esi
  IconNameTable *v12; // rbp
  int v13; // eax
  __int64 (__fastcall *v14)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v15; // eax
  char *v16; // rsi
  __int64 v17; // rdi
  IconGridItem *i; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  struct IconGridItem *v24; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_17:
    IconCount = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    return IconCount;
  }
  while ( 1 )
  {
    v7 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * v5);
    if ( !*((_QWORD *)v7 + 12) || *((DesktopData **)v7 + 12) == v7 )
      break;
    if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 8) )
      goto LABEL_17;
  }
  *((_QWORD *)v7 + 2) = this;
  IconCount = DesktopData::GetIconCount(v7, &v23);
  if ( (IconCount & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x7A,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)IconCount);
    return IconCount;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v24, v23);
  v9 = v24;
  Icons = DesktopData::GetIcons(v7, v24, v23);
  v11 = Icons;
  if ( Icons < 0 )
  {
    v21 = (unsigned int)Icons;
    v22 = 124LL;
  }
  else
  {
    v12 = (DesktopDictionary *)((char *)this + 16);
    v13 = IconNameTable::SetIcons(v12, v9, v23);
    v11 = v13;
    if ( v13 < 0 )
    {
      v21 = (unsigned int)v13;
      v22 = 125LL;
    }
    else
    {
      v14 = **(__int64 (__fastcall ***)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *))v12;
      if ( v14 == IconNameTable::Serialize )
        v15 = IconNameTable::Serialize(v12, a2, a3);
      else
        v15 = v14(v12, a2, a3);
      v11 = v15;
      if ( v15 >= 0 )
      {
        if ( v9 )
        {
          v16 = (char *)v9 - 8;
          v17 = *((_QWORD *)v9 - 1);
          for ( i = (struct IconGridItem *)((char *)v9 + 24 * v17); v17; --v17 )
          {
            i = (IconGridItem *)((char *)i - 24);
            IconGridItem::~IconGridItem(i);
          }
          if ( v16 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v16);
          }
        }
        return 0LL;
      }
      v21 = (unsigned int)v15;
      v22 = 126LL;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v21);
  if ( v9 )
  {
    `vector destructor iterator'(
      (char *)v9,
      24LL,
      *((_QWORD *)v9 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete((char *)v9 - 8);
  }
  return v11;
}
