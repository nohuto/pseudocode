/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800827A0
 * Callers:
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800817E4 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180082DD0 (-WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180082F74 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180083940 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  WorkspaceData *v5; // rbp
  int v6; // r15d
  __int64 v7; // r9
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  char *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  GridWorkspaceWorker *v15; // rcx
  __int64 (__fastcall *v16)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  char *v26; // r8
  unsigned __int16 v27; // dx
  int v29; // ebx
  int v30; // [rsp+20h] [rbp-18h]
  int v31; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = this;
  v6 = -2147024809;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    while ( *v8 )
    {
      ++v8;
      if ( !--v7 )
      {
        v29 = -2147024809;
        goto LABEL_12;
      }
    }
    this = (WorkspaceData *)(64000 - v7);
    v29 = 0;
    v9 = &a3[64000 - v7];
    v10 = v7;
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"    Workspace Serialize Begin\r\n" - (char *)v9);
    while ( v11 )
    {
      this = (WorkspaceData *)*(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
      if ( !(_WORD)this )
        break;
      *v9 = (unsigned __int16)this;
      --v11;
      ++v9;
      if ( !--v10 )
      {
        --v9;
        v29 = -2147024774;
        break;
      }
    }
    *v9 = 0;
    if ( v29 == -2147024774 )
      goto LABEL_13;
LABEL_12:
    if ( v29 >= 0 )
      goto LABEL_13;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v29,
      v30);
    return (unsigned int)v29;
  }
  else
  {
LABEL_13:
    v13 = WorkspaceData::WriteVersionInfo(this, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13,
        v30);
      return v14;
    }
    else
    {
      v15 = (WorkspaceData *)((char *)v5 + 24);
      v16 = (__int64 (__fastcall *)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *))**((_QWORD **)v5 + 3);
      if ( v16 == GridWorkspaceWorker::Serialize )
        v17 = GridWorkspaceWorker::Serialize(v15, a2, a3);
      else
        v17 = v16(v15, a2, a3);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3F,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v17,
          v30);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)v18,
          v31);
        return v18;
      }
      else
      {
        v19 = WorkspaceData::WriteIcons(v5, a2, a3);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xD,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v19,
            v30);
          return v20;
        }
        else if ( a3 )
        {
          v21 = 64000LL;
          v22 = a3;
          while ( *v22 )
          {
            ++v22;
            if ( !--v21 )
              goto LABEL_29;
          }
          v6 = 0;
          v23 = &a3[64000 - v21];
          v24 = v21;
          v25 = 2147483646LL;
          v26 = (char *)((char *)L"    Workspace Serialize End\r\n" - (char *)v23);
          while ( v25 )
          {
            v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
            if ( !v27 )
              break;
            *v23 = v27;
            --v25;
            ++v23;
            if ( !--v24 )
            {
              --v23;
              v6 = -2147024774;
              break;
            }
          }
          *v23 = 0;
          if ( v6 == -2147024774 )
            return 0LL;
LABEL_29:
          if ( v6 >= 0 )
            return 0LL;
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x11,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v6,
            v30);
          return (unsigned int)v6;
        }
        else
        {
          return 0LL;
        }
      }
    }
  }
}
