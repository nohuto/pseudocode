/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180081C48
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800CFEF0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D7F90 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1800834F8 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800D01F8 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 */

__int64 __fastcall DesktopData::SetIcons(__int64 a1, const struct IconGridItem *a2, unsigned __int64 a3, int a4)
{
  void **unique; // rax
  void **v9; // r14
  void *v10; // rdi
  char *v11; // rcx
  unsigned __int64 v12; // rbx
  __int64 i; // rdi
  int v14; // eax
  unsigned int v15; // esi
  char *v17; // rbx
  char *v18; // rbx
  int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v21; // [rsp+50h] [rbp+8h] BYREF

  unique = (void **)wil::make_unique_nothrow<IconGridItemWorker [0]>(&v21, a3);
  v9 = (void **)(a1 + 64);
  if ( (void **)(a1 + 64) != unique )
  {
    v10 = *unique;
    *unique = 0LL;
    v11 = (char *)*v9;
    if ( v10 != *v9 )
    {
      if ( v11 )
      {
        v17 = v11 - 8;
        `vector destructor iterator'(
          v11,
          0x30uLL,
          *((_QWORD *)v11 - 1),
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
        CZeroInitNew::operator delete(v17);
      }
      *v9 = v10;
    }
  }
  if ( v21 )
  {
    v18 = (char *)v21 - 8;
    `vector destructor iterator'(
      v21,
      0x30uLL,
      *((_QWORD *)v21 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v18);
  }
  if ( *v9 )
  {
    v12 = 0LL;
    *(_QWORD *)(a1 + 80) = a3;
    *(_DWORD *)(a1 + 88) = a4;
    if ( a3 )
    {
      for ( i = 0LL; ; i += 48LL )
      {
        v14 = IconGridItemWorker::CopyFieldsFrom((IconGridItemWorker *)((char *)*v9 + i), a2);
        v15 = v14;
        if ( v14 < 0 )
          break;
        ++v12;
        a2 = (const struct IconGridItem *)((char *)a2 + 24);
        if ( v12 >= a3 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x14C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14,
        v19);
      return v15;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v19);
    return 2147942414LL;
  }
}
