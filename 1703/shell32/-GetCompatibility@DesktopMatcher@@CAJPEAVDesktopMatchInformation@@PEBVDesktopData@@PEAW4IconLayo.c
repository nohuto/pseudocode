/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804D9474
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800A9BBC (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z @ 0x1804D9374 (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA-AV-$unique_ptr@$$BY0A@UMatchin.c)
 *     ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x1804D93DC (-CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NP.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D96F0 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804D9F98 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1804DA210 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        const struct DesktopData *a2,
        enum IconLayoutCompatibility *a3,
        bool *a4)
{
  DesktopData *v4; // r13
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9; // r12
  int v10; // r15d
  void *v11; // rbx
  unsigned int v12; // esi
  int MonitorIndexMapForReLink; // eax
  __int64 v14; // rdx
  enum IconLayoutCompatibility *v15; // r8
  char v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 *v18; // r13
  void *v19; // rax
  bool v20[4]; // [rsp+30h] [rbp-39h] BYREF
  int v21; // [rsp+34h] [rbp-35h] BYREF
  DesktopData *v22; // [rsp+38h] [rbp-31h]
  unsigned __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  enum IconLayoutCompatibility *v24; // [rsp+48h] [rbp-21h]
  bool *v25; // [rsp+50h] [rbp-19h]
  struct WorkspaceData *v26; // [rsp+58h] [rbp-11h] BYREF
  struct WorkspaceData *v27; // [rsp+60h] [rbp-9h] BYREF
  void *lpMem; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v25 = a4;
  *a4 = 0;
  v4 = a2;
  v24 = a3;
  v22 = a2;
  v23 = 0LL;
  v6 = DesktopMatcher::CheckAgainstConstraints(a1, (DesktopData **)a2, v20, &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x16B,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v20[0] )
    return 0LL;
  v9 = *((_QWORD *)v4 + 6);
  v20[0] = 0;
  v10 = 100;
  wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, v9);
  v11 = lpMem;
  if ( !lpMem )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
LABEL_35:
    CZeroInitNew::operator delete(v11);
    return v12;
  }
  if ( *((_BYTE *)a1 + 56) )
  {
    v20[0] = 0;
    MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                 v4,
                                 a1,
                                 (struct MatchingWorkspaceMapping *)lpMem,
                                 v9,
                                 v20);
    v12 = MonitorIndexMapForReLink;
    if ( MonitorIndexMapForReLink < 0 )
    {
      v14 = 374LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)MonitorIndexMapForReLink);
      goto LABEL_35;
    }
    if ( !v20[0] )
    {
      v12 = 0;
      goto LABEL_35;
    }
  }
  else
  {
    MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                 v4,
                                 a1,
                                 (struct MatchingWorkspaceMapping *)lpMem,
                                 v9,
                                 v20);
    v12 = MonitorIndexMapForReLink;
    if ( MonitorIndexMapForReLink < 0 )
    {
      v14 = 379LL;
      goto LABEL_34;
    }
    if ( v20[0] )
    {
      v10 = 1;
      goto LABEL_15;
    }
  }
  lpMem = 0LL;
  if ( v9 )
  {
    v18 = (unsigned __int64 *)v11;
    while ( 1 )
    {
      MonitorIndexMapForReLink = DesktopData::GetWorkspace(v22, *v18, &v27);
      v12 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink < 0 )
        break;
      MonitorIndexMapForReLink = DesktopData::GetWorkspace(*((DesktopData **)a1 + 1), v18[1], &v26);
      v12 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink < 0 )
      {
        v14 = 397LL;
        goto LABEL_34;
      }
      v21 = 100;
      MonitorIndexMapForReLink = DesktopMatcher::GetCompatibility(v27, v26, (enum IconLayoutCompatibility *)&v21, a1);
      v12 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink < 0 )
      {
        v14 = 399LL;
        goto LABEL_34;
      }
      if ( v21 <= v10 )
        v10 = v21;
      v18 += 3;
      lpMem = (char *)lpMem + 1;
      if ( (unsigned __int64)lpMem >= v9 )
      {
        v4 = v22;
        goto LABEL_15;
      }
    }
    v14 = 395LL;
    goto LABEL_34;
  }
LABEL_15:
  v15 = v24;
  if ( *(_DWORD *)v24 != v10 || (v16 = 1, !v10) )
    v16 = 0;
  v17 = v23;
  if ( v16 && (unsigned int)(*((_DWORD *)a1 + 5) - 3) <= 1 )
  {
    if ( v23 >= *((_QWORD *)a1 + 3) )
      goto LABEL_38;
    goto LABEL_37;
  }
  if ( v10 > *(_DWORD *)v24 )
  {
LABEL_37:
    *(_DWORD *)v24 = v10;
    *((_QWORD *)a1 + 4) = v4;
    *((_DWORD *)a1 + 4) = *(_DWORD *)v15;
    v19 = (void *)*((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v11;
    v11 = v19;
    *((_QWORD *)a1 + 6) = v9;
    *((_QWORD *)a1 + 3) = v17;
  }
LABEL_38:
  *v25 = *((_DWORD *)a1 + 4) != 0;
  CZeroInitNew::operator delete(v11);
  return 0LL;
}
