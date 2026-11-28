/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180081B3C
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800CF7DC (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D7F90 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800825CC (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180082B24 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180082B78 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAXXZ @ 0x1804D8C50 (-UnLink@DesktopData@@AEAAXXZ.c)
 */

__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  bool IsLinked; // bp
  DesktopData *v5; // rcx
  unsigned __int64 v6; // rbx
  int v7; // esi
  char *v8; // rcx
  char *v9; // rbx
  bool v11; // dl
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int Workspace; // eax
  int v17; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-38h] BYREF
  int v24; // [rsp+38h] [rbp-30h]
  struct WorkspaceData *v25; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  if ( !DesktopData::IsLinked(v5) )
    goto LABEL_4;
  v11 = 0;
  v12 = 0LL;
  do
  {
    if ( v12 >= *((_QWORD *)this + 6) )
      break;
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v12) == -1 )
    {
      v13 = 0LL;
      v14 = 0LL;
      do
      {
        if ( v13 >= *((_QWORD *)this + 10) )
          break;
        ++v13;
        v15 = *(unsigned int *)(v14 + *((_QWORD *)this + 8) + 24);
        v14 += 48LL;
        v11 = v15 == v12;
      }
      while ( v15 != v12 );
    }
    else
    {
      Workspace = DesktopData::GetWorkspace(this, v12, &v25);
      v17 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x36B,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace,
          v22);
        goto LABEL_35;
      }
      v18 = 0LL;
      if ( *((_QWORD *)this + 10) )
      {
        v19 = *((_QWORD *)this + 8) + 16LL;
        while ( 1 )
        {
          if ( *(_DWORD *)(v19 + 8) == v12 )
          {
            v20 = *(_DWORD *)(v19 + 8);
            v23 = *(_QWORD *)v19;
            v24 = v20;
            if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v25, &v23) )
              break;
          }
          ++v18;
          v19 += 48LL;
          if ( v18 >= *((_QWORD *)this + 10) )
            goto LABEL_30;
        }
        v11 = 1;
      }
      else
      {
LABEL_30:
        v11 = 0;
      }
    }
    ++v12;
  }
  while ( !v11 );
  if ( v11 )
    DesktopData::UnLink(this);
  v17 = 0;
LABEL_35:
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x156,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v17,
      v22);
    return (unsigned int)v17;
  }
  else
  {
LABEL_4:
    v6 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        v25 = 0LL;
        v7 = DesktopData::GetWorkspace(this, v6, &v25);
        if ( v7 < 0 )
          break;
        v7 = WorkspaceData::SetIcons(v25, *((_QWORD *)this + 8), *((_QWORD *)this + 10), v6);
        if ( v7 < 0 )
        {
          v21 = 348LL;
          goto LABEL_40;
        }
        if ( ++v6 >= *((_QWORD *)this + 6) )
          goto LABEL_8;
      }
      v21 = 347LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v7,
        v22);
      return (unsigned int)v7;
    }
    else
    {
LABEL_8:
      v8 = (char *)*((_QWORD *)this + 8);
      if ( v8 )
      {
        v9 = v8 - 8;
        `vector destructor iterator'(
          v8,
          0x30uLL,
          *((_QWORD *)v8 - 1),
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
        CZeroInitNew::operator delete(v9);
        *((_QWORD *)this + 8) = 0LL;
      }
      *((_QWORD *)this + 10) = 0LL;
      if ( (!IsLinked || *((_BYTE *)this + 92) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 88) & 1) != 0 )
        *((_BYTE *)this + 92) = 0;
      if ( a2 )
        *(_DWORD *)a2 = *((_DWORD *)this + 22);
      return 0LL;
    }
  }
}
