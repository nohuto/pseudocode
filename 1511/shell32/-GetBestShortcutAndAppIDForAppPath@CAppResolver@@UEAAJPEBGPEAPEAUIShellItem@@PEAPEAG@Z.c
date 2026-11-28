/*
 * XREFs of ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80
 * Callers:
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800DAD80 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800C4268 (-_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU-$OFFSET@VCCacheShortcut@@@@.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800F2910 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     sub_180109A80 @ 0x180109A80 (sub_180109A80.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x180113298 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1802216D8 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@$$CBVCCacheShortcut@@V?$CTContainer_PolicyUnOwned@$$CBVCCacheShortcut@@@@@@QEAAHXZ @ 0x180221F24 (-Destroy@-$CDPA_Base@$$CBVCCacheShortcut@@V-$CTContainer_PolicyUnOwned@$$CBVCCacheShortcut@@@@@@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022940C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     HRESULTFromLastErrorError @ 0x180562804 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall CAppResolver::GetBestShortcutAndAppIDForAppPath(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        struct IShellItem **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v4; // rbx
  __int64 v7; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  signed __int64 *v11; // rdi
  HANDLE ProcessHeap; // rbx
  struct _DPA *v13; // rax
  HANDLE *v14; // rdi
  unsigned __int128 v15; // rax
  const void *v16; // r8
  CCacheInstance *v17; // r14
  const struct CCacheShortcut *v18; // r13
  __int64 v19; // rax
  int v20; // ecx
  int v21; // r15d
  __int64 v22; // rsi
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rax
  const WCHAR *v30; // rcx
  unsigned __int16 **v31; // r13
  HANDLE v32; // r8
  __int64 v33; // rcx
  unsigned int v34; // ebx
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  HANDLE v38; // rax
  AppResolverCacheHelpers **v39; // rax
  AppResolverCacheHelpers *v40; // rbx
  __int64 v41; // rax
  char *v42; // rax
  __int64 v43; // rcx
  char *v44; // rdi
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rsi
  __int64 v47; // rcx
  signed __int64 v48; // rax
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v50; // rsi
  HRESULT v51; // eax
  HRESULT v52; // edi
  int ErrorError; // eax
  int bIgnoreCase; // [rsp+28h] [rbp-E0h]
  struct _DPA *lpMem; // [rsp+50h] [rbp-B8h]
  HANDLE *v58; // [rsp+60h] [rbp-A8h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-A0h]
  LPVOID Context; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v61[3]; // [rsp+78h] [rbp-90h] BYREF
  int v62; // [rsp+90h] [rbp-78h]
  BOOL fPending; // [rsp+A0h] [rbp-68h] BYREF
  int v64; // [rsp+A8h] [rbp-60h] BYREF
  const char *v65; // [rsp+B0h] [rbp-58h]
  void *Block; // [rsp+B8h] [rbp-50h]
  char v67; // [rsp+C0h] [rbp-48h]
  _QWORD v68[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-30h]
  DWORD v70; // [rsp+E0h] [rbp-28h]
  int *v71; // [rsp+E8h] [rbp-20h]
  __int64 v72; // [rsp+F8h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v4 = a4;
  lpString2 = a2;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18070CCC8;
    qword_18070CCC8 = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)&qword_18070CCC8);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &qword_18070CCC8);
  }
  v7 = wil::details::g_pThreadFailureCallbacks;
  v65 = "AppResolver_GetBestShortcutAndAppIDForAppPath";
  v68[1] = Context;
  v71 = &v64;
  v67 = 0;
  v64 = 0;
  Block = 0LL;
  v68[0] = 0LL;
  v69 = 0LL;
  v70 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = CurrentThreadId % 0x14uLL;
    v10 = *(_QWORD **)(v7 + 8 * v9);
    v11 = (signed __int64 *)(v7 + 8 * v9);
    if ( v10 )
    {
      while ( *((_DWORD *)v10 + 2) != CurrentThreadId )
      {
        v10 = (_QWORD *)v10[2];
        if ( !v10 )
          goto LABEL_79;
      }
      goto LABEL_10;
    }
LABEL_79:
    v10 = malloc(0x18uLL);
    if ( v10 )
    {
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = CurrentThreadId;
      v10[2] = 0LL;
      _m_prefetchw(v11);
      do
      {
        v48 = *v11;
        v10[2] = *v11;
      }
      while ( v48 != _InterlockedCompareExchange64(v11, (signed __int64)v10, v48) );
LABEL_10:
      v4 = a4;
      goto LABEL_11;
    }
    v4 = a4;
  }
  v10 = 0LL;
LABEL_11:
  v68[0] = v10;
  if ( v10 )
  {
    v69 = *v10;
    *v10 = v68;
    v70 = GetCurrentThreadId();
  }
  if ( a3 )
    *a3 = 0LL;
  if ( v4 )
    *v4 = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  lpMem = v13;
  v14 = (HANDLE *)v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 7) = 8;
    *((_QWORD *)v13 + 2) = ProcessHeap;
  }
  else
  {
    v14 = 0LL;
    lpMem = 0LL;
  }
  v58 = v14;
  if ( !v14 )
  {
    v34 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4C6,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
LABEL_96:
    if ( v14 && !IsProcessShutdownInProgress() )
      CDPA_Base<CCacheShortcut const,CTContainer_PolicyUnOwned<CCacheShortcut const>>::Destroy(&v58);
    goto LABEL_44;
  }
  *(_QWORD *)&v15 = CAppResolverCacheManager::GetCacheInstance(this[12]);
  v17 = (CCacheInstance *)v15;
  if ( !(_QWORD)v15 )
  {
    v34 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4C8,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    goto LABEL_96;
  }
  v18 = *(const struct CCacheShortcut **)(v15 + 16);
  v19 = *(_QWORD *)(v15 + 32);
  if ( v19 )
    v20 = *(_DWORD *)(v19 + 40);
  else
    v20 = 0;
  v21 = 0;
  v22 = v20;
  v23 = 0LL;
  while ( v23 < v22 )
  {
    v24 = *((_QWORD *)v17 + 2);
    v25 = *(unsigned int *)(*((_QWORD *)v17 + 4) + 36LL);
    if ( (_DWORD)v25 == -1 )
      v26 = 0LL;
    else
      v26 = v24 + v25;
    v27 = *(unsigned int *)(v26 + 4 * v23);
    if ( (_DWORD)v27 == -1 )
      v28 = 0LL;
    else
      v28 = v24 + v27;
    v29 = *(unsigned int *)(v28 + 16);
    if ( (_DWORD)v29 == -1 )
      v30 = 0LL;
    else
      v30 = (const WCHAR *)((char *)v18 + v29);
    if ( CompareStringOrdinal(v30, -1, lpString2, -1, 1) == 2 )
    {
      *(_QWORD *)&v15 = CCacheAppInfo::_GetBestShortcut(v28, (__int64)v18, 0LL, 1);
      v14 = (HANDLE *)lpMem;
      if ( !(_QWORD)v15 )
        goto LABEL_33;
      if ( DPA_InsertPtr(lpMem, 0x7FFFFFFF, (void *)v15) == -1 )
      {
        v21 = -2147024882;
        goto LABEL_33;
      }
      v21 = 0;
      ++v23;
    }
    else
    {
      v14 = (HANDLE *)lpMem;
LABEL_33:
      ++v23;
      if ( v21 < 0 )
        goto LABEL_36;
    }
  }
  v21 = -2147467259;
  if ( *(int *)v14 <= 0 )
    goto LABEL_36;
  v21 = 0;
  if ( CAppResolver::s_SortShortcutsForBestShortcut )
  {
    v62 = *(_DWORD *)v14;
    v38 = v14[1];
    v61[1] = CAppResolver::s_SortShortcutsForBestShortcut;
    v61[0] = v38;
    v61[2] = v17;
    sub_180109A80(v61);
  }
  v39 = (AppResolverCacheHelpers **)v14[1];
  v40 = *v39;
  if ( a3 )
  {
    FullIDList = (const ITEMIDLIST *)AppResolverCacheHelpers::CreateFullIDList(*v39, v18, v16);
    v50 = (ITEMIDLIST *)FullIDList;
    if ( !FullIDList )
    {
      v34 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4E8,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL,
        bIgnoreCase);
      goto LABEL_96;
    }
    v51 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4E9,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v51,
        bIgnoreCase);
      v34 = v52;
      v14 = (HANDLE *)lpMem;
      goto LABEL_96;
    }
    CoTaskMemFree(v50);
    v14 = (HANDLE *)lpMem;
  }
  if ( !a4 )
  {
LABEL_36:
    v31 = a4;
    goto LABEL_37;
  }
  v41 = *((unsigned int *)v40 + 4);
  if ( (_DWORD)v41 == -1 )
    v42 = 0LL;
  else
    v42 = (char *)v18 + v41;
  v43 = *((unsigned int *)v42 + 6);
  if ( (_DWORD)v43 == -1 )
    v44 = 0LL;
  else
    v44 = (char *)v18 + v43;
  v45 = -1LL;
  do
    ++v45;
  while ( *(_WORD *)&v44[2 * v45] );
  v31 = a4;
  v46 = v45 + 1;
  *a4 = 0LL;
  if ( v45 + 1 < v45 )
  {
    v21 = -2147024362;
    goto LABEL_105;
  }
  *a4 = 0LL;
  v15 = v46 * (unsigned __int128)2uLL;
  v72 = *((_QWORD *)&v15 + 1);
  if ( is_mul_ok(v46, 2uLL) )
  {
    *(_QWORD *)&v15 = CoTaskMemAlloc(2 * v46);
    *a4 = (unsigned __int16 *)v15;
    if ( (_QWORD)v15 )
    {
      StringCchCopyNExW((char *)v15, v45 + 1, v44, v45, 0LL, 0LL, 0x300u);
      goto LABEL_69;
    }
    v21 = -2147024882;
LABEL_105:
    if ( a3 )
      SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  else
  {
    v21 = -2147024362;
LABEL_69:
    if ( v21 < 0 )
      goto LABEL_105;
  }
  v14 = (HANDLE *)lpMem;
LABEL_37:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'(v17, DWORD2(v15));
  v32 = v14[1];
  if ( !v32 || HeapFree(v14[2], 0, v32) || (ErrorError = HRESULTFromLastErrorError(v47), ErrorError >= 0) )
  {
    if ( !HeapFree(v14[2], 0, v14) )
      HRESULTFromLastErrorError(v33);
  }
  if ( v21 >= 0 && v31 && !*v31 )
    v21 = -2147467259;
  v34 = v21;
LABEL_44:
  if ( v70 )
  {
    if ( v70 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x779,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        bIgnoreCase);
    v35 = (_QWORD *)v68[0];
    v70 = 0;
    v36 = *(_QWORD **)v68[0];
    if ( *(_QWORD *)v68[0] )
    {
      while ( v36 != v68 )
      {
        v35 = v36 + 2;
        v68[0] = v36 + 2;
        v36 = (_QWORD *)v36[2];
        if ( !v36 )
          goto LABEL_50;
      }
      *v35 = v69;
    }
LABEL_50:
    v68[0] = 0LL;
  }
  if ( v67 )
    free(Block);
  return v34;
}
