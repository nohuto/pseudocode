/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804DA210
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804D9474 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayo.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180083124 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  unsigned __int64 v5; // r11
  bool *v6; // rcx
  unsigned __int64 v7; // rbp
  DesktopData *v8; // r9
  bool v9; // bl
  unsigned __int64 v10; // r14
  int v11; // r13d
  unsigned __int64 v12; // r12
  char *v13; // rsi
  int Workspace; // eax
  unsigned int v15; // edi
  WorkspaceData *v16; // r15
  bool v17; // di
  DesktopData *v18; // r10
  unsigned __int64 v19; // rbp
  int v20; // eax
  unsigned int v21; // esi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  struct MatchingWorkspaceMapping *v24; // rax
  char v26; // [rsp+20h] [rbp-98h]
  char *v28; // [rsp+38h] [rbp-80h]
  struct MatchingWorkspaceMapping *v29; // [rsp+40h] [rbp-78h]
  DesktopData *v32; // [rsp+58h] [rbp-60h]
  WorkspaceData *v33; // [rsp+68h] [rbp-50h] BYREF
  struct WorkspaceData *v34; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v6 = a5;
  v7 = a4;
  v29 = a3;
  *a5 = 0;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  v32 = v8;
  v9 = v7 <= *((_QWORD *)v8 + 6);
  if ( v7 > *((_QWORD *)v8 + 6) )
    goto LABEL_41;
  v10 = 0LL;
  v26 = 0;
  v11 = *((_BYTE *)a2 + 57) == 0;
  while ( 1 )
  {
    v12 = v5;
    if ( v9 )
      break;
LABEL_38:
    if ( ++v11 > 1 )
    {
      v6 = a5;
      if ( v10 != v7 )
        v9 = v5;
LABEL_41:
      *v6 = v9;
      return 0LL;
    }
  }
  v13 = (char *)a3 + 16 * v10 + 8 * v10 + 8;
  v28 = v13;
  while ( 1 )
  {
    if ( v12 >= *((_QWORD *)v8 + 6) )
    {
LABEL_37:
      a3 = v29;
      goto LABEL_38;
    }
    Workspace = DesktopData::GetWorkspace(v8, v12, &v33);
    v15 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
        (const char *)(unsigned int)Workspace);
      return v15;
    }
    v16 = v33;
    v17 = (unsigned __int8)WorkspaceData::IsIgnorable(v33) == 0;
    if ( !v11 )
    {
      v17 = v5;
      if ( (*((_BYTE *)v16 + 56) & 1) != 0 )
        break;
    }
LABEL_15:
    v22 = v10;
LABEL_16:
    if ( (*((_DWORD *)v16 + 14) & 1) != 0 )
    {
      if ( v26 == (_BYTE)v5 )
        v26 = 1;
      else
        v17 = v5;
    }
    if ( *((_BYTE *)a2 + 57) == (_BYTE)v5 && *((_QWORD *)v16 + 10) == v5 && (*((_DWORD *)v16 + 14) & 1) != 0 )
      v17 = v5;
    if ( v17 )
    {
      v23 = v5;
      if ( v10 )
      {
        v24 = v29;
        while ( *(_QWORD *)v24 != v22 )
        {
          ++v23;
          v24 = (struct MatchingWorkspaceMapping *)((char *)v24 + 24);
          if ( v23 >= v10 )
            goto LABEL_32;
        }
        v17 = v5;
      }
LABEL_32:
      if ( v17 )
      {
        if ( v10 >= v7 )
        {
          v9 = v5;
        }
        else
        {
          ++v10;
          *((_DWORD *)v13 + 2) = v5;
          *(_QWORD *)v13 = v12;
          *((_QWORD *)v13 - 1) = v22;
          v13 += 24;
          v28 = v13;
        }
      }
    }
    v8 = v32;
    ++v12;
    if ( !v9 )
      goto LABEL_37;
  }
  v18 = a1;
  v19 = (unsigned int)v5;
  if ( *((_QWORD *)a1 + 6) <= v5 )
  {
LABEL_14:
    v7 = a4;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v20 = DesktopData::GetWorkspace(v18, v19, &v34);
    v5 = 0LL;
    v21 = v20;
    if ( v20 < 0 )
      break;
    if ( (*((_BYTE *)v34 + 56) & 1) != 0 )
    {
      v13 = v28;
      v22 = v19;
      v7 = a4;
      v17 = 1;
      goto LABEL_16;
    }
    v18 = a1;
    if ( ++v19 >= *((_QWORD *)a1 + 6) )
    {
      v13 = v28;
      goto LABEL_14;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x101,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}
