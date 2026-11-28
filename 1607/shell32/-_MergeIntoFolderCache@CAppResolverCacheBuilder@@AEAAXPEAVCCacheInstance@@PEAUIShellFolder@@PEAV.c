/*
 * XREFs of ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180076320 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x1800DE110 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVCCacheRoot@@PEBVCCacheDir@@@Z @ 0x1800E0634 (-_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVC.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FA258 (-FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180108618 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180142F18 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?GetIDList@CCacheDir@@QEBAPEBU_ITEMIDLIST_ABSOLUTE@@PEBX@Z @ 0x1801A2E4C (-GetIDList@CCacheDir@@QEBAPEBU_ITEMIDLIST_ABSOLUTE@@PEBX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolverCacheBuilder::_MergeIntoFolderCache(
        CAppResolverCacheBuilder *this,
        CCacheInstance *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  const struct CCacheDir *v11; // r15
  AppResolverCacheHelpers *v13; // rsi
  int CacheDirFolder; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  struct IShellFolder **v16; // r9
  struct CCacheRoot *v17; // rbx
  char v18; // r14
  __int64 v19; // rdx
  char *v20; // rax
  char *v21; // rcx
  __int64 v22; // rdx
  const struct CCacheDir *v23; // rcx
  AppResolverCacheHelpers *v24; // rbx
  int v25; // eax
  const struct _ITEMIDLIST_ABSOLUTE *IDList; // rax
  __int64 v27; // r10
  __int64 v28; // r8
  int v29; // eax
  int v30; // edi
  bool v31; // zf
  const struct CCacheDir *v32; // rax
  CCacheInstance *v33; // r15
  const struct CCacheShortcut *v34; // r12
  int v35; // r8d
  __int64 v36; // rdx
  int *v37; // rax
  int v38; // ecx
  __int64 v39; // rsi
  void *v40; // r14
  char *v41; // rbx
  int v42; // edi
  const void *v43; // r8
  bool v44; // r9
  const struct _ITEMIDLIST_RELATIVE *v45; // rdi
  const struct CCacheShortcut *v46; // r14
  char v47; // si
  __int64 v48; // rbx
  __int64 v49; // rcx
  int v50; // eax
  int v51; // ebx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned int *v55; // r15
  const struct _ITEMIDLIST_RELATIVE *v56; // r14
  __int64 v57; // rax
  int v58; // eax
  LPCWCH v59; // rsi
  int v60; // ebx
  int v61; // eax
  __int64 v62; // rbx
  unsigned int v63; // eax
  size_t v64; // r11
  const WCHAR *v65; // rbx
  const WCHAR *v66; // rcx
  WCHAR *v67; // rdi
  struct IShellFolder **v68; // r9
  int v69; // eax
  const struct CCacheDir *v70; // rdx
  AppResolverCacheHelpers *v71; // rcx
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rcx
  int v75; // eax
  struct CCacheDir *v76; // [rsp+40h] [rbp-A1h]
  int v77; // [rsp+48h] [rbp-99h]
  unsigned int *v78; // [rsp+50h] [rbp-91h]
  struct CCacheRoot *Root; // [rsp+60h] [rbp-81h]
  const struct CCacheDir *v81; // [rsp+68h] [rbp-79h]
  __int64 v82; // [rsp+68h] [rbp-79h]
  unsigned int v83; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v84; // [rsp+74h] [rbp-6Dh] BYREF
  int v85[2]; // [rsp+78h] [rbp-69h]
  __int64 v86; // [rsp+80h] [rbp-61h]
  LPVOID pv; // [rsp+88h] [rbp-59h]
  __int64 v88; // [rsp+90h] [rbp-51h]
  IShellFolder *psfParent; // [rsp+98h] [rbp-49h] BYREF
  IShellFolder *v90; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v92; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v94; // [rsp+C0h] [rbp-21h] BYREF
  unsigned int pitem; // [rsp+C8h] [rbp-19h] BYREF
  LPCWCH lpString2; // [rsp+D0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+47h]

  v88 = a7;
  v11 = (const struct CCacheDir *)*((_QWORD *)this + 6);
  v31 = *a5 == -1;
  v86 = a8;
  v76 = (struct CCacheDir *)*((_QWORD *)a2 + 2);
  *(_QWORD *)v85 = a5;
  v81 = v11;
  if ( v31 )
    v13 = 0LL;
  else
    v13 = (const struct CCacheDir *)((char *)v11 + (unsigned int)*a5);
  CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v13, v11, &psfParent, (struct IShellFolder **)a4);
  if ( CacheDirFolder >= 0 )
  {
    v78 = 0LL;
    if ( *(_DWORD *)(a4 + 8) == -1 )
      v15 = 0LL;
    else
      v15 = (const struct CCacheDir *)((char *)v11 + *(unsigned int *)(a4 + 8));
    Root = CCacheInstance::FindRoot(a2, v15);
    v17 = Root;
    v18 = 1;
    while ( 1 )
    {
      if ( !v17 || (v19 = *((int *)this + 14), (int)v19 >= *((_DWORD *)v17 + 4)) )
      {
LABEL_24:
        if ( ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psfParent->lpVtbl->QueryInterface)(
               psfParent,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v92) < 0 )
        {
          v32 = 0LL;
          v78 = 0LL;
        }
        else
        {
          SafeRelease<IViewSettings>(&v92);
          v32 = (const struct CCacheDir *)v78;
        }
        v33 = a2;
        v34 = CAppResolverCacheBuilder::_NextFromCacheInDir(this, a2, v17, v32);
        v77 = 0;
        v35 = 0;
        v36 = 0LL;
        while ( 2 )
        {
          v82 = v36;
          v37 = *(int **)v86;
          if ( *(_QWORD *)v86 )
            v38 = *v37;
          else
            v38 = 0;
          if ( v35 >= v38 )
          {
            ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
            return;
          }
          v39 = 0LL;
          v40 = *(void **)(*((_QWORD *)v37 + 1) + 8 * v36);
          pv = v40;
          if ( v34 )
          {
            do
            {
              v41 = *((_DWORD *)v34 + 3) == -1 ? 0LL : (char *)v76 + *((unsigned int *)v34 + 3);
              v42 = ((__int64 (__fastcall *)(IShellFolder *, __int64, char *, void *))psfParent->lpVtbl->CompareIDs)(
                      psfParent,
                      0x80000000LL,
                      v41,
                      v40);
              if ( v42 >= 0 && (v42 & 0x8000u) == 0 )
                break;
              if ( !((unsigned int (__fastcall *)(IShellFolder *, __int64, char *, void *))psfParent->lpVtbl->CompareIDs)(
                      psfParent,
                      0x10000000LL,
                      v41,
                      v40) )
              {
                v39 = (__int64)v34;
                break;
              }
              v34 = CAppResolverCacheBuilder::_NextFromCacheInDir(this, v33, Root, (const struct CCacheDir *)v78);
            }
            while ( v34 );
            if ( !v42 )
            {
              v45 = 0LL;
              if ( !*((_BYTE *)v33 + 28) )
              {
                v46 = (const struct CCacheShortcut *)*((_QWORD *)v33 + 2);
                v47 = 0;
                if ( *((_DWORD *)v34 + 10) == -1
                  || !(const struct CCacheShortcut *)((char *)v46 + *((unsigned int *)v34 + 10)) )
                {
                  goto LABEL_38;
                }
                v65 = *((_DWORD *)v34 + 13) == -1 ? 0LL : (const WCHAR *)((char *)v46 + *((unsigned int *)v34 + 13));
                LOBYTE(v43) = 1;
                lpString2 = 0LL;
                AppResolverCacheHelpers::RegisterDarwinLink(v34, v46, v43, v44);
                v66 = *((_DWORD *)v34 + 10) == -1 ? 0LL : (const WCHAR *)((char *)v46 + *((unsigned int *)v34 + 10));
                CAppResolverLinkParse::GetInstallPathFromDarwinID(v66, (unsigned __int16 **)&lpString2);
                v67 = (WCHAR *)lpString2;
                if ( (lpString2 == 0LL) == (v65 == 0LL) )
                {
                  if ( lpString2 && v65 && CompareStringOrdinal(v65, -1, lpString2, -1, 1) != 2 )
                    v47 = 1;
                }
                else
                {
                  v47 = 1;
                }
                CoTaskMemFree(v67);
                v45 = 0LL;
                if ( v47 )
                {
                  v70 = (const struct CCacheDir *)*((_QWORD *)this + 6);
                  if ( **(_DWORD **)v85 == -1 )
                    v71 = 0LL;
                  else
                    v71 = (const struct CCacheDir *)((char *)v70 + (unsigned int)**(_DWORD **)v85);
                  v72 = AppResolverCacheHelpers::GetCacheDirFolder(v71, v70, &v90, v68);
                  v51 = v72;
                  if ( v72 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x4C4,
                      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                      (const char *)(unsigned int)v72);
                  if ( v51 < 0 )
                  {
                    v45 = 0LL;
                  }
                  else
                  {
                    if ( *((_DWORD *)v34 + 3) == -1 )
                      v73 = 0LL;
                    else
                      v73 = (__int64)v46 + *((unsigned int *)v34 + 3);
                    if ( *((_DWORD *)v34 + 15) == -1 )
                      v74 = 0LL;
                    else
                      v74 = (__int64)v46 + *((unsigned int *)v34 + 15);
                    v75 = CAppResolverCacheBuilder::_AddShortcutToCache(this, v74, v90, v73, (__int64)v34);
                    v45 = 0LL;
                    v51 = v75;
                    if ( v75 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x4C8,
                        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                        (const char *)(unsigned int)v75);
                    ((void (__fastcall *)(IShellFolder *))v90->lpVtbl->Release)(v90);
LABEL_50:
                    if ( v51 >= 0 )
                    {
LABEL_51:
                      v34 = 0LL;
                      if ( v78 )
                      {
                        v52 = *((int *)this + 14);
                        if ( (int)v52 < *((_DWORD *)Root + 4) )
                        {
                          v53 = *((_QWORD *)v33 + 2);
                          if ( (int)v52 >= 0 )
                          {
                            v54 = *((_DWORD *)Root + 3) == -1 ? 0LL : v53 + *((unsigned int *)Root + 3);
                            if ( *(_DWORD *)(v54 + 4 * v52) != -1 )
                            {
                              v55 = (unsigned int *)(v53 + *(unsigned int *)(v54 + 4 * v52));
                              if ( v55 )
                              {
                                if ( v78[2] == -1 )
                                  v56 = 0LL;
                                else
                                  v56 = (const struct _ITEMIDLIST_RELATIVE *)(v53 + v78[2]);
                                if ( v55[2] == -1 )
                                  v57 = 0LL;
                                else
                                  v57 = v53 + v55[2];
                                if ( *(_DWORD *)(v57 + 8) != -1 )
                                  v45 = (const struct _ITEMIDLIST_RELATIVE *)(v53 + *(unsigned int *)(v57 + 8));
                                lpString2 = 0LL;
                                v58 = STORAGE_SHGetDesktopFolderWorker(&lpString2);
                                v59 = lpString2;
                                v60 = v58;
                                v61 = 0;
                                if ( v60 >= 0 )
                                {
                                  v62 = 0x10000000LL;
                                  if ( v45 == v56 )
                                    goto LABEL_66;
                                  ILGetSizeAndDepth(v45, &v84);
                                  v63 = ILGetSizeAndDepth(v56, &v83);
                                  if ( (_DWORD)v64 == v63 && v84 == v83 && !memcmp_0(v45, v56, v64) )
                                  {
                                    v60 = 0;
                                  }
                                  else
                                  {
                                    if ( (**(int (__fastcall ***)(LPCWCH, GUID *, __int64 *))v59)(
                                           v59,
                                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                           &v94) < 0 )
                                      v62 = 0LL;
                                    else
                                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
                                    v61 = (*(__int64 (__fastcall **)(LPCWCH, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v59 + 56LL))(
                                            v59,
                                            v62,
                                            v45,
                                            v56);
                                    v59 = lpString2;
LABEL_66:
                                    v60 = v61;
                                  }
                                }
                                if ( v59 )
                                {
                                  lpString2 = 0LL;
                                  (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v59 + 16LL))(v59);
                                }
                                if ( !v60 )
                                {
                                  v34 = (const struct CCacheShortcut *)v55;
                                  ++*((_DWORD *)this + 14);
                                }
                              }
                              v33 = a2;
                            }
                          }
                        }
                      }
                      v40 = pv;
LABEL_73:
                      CoTaskMemFree(v40);
                      v35 = ++v77;
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v86 + 8LL) + 8 * v82) = 0LL;
                      v36 = v82 + 1;
                      continue;
                    }
                  }
                }
                else
                {
LABEL_38:
                  v48 = *((_QWORD *)this + 5);
                  pitem = -1;
                  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 40LL))(v48, &v93) < 0
                    || (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v48 + 24LL))(
                         v48,
                         104LL,
                         &pitem) < 0
                    || pitem == -1
                    || (v49 = v93 + pitem) == 0 )
                  {
                    v49 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)(v49 + 8) = -1;
                    *(_DWORD *)(v49 + 12) = -1;
                    *(_DWORD *)(v49 + 16) = -1;
                    *(_DWORD *)(v49 + 20) = -1;
                    *(_DWORD *)(v49 + 24) = -1;
                    *(_DWORD *)(v49 + 28) = -1;
                    *(_DWORD *)(v49 + 32) = -1;
                    *(_DWORD *)(v49 + 36) = -1;
                    *(_DWORD *)(v49 + 40) = -1;
                    *(_DWORD *)(v49 + 44) = -1;
                    *(_DWORD *)(v49 + 48) = -1;
                    *(_DWORD *)(v49 + 52) = -1;
                    *(_DWORD *)(v49 + 56) = -1;
                    *(_DWORD *)(v49 + 60) = -1;
                    *(_DWORD *)(v49 + 64) = -1;
                    *(_WORD *)(v49 + 68) = 0;
                    *(_DWORD *)(v49 + 72) = -1;
                    *(_DWORD *)(v49 + 76) = 0;
                    *(_QWORD *)(v49 + 80) = 0LL;
                    *(_DWORD *)v49 = 11316229;
                    *(GUID *)(v49 + 88) = GUID_NULL;
                  }
                  if ( v49 )
                  {
                    v50 = CCacheShortcut::CopyFromAnotherInstance(
                            v49,
                            (__int64)v34,
                            (char *)v46,
                            *((struct IMemoryMappedHeap **)this + 5),
                            *(_DWORD **)v85);
                    v51 = v50;
                    if ( v50 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x4D3,
                        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                        (const char *)(unsigned int)v50);
                    if ( v51 >= 0 )
                    {
                      if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, &pitem) == -1 )
                      {
                        LOBYTE(v51) = 1;
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x4D8,
                          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                          (const char *)0x8007000ELL);
                      }
                      else
                      {
                        LOBYTE(v51) = 0;
                      }
                      v51 = (unsigned __int8)v51;
                      goto LABEL_50;
                    }
                  }
                  else
                  {
                    v51 = -2147024882;
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x4D0,
                      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                      (const char *)0x8007000ELL);
                  }
                }
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x318,
                  (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                  (const char *)(unsigned int)v51);
                goto LABEL_51;
              }
              v39 = (__int64)v34;
            }
          }
          break;
        }
        v69 = CAppResolverCacheBuilder::_AddShortcutToCache(this, v88, psfParent, (__int64)v40, v39);
        if ( v69 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x321,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v69);
        if ( (a6 & 2) != 0 )
          *((_BYTE *)this + 73) = 1;
        goto LABEL_73;
      }
      v20 = 0LL;
      if ( (int)v19 < 0 )
      {
        v23 = v76;
      }
      else
      {
        if ( *((_DWORD *)v17 + 3) == -1 )
          v21 = 0LL;
        else
          v21 = (char *)v76 + *((unsigned int *)v17 + 3);
        v22 = *(unsigned int *)&v21[4 * v19];
        v23 = v76;
        if ( (_DWORD)v22 != -1 )
          v20 = (char *)v76 + v22;
      }
      if ( *((_DWORD *)v20 + 2) == -1 )
        v24 = 0LL;
      else
        v24 = (const struct CCacheDir *)((char *)v23 + *((unsigned int *)v20 + 2));
      v25 = AppResolverCacheHelpers::GetCacheDirFolder(v24, v23, &v91, v16);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B2,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v25);
        v18 = 0;
        goto LABEL_23;
      }
      IDList = CCacheDir::GetIDList(v13, v11);
      v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *))(v27 + 56))(
              a3,
              0x10000000LL,
              v28,
              IDList);
      v30 = v29;
      v31 = v29 == 0;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B5,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v29);
        v31 = v30 == 0;
      }
      if ( v31 )
      {
        v78 = (unsigned int *)v24;
      }
      else if ( v30 < 0 || (v30 & 0x8000u) != 0 )
      {
        while ( CAppResolverCacheBuilder::_NextFromCacheInDir(this, a2, Root, v24) )
          ;
        v11 = v81;
        goto LABEL_22;
      }
      v18 = 0;
LABEL_22:
      SafeRelease<IViewSettings>(&v91);
LABEL_23:
      v17 = Root;
      if ( !v18 )
        goto LABEL_24;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2A6,
    (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)(unsigned int)CacheDirFolder);
}
