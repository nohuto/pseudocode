/*
 * XREFs of ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18010D030
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18010CC54 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18000B210 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180011EB4 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACDB0 (-FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     ?_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVCCacheRoot@@PEBVCCacheDir@@@Z @ 0x18010D9C8 (-_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVC.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x18010EC80 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x1801116B8 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAppResolverCacheBuilder::_MergeIntoFolderCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v12; // r12
  __int64 v13; // r13
  __int64 v14; // rax
  unsigned int v15; // eax
  const ITEMIDLIST *v16; // rdx
  HRESULT v17; // eax
  __int64 v18; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v19; // rdx
  const struct CCacheRoot *Root; // rsi
  char v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  const struct CCacheDir *v28; // rdi
  unsigned int v29; // eax
  const ITEMIDLIST *v30; // rdx
  HRESULT v31; // eax
  __int64 v32; // rax
  __int64 v33; // r14
  __int64 v34; // rax
  __int64 v35; // rsi
  int v36; // eax
  int v37; // ebx
  void *v38; // rdi
  __int64 v39; // rdi
  const struct CCacheDir *v40; // r9
  __int64 v41; // r13
  unsigned int *v42; // r12
  int v43; // edx
  __int64 i; // r8
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // r15
  void *v48; // r14
  __int64 v49; // rax
  __int64 v50; // rsi
  int v51; // eax
  const void *v52; // r8
  int v53; // r14d
  int v54; // eax
  __int64 v55; // rax
  bool v56; // si
  const struct CCacheShortcut *v57; // r14
  __int64 v58; // rax
  const WCHAR *v59; // rbx
  __int64 v60; // rax
  const WCHAR *v61; // rcx
  WCHAR *v62; // rdi
  struct IShellFolder **v63; // r9
  const struct CCacheDir *v64; // rdx
  AppResolverCacheHelpers *v65; // rcx
  __int64 v66; // rax
  int CacheDirFolder; // eax
  int v68; // esi
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // rdi
  __int64 v75; // rcx
  int v76; // eax
  unsigned __int8 v77; // bl
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rcx
  unsigned int v82; // r8d
  unsigned int *v83; // r13
  __int64 v84; // rax
  _WORD *v85; // r15
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  _WORD *v89; // rsi
  int v90; // eax
  LPCWCH v91; // r14
  int v92; // edi
  __int64 v93; // r12
  unsigned int v94; // ebx
  int v95; // eax
  int v96; // eax
  int ppv; // [rsp+20h] [rbp-D1h]
  void *v99; // [rsp+40h] [rbp-B1h]
  unsigned int *v101; // [rsp+50h] [rbp-A1h]
  struct CCacheRoot *v103; // [rsp+60h] [rbp-91h]
  int v104; // [rsp+68h] [rbp-89h]
  __int64 v105; // [rsp+70h] [rbp-81h]
  __int64 v106; // [rsp+70h] [rbp-81h]
  __int64 v107; // [rsp+78h] [rbp-79h]
  int v108; // [rsp+88h] [rbp-69h] BYREF
  int v109; // [rsp+8Ch] [rbp-65h] BYREF
  __int64 *v110; // [rsp+90h] [rbp-61h]
  unsigned int *v111; // [rsp+98h] [rbp-59h]
  __int64 v112; // [rsp+A0h] [rbp-51h]
  __int64 v113; // [rsp+A8h] [rbp-49h] BYREF
  IShellFolder *psfParent; // [rsp+B0h] [rbp-41h] BYREF
  void *v115; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v116; // [rsp+C0h] [rbp-31h] BYREF
  IShellFolder *v117; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v118; // [rsp+D0h] [rbp-21h] BYREF
  LPCWCH lpString2; // [rsp+D8h] [rbp-19h] BYREF
  unsigned int pitem; // [rsp+E0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v8 = a1;
  v9 = *(_QWORD *)(a2 + 16);
  v12 = *(_QWORD *)(a1 + 48);
  v13 = 0LL;
  v14 = *a5;
  v112 = a7;
  v110 = a8;
  v105 = v12;
  v107 = v9;
  if ( (_DWORD)v14 != -1 )
    v13 = v12 + v14;
  v15 = *(_DWORD *)(v13 + 8);
  if ( v15 == -1 || (v16 = (const ITEMIDLIST *)(v12 + v15)) == 0LL )
    v17 = STORAGE_SHGetDesktopFolderWorker(&psfParent);
  else
    v17 = SHBindToObject(0LL, v16, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E6,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v17,
      ppv);
    return;
  }
  v18 = *(unsigned int *)(a4 + 8);
  v101 = 0LL;
  v19 = 0LL;
  if ( (_DWORD)v18 != -1 )
    v19 = (const struct _ITEMIDLIST_ABSOLUTE *)(v12 + v18);
  Root = CCacheInstance::FindRoot((CCacheInstance *)a2, v19);
  v103 = Root;
  v21 = 1;
  while ( Root )
  {
    v22 = *(int *)(v8 + 56);
    if ( (int)v22 >= *((_DWORD *)Root + 4) )
      break;
    v23 = 0LL;
    if ( (int)v22 >= 0 )
    {
      v24 = *((unsigned int *)Root + 3);
      v25 = 0LL;
      if ( (_DWORD)v24 != -1 )
        v25 = v9 + v24;
      v26 = *(unsigned int *)(v25 + 4 * v22);
      v23 = 0LL;
      if ( (_DWORD)v26 != -1 )
        v23 = v9 + v26;
    }
    v27 = *(unsigned int *)(v23 + 8);
    v28 = 0LL;
    if ( (_DWORD)v27 != -1 )
      v28 = (const struct CCacheDir *)(v9 + v27);
    v29 = *((_DWORD *)v28 + 2);
    if ( v29 == -1 || (v30 = (const ITEMIDLIST *)(v9 + v29)) == 0LL )
      v31 = STORAGE_SHGetDesktopFolderWorker(&v115);
    else
      v31 = SHBindToObject(0LL, v30, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v115);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F2,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v31,
        ppv);
      break;
    }
    v32 = *(unsigned int *)(v13 + 8);
    v33 = 0LL;
    if ( (_DWORD)v32 != -1 )
      v33 = v12 + v32;
    v34 = *((unsigned int *)v28 + 2);
    if ( (_DWORD)v34 == -1 )
      v35 = 0LL;
    else
      v35 = v107 + v34;
    v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a3 + 56LL))(
            a3,
            0x10000000LL,
            v35,
            v33);
    v37 = v36;
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F5,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v36,
        ppv);
    if ( v37 )
    {
      if ( v37 < 0 || (v37 & 0x8000u) != 0 )
      {
        Root = v103;
        while ( CAppResolverCacheBuilder::_NextFromCacheInDir(
                  (CAppResolverCacheBuilder *)a1,
                  (struct CCacheInstance *)a2,
                  v103,
                  v28) )
          ;
        v12 = v105;
      }
      else
      {
        Root = v103;
        v21 = 0;
      }
    }
    else
    {
      Root = v103;
      v21 = 0;
      v101 = (unsigned int *)v28;
    }
    v38 = v115;
    v115 = 0LL;
    if ( v38 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
    if ( !v21 )
      break;
    v8 = a1;
    v9 = v107;
  }
  if ( ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psfParent->lpVtbl->QueryInterface)(
         psfParent,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v116) < 0 )
  {
    v40 = 0LL;
    v101 = 0LL;
  }
  else
  {
    v39 = v116;
    v116 = 0LL;
    if ( v39 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    v40 = (const struct CCacheDir *)v101;
  }
  v41 = a1;
  v42 = (unsigned int *)CAppResolverCacheBuilder::_NextFromCacheInDir(
                          (CAppResolverCacheBuilder *)a1,
                          (struct CCacheInstance *)a2,
                          Root,
                          v40);
  v43 = 0;
  for ( i = 0LL; ; i = v106 + 1 )
  {
    v106 = i;
    v104 = v43;
    v45 = *v110;
    v46 = *v110 ? *(_DWORD *)v45 : 0;
    if ( v43 >= v46 )
      break;
    v47 = 0LL;
    v48 = *(void **)(*(_QWORD *)(v45 + 8) + 8 * i);
    v99 = v48;
    if ( !v42 )
      goto LABEL_72;
    while ( 1 )
    {
      v49 = v42[3];
      v50 = (_DWORD)v49 == -1 ? 0LL : v107 + v49;
      v51 = ((__int64 (__fastcall *)(IShellFolder *, __int64, __int64, void *))psfParent->lpVtbl->CompareIDs)(
              psfParent,
              0x80000000LL,
              v50,
              v48);
      v53 = v51;
      if ( v51 >= 0 && (v51 & 0x8000u) == 0 )
        break;
      if ( !((unsigned int (__fastcall *)(IShellFolder *, __int64, __int64, void *))psfParent->lpVtbl->CompareIDs)(
              psfParent,
              0x10000000LL,
              v50,
              v99) )
      {
        v47 = (__int64)v42;
        break;
      }
      v42 = (unsigned int *)CAppResolverCacheBuilder::_NextFromCacheInDir(
                              (CAppResolverCacheBuilder *)v41,
                              (struct CCacheInstance *)a2,
                              v103,
                              (const struct CCacheDir *)v101);
      if ( !v42 )
        break;
      v48 = v99;
    }
    if ( v53 )
      goto LABEL_71;
    if ( *(_BYTE *)(a2 + 28) )
    {
      v47 = (__int64)v42;
LABEL_71:
      v48 = v99;
LABEL_72:
      v54 = CAppResolverCacheBuilder::_AddShortcutToCache(
              (CAppResolverCacheBuilder *)v41,
              (struct CCacheInstance *)a2,
              v112,
              psfParent,
              (__int64)v48,
              v47);
      if ( v54 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x361,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v54,
          ppv);
      if ( (a6 & 2) != 0 )
        *(_BYTE *)(v41 + 73) = 1;
      goto LABEL_76;
    }
    v55 = v42[10];
    v56 = 0;
    v57 = *(const struct CCacheShortcut **)(a2 + 16);
    if ( (_DWORD)v55 == -1 || !(const struct CCacheShortcut *)((char *)v57 + v55) )
      goto LABEL_103;
    v58 = v42[13];
    v59 = 0LL;
    if ( (_DWORD)v58 != -1 )
      v59 = (const WCHAR *)((char *)v57 + v58);
    LOBYTE(v52) = 1;
    lpString2 = 0LL;
    AppResolverCacheHelpers::RegisterDarwinLink((AppResolverCacheHelpers *)v42, v57, v52);
    v60 = v42[10];
    v61 = 0LL;
    if ( (_DWORD)v60 != -1 )
      v61 = (const WCHAR *)((char *)v57 + v60);
    CAppResolverLinkParse::GetInstallPathFromDarwinID(v61, (unsigned __int16 **)&lpString2);
    v62 = (WCHAR *)lpString2;
    if ( (lpString2 == 0LL) == (v59 == 0LL) )
    {
      if ( lpString2 && v59 )
        v56 = CompareStringOrdinal(v59, -1, lpString2, -1, 1) != 2;
    }
    else
    {
      v56 = 1;
    }
    CoTaskMemFree(v62);
    if ( v56 )
    {
      v64 = *(const struct CCacheDir **)(v41 + 48);
      v65 = 0LL;
      v66 = *a5;
      if ( (_DWORD)v66 != -1 )
        v65 = (const struct CCacheDir *)((char *)v64 + v66);
      CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v65, v64, &v117, v63);
      v68 = CacheDirFolder;
      if ( CacheDirFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x510,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)CacheDirFolder,
          ppv);
      if ( v68 < 0 )
        goto LABEL_117;
      v69 = v42[3];
      if ( (_DWORD)v69 == -1 )
        v70 = 0LL;
      else
        v70 = (__int64)v57 + v69;
      v71 = v42[15];
      if ( (_DWORD)v71 == -1 )
        v72 = 0LL;
      else
        v72 = (__int64)v57 + v71;
      v73 = CAppResolverCacheBuilder::_AddShortcutToCache(
              (CAppResolverCacheBuilder *)v41,
              (struct CCacheInstance *)a2,
              v72,
              v117,
              v70,
              (__int64)v42);
      v68 = v73;
      if ( v73 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x514,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v73,
          ppv);
      ((void (__fastcall *)(IShellFolder *))v117->lpVtbl->Release)(v117);
    }
    else
    {
LABEL_103:
      v74 = *(_QWORD *)(v41 + 40);
      pitem = -1;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v74 + 40LL))(v74, &v118) < 0
        || (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v74 + 24LL))(v74, 112LL, &pitem) < 0
        || pitem == -1
        || (v75 = v118 + pitem) == 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x51C,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          ppv);
        v68 = -2147024882;
LABEL_117:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x358,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v68,
          ppv);
        goto LABEL_118;
      }
      *(_QWORD *)(v75 + 8) = -1LL;
      *(_QWORD *)(v75 + 16) = -1LL;
      *(_QWORD *)(v75 + 24) = -1LL;
      *(_QWORD *)(v75 + 32) = -1LL;
      *(_QWORD *)(v75 + 40) = -1LL;
      *(_QWORD *)(v75 + 48) = -1LL;
      *(_QWORD *)(v75 + 56) = -1LL;
      *(_DWORD *)(v75 + 64) = -1;
      *(_WORD *)(v75 + 68) = 0;
      *(_DWORD *)(v75 + 76) = 0;
      *(_QWORD *)(v75 + 80) = 0LL;
      *(_DWORD *)(v75 + 72) = -1;
      *(_DWORD *)v75 = 11316229;
      *(GUID *)(v75 + 96) = GUID_NULL;
      v76 = CCacheShortcut::CopyFromAnotherInstance(v75, (_DWORD)v42, (_DWORD)v57, *(_QWORD *)(v41 + 40), (__int64)a5);
      v68 = v76;
      if ( v76 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x51F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v76,
          ppv);
      if ( v68 < 0 )
        goto LABEL_117;
      if ( DSA_InsertItem(*(HDSA *)(v41 + 16), 0x7FFFFFFF, &pitem) == -1 )
      {
        v77 = 1;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x524,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          ppv);
      }
      else
      {
        v77 = 0;
      }
      v68 = v77;
    }
    if ( v68 < 0 )
      goto LABEL_117;
LABEL_118:
    v111 = 0LL;
    v42 = 0LL;
    if ( v101 )
    {
      v78 = *(int *)(v41 + 56);
      if ( (int)v78 < *((_DWORD *)v103 + 4) )
      {
        v79 = *(_QWORD *)(a2 + 16);
        if ( (int)v78 >= 0 )
        {
          v80 = *((unsigned int *)v103 + 3);
          v81 = (_DWORD)v80 == -1 ? 0LL : v79 + v80;
          v82 = *(_DWORD *)(v81 + 4 * v78);
          if ( v82 != -1 )
          {
            v83 = (unsigned int *)(v79 + v82);
            if ( v83 )
            {
              v84 = v101[2];
              v85 = 0LL;
              if ( (_DWORD)v84 != -1 )
                v85 = (_WORD *)(v79 + v84);
              v86 = v83[2];
              if ( (_DWORD)v86 == -1 )
                v87 = 0LL;
              else
                v87 = v79 + v86;
              v88 = *(unsigned int *)(v87 + 8);
              v89 = 0LL;
              if ( (_DWORD)v88 != -1 )
                v89 = (_WORD *)(v79 + v88);
              lpString2 = 0LL;
              v90 = STORAGE_SHGetDesktopFolderWorker(&lpString2);
              v91 = lpString2;
              v92 = v90;
              if ( v90 >= 0 )
              {
                v93 = 0x10000000LL;
                if ( v89 == v85 )
                {
                  v92 = 0;
                }
                else
                {
                  v94 = ILGetSizeAndDepth(v89, &v108);
                  v95 = ILGetSizeAndDepth(v85, &v109);
                  if ( v108 == v109 && v94 == v95 && !memcmp_0(v89, v85, v94) )
                  {
                    v92 = 0;
                  }
                  else
                  {
                    if ( (**(int (__fastcall ***)(LPCWCH, GUID *, __int64 *))v91)(
                           v91,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v113) < 0 )
                      v93 = 0LL;
                    else
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
                    v96 = (*(__int64 (__fastcall **)(LPCWCH, __int64, _WORD *, _WORD *))(*(_QWORD *)v91 + 56LL))(
                            v91,
                            v93,
                            v89,
                            v85);
                    v91 = lpString2;
                    v92 = v96;
                  }
                }
                v42 = v111;
              }
              if ( v91 )
              {
                lpString2 = 0LL;
                (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v91 + 16LL))(v91);
              }
              if ( !v92 )
              {
                v42 = v83;
                v48 = v99;
                v41 = a1;
                ++*(_DWORD *)(a1 + 56);
                goto LABEL_76;
              }
            }
            v41 = a1;
          }
        }
      }
    }
    v48 = v99;
LABEL_76:
    CoTaskMemFree(v48);
    v43 = v104 + 1;
    *(_QWORD *)(*(_QWORD *)(*v110 + 8) + 8 * v106) = 0LL;
  }
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
}
