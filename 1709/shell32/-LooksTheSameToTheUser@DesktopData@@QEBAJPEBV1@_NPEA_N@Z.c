/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804D8B00
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800608E8 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x1800C2D60 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D89B8 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

__int64 __fastcall DesktopData::LooksTheSameToTheUser(DesktopData *this, DesktopData **a2, char a3, bool *a4)
{
  DesktopData *v4; // r12
  unsigned int v5; // esi
  char v6; // r13
  int WorkspaceUtilizationInfo; // ebx
  __int64 v10; // rdx
  WorkspaceData *v11; // r14
  unsigned __int64 v12; // r15
  _DWORD *v13; // rbx
  struct GridWorkspace *v14; // rdi
  char *v15; // rax
  _DWORD *v16; // r13
  int Workspace; // r12d
  struct WorkspaceData *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  _BYTE *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  _BYTE *v26; // rcx
  struct GridWorkspace *v27; // rdx
  WorkspaceData *v28; // r10
  _DWORD *v29; // rcx
  unsigned __int64 v30; // r9
  struct WorkspaceData *v35; // [rsp+50h] [rbp-20h] BYREF
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = this;
  v5 = 0;
  *a4 = 0;
  v6 = a3;
  if ( DesktopData::IsLinked(a2) )
    return 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(v4, 0LL, 0LL, (unsigned __int64 *)&v35, 0LL, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v10 = 1188LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return (unsigned int)WorkspaceUtilizationInfo;
  }
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               (DesktopData *)a2,
                               0LL,
                               0LL,
                               (unsigned __int64 *)&lpMem,
                               0LL,
                               0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v10 = 1189LL;
    goto LABEL_5;
  }
  v11 = (WorkspaceData *)lpMem;
  if ( v35 != lpMem )
    return 0LL;
  v12 = *((_QWORD *)v4 + 6);
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, v12);
  v13 = lpMem;
  if ( lpMem )
  {
    wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v11);
    v14 = (struct GridWorkspace *)lpMem;
    if ( !lpMem )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B9,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_52;
    }
    v15 = 0LL;
    lpMem = 0LL;
    if ( v12 )
    {
      v16 = v13 + 4;
      while ( 1 )
      {
        v35 = 0LL;
        Workspace = DesktopData::GetWorkspace(v4, (unsigned __int64)v15, &v35);
        if ( Workspace < 0 )
          break;
        v18 = v35;
        v4 = this;
        *((_QWORD *)v16 - 2) = *((_QWORD *)v35 + 5);
        *((_QWORD *)v16 - 1) = *((_QWORD *)v18 + 6);
        *v16 = *((_DWORD *)v18 + 14);
        v16 += 5;
        v15 = (char *)lpMem + 1;
        lpMem = v15;
        if ( (unsigned __int64)v15 >= v12 )
        {
          v6 = a3;
          goto LABEL_18;
        }
      }
      v19 = 1215LL;
    }
    else
    {
LABEL_18:
      Workspace = DesktopData::GetUtilizedWorkspaceKeys((DesktopData *)a2, v14, v11);
      if ( Workspace >= 0 )
      {
        v20 = 0LL;
        if ( v6 )
        {
          v21 = v12 + 1;
          v22 = 0LL;
          if ( v12 )
          {
            v23 = v13 + 4;
            while ( (*v23 & 1) == 0 )
            {
              ++v22;
              v23 += 20;
              if ( v22 >= v12 )
                goto LABEL_29;
            }
            v21 = v22;
          }
LABEL_29:
          v24 = (unsigned __int64)v11 + 1;
          v25 = 0LL;
          if ( v11 )
          {
            v26 = (char *)v14 + 16;
            while ( (*v26 & 1) == 0 )
            {
              ++v25;
              v26 += 20;
              if ( v25 >= (unsigned __int64)v11 )
                goto LABEL_35;
            }
            v24 = v25;
          }
LABEL_35:
          if ( v21 > v12
            || v24 > (unsigned __int64)v11
            || v13[5 * v21] != *((_DWORD *)v14 + 5 * v24)
            || v13[5 * v21 + 1] != *((_DWORD *)v14 + 5 * v24 + 1) )
          {
            goto LABEL_52;
          }
          v13[5 * v21] = 0;
          v20 = 1LL;
          *((_DWORD *)v14 + 5 * v24) = 0;
        }
        if ( v11 )
        {
          v27 = v14;
          v28 = v11;
          do
          {
            if ( v12 )
            {
              v29 = v13;
              v30 = v12;
              do
              {
                if ( *v29 && *(_DWORD *)v27 && *v29 == *(_DWORD *)v27 && v29[1] == *((_DWORD *)v27 + 1) )
                {
                  *v29 = 0;
                  ++v20;
                  *(_DWORD *)v27 = 0;
                }
                v29 += 5;
                --v30;
              }
              while ( v30 );
            }
            v27 = (struct GridWorkspace *)((char *)v27 + 20);
            v28 = (WorkspaceData *)((char *)v28 - 1);
          }
          while ( v28 );
        }
        *a4 = v20 == (_QWORD)v11;
LABEL_52:
        CZeroInitNew::operator delete(v14);
        goto LABEL_53;
      }
      v19 = 1219LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspace);
    v5 = Workspace;
    goto LABEL_52;
  }
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
LABEL_53:
  CZeroInitNew::operator delete(v13);
  return v5;
}
