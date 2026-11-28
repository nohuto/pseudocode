/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180081E60
 * Callers:
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180080E30 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x18007E2D8 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x18007E33C (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18007E430 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180081640 (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800817E4 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800818B8 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800CE6B0 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D819C (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 */

__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int16 *v4; // r14
  int v7; // edi
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  char *v13; // r9
  unsigned __int16 v14; // cx
  int WorkspaceUtilizationInfo; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  char *v25; // rax
  __int64 v26; // r15
  __int64 v27; // rcx
  signed __int64 v28; // r8
  __int16 v29; // dx
  int v31; // ebx
  __int64 v32; // rax
  unsigned __int16 *v33; // rcx
  int v34; // ecx
  __int64 v35; // rdx
  char *v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  signed __int64 v39; // r10
  __int16 v40; // dx
  int v41; // ebx
  void *v42; // rbx
  _DWORD *v43; // rdi
  int v44; // esi
  int UtilizedWorkspaceKeys; // eax
  int v46; // eax
  _DWORD *v47; // r14
  int PtrAt; // eax
  _QWORD *v49; // rcx
  int v50; // eax
  void *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rax
  unsigned __int16 *v54; // rcx
  int v55; // ecx
  __int64 v56; // rdx
  char *v57; // rax
  __int64 v58; // r8
  __int64 v59; // r9
  signed __int64 v60; // r10
  __int16 v61; // dx
  int v62; // [rsp+20h] [rbp-78h] BYREF
  void *lpMem; // [rsp+28h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v65[3]; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = 0LL;
  pv = a3;
  v4 = a3;
  v7 = -2147024809;
  if ( !a3 )
  {
LABEL_13:
    LOBYTE(v62) = 0;
    lpMem = 0LL;
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                                 this,
                                 (bool *)&v62,
                                 0LL,
                                 (unsigned __int64 *)&lpMem);
    v16 = WorkspaceUtilizationInfo;
    if ( WorkspaceUtilizationInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x13,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo,
        v62);
      return v16;
    }
    if ( !(_BYTE)v62 )
      goto LABEL_15;
    if ( v4 )
    {
      v32 = 64000LL;
      v33 = v4;
      do
      {
        if ( !*v33 )
          break;
        ++v33;
        --v32;
      }
      while ( v32 );
      v34 = -2147024809;
      if ( v32 )
      {
        v34 = 0;
        v35 = 64000 - v32;
      }
      else
      {
        v35 = 0LL;
      }
      if ( v34 >= 0 )
      {
        v36 = (char *)&v4[v35];
        v34 = 0;
        v37 = 64000 - v35;
        if ( v35 == 64000 )
          goto LABEL_48;
        v38 = 2147483646LL;
        v39 = (char *)L"    Has Holes, compressed key =" - v36;
        while ( v38 )
        {
          v40 = *(_WORD *)&v36[v39];
          if ( !v40 )
            break;
          *(_WORD *)v36 = v40;
          --v38;
          v36 += 2;
          if ( !--v37 )
            goto LABEL_48;
        }
        if ( !v37 )
        {
LABEL_48:
          v36 -= 2;
          v34 = -2147024774;
        }
        *(_WORD *)v36 = 0;
      }
      v41 = 0;
      if ( v34 != -2147024774 )
        v41 = v34;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x19,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v41,
          v62);
        return (unsigned int)v41;
      }
    }
    v42 = lpMem;
    wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, lpMem);
    v43 = lpMem;
    if ( !lpMem )
    {
      v44 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        v62);
LABEL_96:
      CZeroInitNew::operator delete(v43);
      return (unsigned int)v44;
    }
    UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(
                              this,
                              (struct GridWorkspace *)lpMem,
                              (unsigned __int64)v42);
    v44 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)UtilizedWorkspaceKeys,
        v62);
      goto LABEL_96;
    }
    memset(v65, 0, sizeof(v65));
    v46 = SimpleList<GridWorkspaceWorker>::Alloc(v65, (unsigned __int64)v42);
    v44 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v46,
        v62);
LABEL_95:
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v65);
      goto LABEL_96;
    }
    if ( v42 )
    {
      v47 = v43 + 4;
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v65, v3, &lpMem);
        v44 = PtrAt;
        if ( PtrAt < 0 )
          break;
        ++v3;
        v49 = lpMem;
        *((_QWORD *)lpMem + 2) = *((_QWORD *)v47 - 2);
        v49[3] = *((_QWORD *)v47 - 1);
        v50 = *v47;
        v47 += 5;
        *((_DWORD *)v49 + 8) = v50;
        if ( v3 >= (unsigned __int64)v42 )
        {
          v4 = (unsigned __int16 *)pv;
          goto LABEL_65;
        }
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x23,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt,
        v62);
      goto LABEL_95;
    }
LABEL_65:
    DesktopData::GetDesktopKey((unsigned __int16 **)&pv, v65);
    v51 = pv;
    if ( !pv )
    {
      v44 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x80070057LL,
        v62);
      goto LABEL_93;
    }
    if ( v4 )
    {
      v44 = StringCchCatW(v4, 64000LL, (char *)pv);
      if ( (int)(v44 + 0x80000000) >= 0 && v44 != -2147024774 )
      {
        v52 = 47LL;
LABEL_92:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v44,
          v62);
LABEL_93:
        if ( v51 )
          CoTaskMemFree(v51);
        goto LABEL_95;
      }
      v53 = 64000LL;
      v54 = v4;
      do
      {
        if ( !*v54 )
          break;
        ++v54;
        --v53;
      }
      while ( v53 );
      v55 = -2147024809;
      if ( v53 )
      {
        v55 = 0;
        v56 = 64000 - v53;
      }
      else
      {
        v56 = 0LL;
      }
      if ( v55 >= 0 )
      {
        v57 = (char *)&v4[v56];
        v55 = 0;
        v58 = 64000 - v56;
        if ( v56 == 64000 )
          goto LABEL_86;
        v59 = 2147483646LL;
        v60 = (char *)L"\r\n" - v57;
        while ( v59 )
        {
          v61 = *(_WORD *)&v57[v60];
          if ( !v61 )
            break;
          *(_WORD *)v57 = v61;
          --v59;
          v57 += 2;
          if ( !--v58 )
            goto LABEL_86;
        }
        if ( !v58 )
        {
LABEL_86:
          v57 -= 2;
          v55 = -2147024774;
        }
        *(_WORD *)v57 = 0;
      }
      v44 = 0;
      if ( v55 != -2147024774 )
        v44 = v55;
      if ( v44 < 0 )
      {
        v52 = 49LL;
        goto LABEL_92;
      }
    }
    CoTaskMemFree(v51);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v65);
    CZeroInitNew::operator delete(v43);
    v7 = -2147024809;
LABEL_15:
    v17 = DesktopData::WriteVersionInfo(this, a2, v4);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x34,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17,
        v62);
      return v18;
    }
    else
    {
      v19 = DesktopData::WriteLinkedKey((const wchar_t **)this, a2, v4);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x35,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v19,
          v62);
        return v20;
      }
      else
      {
        v21 = DesktopData::WriteWorkspaces(this, a2, v4);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x36,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v21,
            v62);
          return v22;
        }
        else if ( v4 )
        {
          v23 = 64000LL;
          v24 = v4;
          while ( *v24 )
          {
            ++v24;
            if ( !--v23 )
              goto LABEL_29;
          }
          v7 = 0;
          v25 = (char *)&v4[64000 - v23];
          v26 = v23;
          v27 = 2147483646LL;
          v28 = (char *)L"  Desktop Serialize End\r\n" - v25;
          while ( v27 )
          {
            v29 = *(_WORD *)&v25[v28];
            if ( !v29 )
              break;
            *(_WORD *)v25 = v29;
            --v27;
            v25 += 2;
            if ( !--v26 )
            {
              v25 -= 2;
              v7 = -2147024774;
              break;
            }
          }
          *(_WORD *)v25 = 0;
          if ( v7 == -2147024774 )
            return 0LL;
LABEL_29:
          if ( v7 >= 0 )
            return 0LL;
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3A,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v7,
            v62);
          return (unsigned int)v7;
        }
        else
        {
          return 0LL;
        }
      }
    }
  }
  v8 = 64000LL;
  v9 = a3;
  while ( *v9 )
  {
    ++v9;
    if ( !--v8 )
    {
      v31 = -2147024809;
      goto LABEL_12;
    }
  }
  v31 = 0;
  v10 = &a3[64000 - v8];
  v11 = v8;
  v12 = 2147483646LL;
  v13 = (char *)((char *)L"  Desktop Serialize Begin\r\n" - (char *)v10);
  while ( v12 )
  {
    v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
    if ( !v14 )
      break;
    *v10 = v14;
    --v12;
    ++v10;
    if ( !--v11 )
    {
      --v10;
      v31 = -2147024774;
      break;
    }
  }
  *v10 = 0;
  if ( v31 == -2147024774 )
    goto LABEL_13;
LABEL_12:
  if ( v31 >= 0 )
    goto LABEL_13;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v31,
    v62);
  return (unsigned int)v31;
}
