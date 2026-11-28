/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800C0468 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x180102170 (-CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NP.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180102204 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z @ 0x180102264 (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA-AV-$unique_ptr@$$BY0A@UMatchin.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801022CC (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1801026CC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x1804D96C4 (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData *a2,
        char a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v10; // r12
  int v11; // r15d
  bool v12; // r13
  const struct MatchingWorkspaceMapping *v13; // rbx
  int MonitorIndexMapForNewDesktop; // eax
  unsigned int v15; // edi
  char v16; // r14
  unsigned __int64 *v17; // r13
  _DWORD *v18; // rdx
  bool v19; // cl
  unsigned __int64 v20; // rdi
  bool v21; // al
  DesktopData *v22; // rax
  const struct MatchingWorkspaceMapping *v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  const struct MatchingWorkspaceMapping *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r11
  bool v29; // [rsp+30h] [rbp-50h] BYREF
  char v30; // [rsp+31h] [rbp-4Fh]
  int v31; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned __int64 v32; // [rsp+38h] [rbp-48h]
  unsigned __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  enum IconLayoutCompatibility *v34; // [rsp+48h] [rbp-38h]
  DesktopData *v35; // [rsp+50h] [rbp-30h]
  bool *v36; // [rsp+58h] [rbp-28h]
  struct WorkspaceData *v37; // [rsp+60h] [rbp-20h] BYREF
  struct WorkspaceData *v38; // [rsp+68h] [rbp-18h] BYREF
  void *lpMem; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = a4;
  v30 = a3;
  v35 = a2;
  *a5 = 0;
  v36 = a5;
  v33 = 0LL;
  v32 = 0LL;
  v7 = DesktopMatcher::CheckAgainstConstraints(a1, a2, &v29, &v33);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( !v29 )
    return 0LL;
  v10 = *((_QWORD *)a2 + 6);
  v29 = 0;
  v11 = 100;
  v12 = 0;
  wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, v10);
  v13 = (const struct MatchingWorkspaceMapping *)lpMem;
  if ( !lpMem )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_48;
  }
  if ( !*((_BYTE *)a1 + 56) )
  {
    MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                     a2,
                                     a1,
                                     (struct MatchingWorkspaceMapping *)lpMem,
                                     v10,
                                     &v29);
    v15 = MonitorIndexMapForNewDesktop;
    if ( MonitorIndexMapForNewDesktop >= 0 )
    {
      v12 = v29;
      goto LABEL_8;
    }
    v24 = 457LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v24,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)MonitorIndexMapForNewDesktop);
    goto LABEL_48;
  }
  v29 = 0;
  MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                   a2,
                                   a1,
                                   (struct MatchingWorkspaceMapping *)lpMem,
                                   v10,
                                   &v29);
  v15 = MonitorIndexMapForNewDesktop;
  if ( MonitorIndexMapForNewDesktop < 0 )
  {
    v24 = 452LL;
    goto LABEL_47;
  }
  if ( v29 )
  {
LABEL_8:
    v16 = 1;
    if ( v30 )
    {
      v25 = 0LL;
      if ( v10 )
      {
        v26 = v13;
        do
        {
          *(_QWORD *)v26 = v25++;
          v26 = (const struct MatchingWorkspaceMapping *)((char *)v26 + 24);
        }
        while ( v25 < v10 );
      }
    }
    if ( v12 )
    {
      v11 = 1;
    }
    else
    {
      lpMem = 0LL;
      if ( v10 )
      {
        v17 = (unsigned __int64 *)v13;
        while ( 1 )
        {
          MonitorIndexMapForNewDesktop = DesktopData::GetWorkspace(v35, *v17, &v38);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
            break;
          MonitorIndexMapForNewDesktop = DesktopData::GetWorkspace(*((DesktopData **)a1 + 1), v17[1], &v37);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v24 = 483LL;
            goto LABEL_47;
          }
          v31 = 100;
          MonitorIndexMapForNewDesktop = DesktopMatcher::GetCompatibility(
                                           v38,
                                           v37,
                                           (enum IconLayoutCompatibility *)&v31,
                                           a1);
          v15 = MonitorIndexMapForNewDesktop;
          if ( MonitorIndexMapForNewDesktop < 0 )
          {
            v24 = 485LL;
            goto LABEL_47;
          }
          if ( v31 == 2 )
            ++v32;
          if ( v31 <= v11 )
            v11 = v31;
          v17 += 3;
          lpMem = (char *)lpMem + 1;
          if ( (unsigned __int64)lpMem >= v10 )
            goto LABEL_20;
        }
        v24 = 481LL;
        goto LABEL_47;
      }
    }
LABEL_20:
    v18 = v34;
    v19 = *(_DWORD *)v34 == v11 && v11;
    if ( v11 != 2 || *((_DWORD *)a1 + 4) != 2 )
      v16 = 0;
    v20 = v33;
    if ( v19 && (unsigned int)(*((_DWORD *)a1 + 5) - 3) <= 1 )
    {
      if ( v33 >= *((_QWORD *)a1 + 3) )
        goto LABEL_30;
      goto LABEL_33;
    }
    if ( v16 )
    {
      v21 = v32 < *((_QWORD *)a1 + 8);
      if ( v32 == *((_QWORD *)a1 + 8) )
      {
        CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)a1 + 5), *((_QWORD *)a1 + 6));
        v27 = CountOutOfOrderMapEntries(v13, v10);
        v18 = v34;
        v21 = v27 < v28;
      }
    }
    else
    {
      if ( v11 > *(_DWORD *)v34 )
        goto LABEL_33;
      v21 = 0;
    }
    if ( !v21 )
    {
LABEL_30:
      *v36 = *((_DWORD *)a1 + 4) != 0;
      CZeroInitNew::operator delete(v13);
      return 0LL;
    }
LABEL_33:
    v22 = v35;
    *v18 = v11;
    *((_QWORD *)a1 + 4) = v22;
    *((_DWORD *)a1 + 4) = *v18;
    v23 = (const struct MatchingWorkspaceMapping *)*((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v13;
    v13 = v23;
    *((_QWORD *)a1 + 8) = v32;
    *((_QWORD *)a1 + 6) = v10;
    *((_QWORD *)a1 + 3) = v20;
    goto LABEL_30;
  }
  v15 = 0;
LABEL_48:
  CZeroInitNew::operator delete(v13);
  return v15;
}
