/*
 * XREFs of ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801026CC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x18010284C (-FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMat.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1804D9B7C (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 *     ?MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z @ 0x1804D9C54 (-MapContainsSourceIndex@@YA_NPEBUMatchingWorkspaceMapping@@_K1@Z.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rax
  DesktopData *v8; // rcx
  bool v9; // zf
  unsigned __int64 v10; // rdx
  int v11; // ebp
  char v12; // r12
  unsigned __int64 v13; // r15
  _DWORD *v14; // r14
  unsigned __int64 v15; // rsi
  int Workspace; // edi
  const struct MatchingWorkspaceMapping *v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  _QWORD *v22; // rax
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r10
  __int64 v27; // rdx
  char v28; // [rsp+30h] [rbp-88h]
  unsigned __int64 v30; // [rsp+40h] [rbp-78h] BYREF
  struct DesktopData *v31; // [rsp+48h] [rbp-70h]
  DesktopData *v32; // [rsp+50h] [rbp-68h]
  unsigned __int64 v33; // [rsp+58h] [rbp-60h]
  bool *v34; // [rsp+60h] [rbp-58h]
  struct WorkspaceData *v35; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = 0LL;
  v31 = a1;
  v34 = a5;
  *a5 = 0;
  v7 = a4;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  v9 = *((_BYTE *)a2 + 57) == 0;
  v10 = a4;
  v28 = 0;
  v11 = v9;
  v32 = v8;
  if ( *((_QWORD *)v8 + 6) > a4 )
    v10 = *((_QWORD *)v8 + 6);
  v33 = v10;
  while ( 1 )
  {
    v12 = 0;
    v13 = 0LL;
    if ( v10 )
      break;
LABEL_19:
    ++v11;
    if ( v5 >= v7 )
    {
      *v34 = v28;
      return 0LL;
    }
  }
  v14 = (_DWORD *)((char *)a3 + 24 * v5 + 16);
  while ( 1 )
  {
    v15 = v13;
    if ( v11 && (v12 || v13 >= *((_QWORD *)v8 + 6)) )
    {
      v12 = 1;
      v28 = 1;
      v15 = *((_QWORD *)v8 + 6) - 1LL;
    }
    Workspace = DesktopData::GetWorkspace(v8, v15, &v35);
    if ( Workspace < 0 )
      break;
    v30 = 0xFFFFLL;
    if ( !v12 )
    {
      v19 = 0LL;
      if ( v5 )
      {
        v22 = (_QWORD *)((char *)a3 + 8);
        while ( *v22 != v15 )
        {
          ++v19;
          v22 += 3;
          if ( v19 >= v5 )
            goto LABEL_10;
        }
        goto LABEL_42;
      }
    }
LABEL_10:
    if ( !v11 )
    {
      Workspace = DesktopIconLayoutMapper::FindPrimaryMonitorMatch(v35, v31, v17, v18, &v30);
      if ( Workspace < 0 )
      {
        v27 = 177LL;
        goto LABEL_46;
      }
      goto LABEL_12;
    }
    if ( v11 == 1 )
    {
      Workspace = DesktopIconLayoutMapper::FindExactMatchingMonitor(v35, v31, a3, v5, &v30);
      if ( Workspace < 0 )
      {
        v27 = 180LL;
        goto LABEL_46;
      }
LABEL_12:
      v20 = v30;
      goto LABEL_13;
    }
    if ( v11 != 2 )
      goto LABEL_42;
    v20 = 0xFFFFLL;
    v23 = *((_QWORD *)v31 + 6);
    if ( v5 >= v23 || MapContainsSourceIndex(a3, v5, v5) )
    {
      v24 = 0LL;
      if ( v23 )
      {
        while ( MapContainsSourceIndex(a3, v5, v24) )
        {
          v24 = v25 + 1;
          if ( v24 >= v26 )
            goto LABEL_13;
        }
        v20 = v25;
      }
    }
    else
    {
      v20 = v5;
    }
LABEL_13:
    if ( v20 != 0xFFFF )
    {
      *v14 = 0;
      *((_QWORD *)v14 - 1) = v15;
      *((_QWORD *)v14 - 2) = v20;
      if ( v12 )
        *v14 = (v15 < v20) + 1;
      ++v5;
      v14 += 6;
      if ( v5 >= a4 || !v11 )
      {
        v10 = v33;
        v8 = v32;
LABEL_18:
        v7 = a4;
        goto LABEL_19;
      }
    }
LABEL_42:
    v10 = v33;
    ++v13;
    v8 = v32;
    if ( v13 >= v33 )
      goto LABEL_18;
  }
  v27 = 169LL;
LABEL_46:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v27,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
