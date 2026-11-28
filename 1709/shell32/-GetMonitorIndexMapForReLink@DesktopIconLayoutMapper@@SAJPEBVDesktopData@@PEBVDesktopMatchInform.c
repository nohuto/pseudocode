/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801022CC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x1800C3BE8 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  unsigned __int64 v7; // rsi
  DesktopData *v8; // r9
  bool v9; // bl
  unsigned __int64 v10; // r14
  int v11; // edx
  unsigned __int64 v12; // r12
  char *v13; // r13
  unsigned __int64 v14; // rbp
  int Workspace; // eax
  unsigned int v16; // edi
  WorkspaceData *v17; // r15
  bool IsIgnorable; // al
  char v19; // di
  unsigned __int64 v20; // rcx
  DesktopData *v22; // r10
  int v23; // eax
  unsigned int v24; // esi
  struct MatchingWorkspaceMapping *v25; // rax
  char v26; // [rsp+20h] [rbp-98h]
  int v27; // [rsp+24h] [rbp-94h]
  struct MatchingWorkspaceMapping *v28; // [rsp+28h] [rbp-90h]
  DesktopData *v32; // [rsp+50h] [rbp-68h]
  WorkspaceData *v33; // [rsp+60h] [rbp-58h] BYREF
  struct WorkspaceData *v34; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v6 = a5;
  v7 = a4;
  v28 = a3;
  *a5 = 0;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  v32 = v8;
  v9 = v7 <= *((_QWORD *)v8 + 6);
  if ( v7 > *((_QWORD *)v8 + 6) )
    goto LABEL_22;
  v10 = 0LL;
  v26 = 0;
  v11 = *((_BYTE *)a2 + 57) == 0;
  v27 = v11;
  while ( 1 )
  {
    v12 = v5;
    if ( v9 )
      break;
LABEL_19:
    v27 = ++v11;
    if ( v11 > 1 )
    {
      v6 = a5;
      if ( v10 != v7 )
        v9 = v5;
LABEL_22:
      *v6 = v9;
      return 0LL;
    }
  }
  v13 = (char *)a3 + 16 * v10 + 8 * v10 + 8;
  while ( 1 )
  {
    if ( v12 >= *((_QWORD *)v8 + 6) )
    {
LABEL_18:
      a3 = v28;
      goto LABEL_19;
    }
    v14 = v10;
    Workspace = DesktopData::GetWorkspace(v8, v12, &v33);
    v16 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
        (const char *)(unsigned int)Workspace);
      return v16;
    }
    v17 = v33;
    IsIgnorable = WorkspaceData::IsIgnorable(v33);
    v11 = v27;
    v19 = !IsIgnorable;
    if ( !v27 )
    {
      v19 = v5;
      if ( (*((_BYTE *)v17 + 56) & 1) != 0 )
        break;
    }
LABEL_8:
    if ( (*((_BYTE *)v17 + 56) & 1) != 0 )
    {
      if ( v26 == (_BYTE)v5 )
        v26 = 1;
      else
        v19 = v5;
    }
    if ( *((_BYTE *)a2 + 57) == (_BYTE)v5 && *((_QWORD *)v17 + 11) == v5 && (*((_BYTE *)v17 + 56) & 1) != 0 )
      v19 = v5;
    if ( v19 )
    {
      v20 = v5;
      if ( v10 )
      {
        v25 = v28;
        while ( *(_QWORD *)v25 != v14 )
        {
          ++v20;
          v25 = (struct MatchingWorkspaceMapping *)((char *)v25 + 24);
          if ( v20 >= v10 )
            goto LABEL_14;
        }
        v19 = v5;
      }
LABEL_14:
      if ( v19 )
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
          *((_QWORD *)v13 - 1) = v14;
          v13 += 24;
        }
      }
    }
    v8 = v32;
    ++v12;
    if ( !v9 )
      goto LABEL_18;
  }
  v22 = a1;
  v14 = v5;
  if ( *((_QWORD *)a1 + 6) <= v5 )
  {
LABEL_31:
    v14 = v10;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v23 = DesktopData::GetWorkspace(v22, v14, &v34);
    v5 = 0LL;
    v24 = v23;
    if ( v23 < 0 )
      break;
    if ( (*((_BYTE *)v34 + 56) & 1) != 0 )
    {
      v11 = 0;
      v19 = 1;
      v7 = a4;
      goto LABEL_8;
    }
    v22 = a1;
    if ( ++v14 >= *((_QWORD *)a1 + 6) )
    {
      v11 = 0;
      v7 = a4;
      goto LABEL_31;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x101,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)v23);
  return v24;
}
