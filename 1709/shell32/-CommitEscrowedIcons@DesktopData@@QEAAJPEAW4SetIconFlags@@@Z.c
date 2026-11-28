/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800C2B28
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18009FBF4 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D8864 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800BF958 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800C23E4 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x1800C2CF4 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800C3BFC (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1800C4CB0 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  __int64 v2; // r15
  char IsLinked; // r13
  DesktopData **v6; // rcx
  struct IconGridItem *v7; // rdx
  DesktopData *v8; // rcx
  unsigned __int64 v9; // r8
  bool v10; // r9
  int v11; // ebx
  char *v12; // rbx
  unsigned __int64 v13; // rdi
  struct WorkspaceData *v14; // r12
  int Workspace; // eax
  unsigned int v16; // ebp
  unsigned __int64 v17; // rdi
  char *v18; // rcx
  char *v19; // rdi
  __int64 v21; // rdx
  __int64 v22; // rdx
  struct WorkspaceData *v23; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = 0LL;
  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked((DesktopData **)this);
  if ( DesktopData::IsLinked(v6) )
  {
    v11 = DesktopData::ShiftIcons(v8, v7, v9, v10);
    if ( v11 < 0 )
    {
      v21 = 370LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  v11 = DesktopData::UnlinkIfEscrowedIconsNecessitate((DesktopData **)this);
  if ( v11 < 0 )
  {
    v21 = 373LL;
    goto LABEL_31;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v23, *((_QWORD *)this + 10));
  v12 = (char *)v23;
  if ( v23 )
  {
    v13 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v14 = v23;
      while ( 1 )
      {
        Workspace = IconGridItemWorker::CopyFieldsFrom(v14, (const struct IconGridItem *)(v2 + *((_QWORD *)this + 8)));
        v16 = Workspace;
        if ( Workspace < 0 )
          break;
        ++v13;
        v2 += 24LL;
        v14 = (struct WorkspaceData *)((char *)v14 + 48);
        if ( v13 >= *((_QWORD *)this + 10) )
          goto LABEL_10;
      }
      v22 = 380LL;
    }
    else
    {
LABEL_10:
      v17 = 0LL;
      if ( !*((_QWORD *)this + 6) )
      {
LABEL_14:
        v18 = (char *)*((_QWORD *)this + 8);
        if ( v18 )
        {
          v19 = v18 - 8;
          `vector destructor iterator'(
            v18,
            24LL,
            *((_QWORD *)v18 - 1),
            (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
          CZeroInitNew::operator delete(v19);
          *((_QWORD *)this + 8) = 0LL;
        }
        *((_QWORD *)this + 10) = 0LL;
        if ( (!IsLinked || *((_BYTE *)this + 92) && !DesktopData::IsLinked((DesktopData **)this))
          && (*((_BYTE *)this + 88) & 1) != 0 )
        {
          *((_BYTE *)this + 92) = 0;
        }
        if ( a2 )
          *(_DWORD *)a2 = *((_DWORD *)this + 22);
        v16 = 0;
        goto LABEL_22;
      }
      while ( 1 )
      {
        v23 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v17, &v23);
        v16 = Workspace;
        if ( Workspace < 0 )
          break;
        Workspace = WorkspaceData::SetIcons(v23, v12, *((_QWORD *)this + 10), v17);
        v16 = Workspace;
        if ( Workspace < 0 )
        {
          v22 = 387LL;
          goto LABEL_36;
        }
        if ( ++v17 >= *((_QWORD *)this + 6) )
          goto LABEL_14;
      }
      v22 = 386LL;
    }
LABEL_36:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspace);
  }
  else
  {
    v16 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_22:
  if ( v12 )
  {
    `vector destructor iterator'(
      v12,
      48LL,
      *((_QWORD *)v12 - 1),
      (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
    CZeroInitNew::operator delete(v12 - 8);
  }
  return v16;
}
