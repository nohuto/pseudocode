/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4600
 * Callers:
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C27A0 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C3D10 (-WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C3F20 (-WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C4310 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C5FA0 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  int v15; // eax
  unsigned int v16; // ebx
  GridWorkspaceWorker *v17; // rcx
  __int64 (__fastcall *v18)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rcx
  char *v28; // r8
  unsigned __int16 v29; // dx
  int v31; // ebx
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
        v31 = -2147024809;
        goto LABEL_12;
      }
    }
    this = (WorkspaceData *)(64000 - v7);
    v31 = 0;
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
        v31 = -2147024774;
        break;
      }
    }
    *v9 = 0;
    if ( v31 == -2147024774 )
      goto LABEL_13;
LABEL_12:
    if ( v31 >= 0 )
      goto LABEL_13;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v31);
    return (unsigned int)v31;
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
        (void *)0xD,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    else
    {
      v15 = WorkspaceData::WriteShift(v5, a2, a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v15);
        return v16;
      }
      else
      {
        v17 = (WorkspaceData *)((char *)v5 + 24);
        v18 = (__int64 (__fastcall *)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *))**((_QWORD **)v5 + 3);
        if ( v18 == GridWorkspaceWorker::Serialize )
          v19 = GridWorkspaceWorker::Serialize(v17, a2, a3);
        else
          v19 = v18(v17, a2, a3);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x47,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v19);
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xF,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)v20);
          return v20;
        }
        else
        {
          v21 = WorkspaceData::WriteIcons(v5, a2, a3);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x10,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)(unsigned int)v21);
            return v22;
          }
          else if ( a3 )
          {
            v23 = 64000LL;
            v24 = a3;
            while ( *v24 )
            {
              ++v24;
              if ( !--v23 )
                goto LABEL_30;
            }
            v6 = 0;
            v25 = &a3[64000 - v23];
            v26 = v23;
            v27 = 2147483646LL;
            v28 = (char *)((char *)L"    Workspace Serialize End\r\n" - (char *)v25);
            while ( v27 )
            {
              v29 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v28);
              if ( !v29 )
                break;
              *v25 = v29;
              --v27;
              ++v25;
              if ( !--v26 )
              {
                --v25;
                v6 = -2147024774;
                break;
              }
            }
            *v25 = 0;
            if ( v6 == -2147024774 )
              return 0LL;
LABEL_30:
            if ( v6 >= 0 )
              return 0LL;
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x14,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
              (const char *)(unsigned int)v6);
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
}
