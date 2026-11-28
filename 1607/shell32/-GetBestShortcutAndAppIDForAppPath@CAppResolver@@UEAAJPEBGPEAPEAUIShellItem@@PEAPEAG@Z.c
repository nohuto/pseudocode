/*
 * XREFs of ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260
 * Callers:
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800735F4 (-_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU-$OFFSET@VCCacheShortcut@@@@.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x180088390 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x180185C38 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?Destroy@?$CDPA_Base@$$CBVCCacheShortcut@@V?$CTContainer_PolicyUnOwned@$$CBVCCacheShortcut@@@@@@QEAAHXZ @ 0x18025D6A4 (-Destroy@-$CDPA_Base@$$CBVCCacheShortcut@@V-$CTContainer_PolicyUnOwned@$$CBVCCacheShortcut@@@@@@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  signed __int64 v10; // rcx
  signed __int64 *v11; // rdi
  HANDLE v12; // rbx
  struct _DPA *v13; // rax
  struct _DPA *v14; // rdi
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
  void *v32; // r8
  unsigned int v33; // ebx
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  __int64 v37; // rax
  AppResolverCacheHelpers **v38; // rax
  AppResolverCacheHelpers *v39; // rbx
  __int64 v40; // rax
  char *v41; // rax
  __int64 v42; // rcx
  const unsigned __int16 *v43; // rdi
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rsi
  HANDLE ProcessHeap; // rax
  _DWORD *v47; // rax
  signed __int64 v48; // rax
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v50; // rsi
  HRESULT v51; // eax
  HRESULT v52; // edi
  int bIgnoreCase; // [rsp+28h] [rbp-E0h]
  struct _DPA *lpMem; // [rsp+48h] [rbp-C0h]
  struct _DPA *v58; // [rsp+68h] [rbp-A0h] BYREF
  _RTL_RUN_ONCE *v59; // [rsp+70h] [rbp-98h] BYREF
  __int64 v60; // [rsp+78h] [rbp-90h]
  LPVOID Context; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v62[3]; // [rsp+88h] [rbp-80h] BYREF
  int v63; // [rsp+A0h] [rbp-68h]
  BOOL fPending; // [rsp+B0h] [rbp-58h] BYREF
  int v65; // [rsp+B8h] [rbp-50h] BYREF
  const char *v66; // [rsp+C0h] [rbp-48h]
  void *Block; // [rsp+C8h] [rbp-40h]
  char v68; // [rsp+D0h] [rbp-38h]
  _QWORD v69[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v70; // [rsp+E8h] [rbp-20h]
  DWORD v71; // [rsp+F0h] [rbp-18h]
  int *v72; // [rsp+F8h] [rbp-10h]
  __int64 v73; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v4 = a4;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v59 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    LODWORD(v60) = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v59);
  }
  v7 = wil::details::g_pThreadFailureCallbacks;
  v66 = "AppResolver_GetBestShortcutAndAppIDForAppPath";
  v69[1] = Context;
  v72 = &v65;
  v68 = 0;
  v65 = 0;
  Block = 0LL;
  v69[0] = 0LL;
  v70 = 0LL;
  v71 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = CurrentThreadId % 0xAuLL;
    v10 = *(_QWORD *)(v7 + 8 * v9);
    v11 = (signed __int64 *)(v7 + 8 * v9);
    if ( v10 )
    {
      while ( *(_DWORD *)(v10 + 8) != CurrentThreadId )
      {
        v10 = *(_QWORD *)(v10 + 16);
        if ( !v10 )
          goto LABEL_81;
      }
      goto LABEL_10;
    }
LABEL_81:
    ProcessHeap = GetProcessHeap();
    v47 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v10 = (signed __int64)v47;
    if ( v47 )
    {
      *(_QWORD *)v47 = 0LL;
      v47[2] = CurrentThreadId;
      *((_QWORD *)v47 + 2) = 0LL;
      _m_prefetchw(v11);
      do
      {
        v48 = *v11;
        *(_QWORD *)(v10 + 16) = *v11;
      }
      while ( v48 != _InterlockedCompareExchange64(v11, v10, v48) );
LABEL_10:
      v4 = a4;
      goto LABEL_11;
    }
    v4 = a4;
  }
  v10 = 0LL;
LABEL_11:
  v69[0] = v10;
  if ( v10 )
  {
    v70 = *(_QWORD *)v10;
    *(_QWORD *)v10 = v69;
    v71 = GetCurrentThreadId();
  }
  if ( a3 )
    *a3 = 0LL;
  if ( v4 )
    *v4 = 0LL;
  v12 = GetProcessHeap();
  v13 = (struct _DPA *)HeapAlloc(v12, 8u, 0x20uLL);
  lpMem = v13;
  v14 = v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 7) = 8;
    *((_QWORD *)v13 + 2) = v12;
  }
  else
  {
    v14 = 0LL;
    lpMem = 0LL;
  }
  v58 = v14;
  if ( !v14 )
  {
    v33 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EE,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_96;
  }
  *(_QWORD *)&v15 = CAppResolverCacheManager::GetCacheInstance(this[10]);
  v17 = (CCacheInstance *)v15;
  if ( !(_QWORD)v15 )
  {
    v33 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F0,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
LABEL_96:
    if ( v14 )
      CDPA_Base<CCacheShortcut const,CTContainer_PolicyUnOwned<CCacheShortcut const>>::Destroy(&v58);
    goto LABEL_44;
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
    if ( CompareStringOrdinal(v30, -1, a2, -1, 1) == 2 )
    {
      *(_QWORD *)&v15 = CCacheAppInfo::_GetBestShortcut(v28, (__int64)v18, 0LL, 1);
      v14 = lpMem;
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
      v14 = lpMem;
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
    v63 = *(_DWORD *)v14;
    v37 = *((_QWORD *)v14 + 1);
    v62[1] = CAppResolver::s_SortShortcutsForBestShortcut;
    v62[0] = v37;
    v62[2] = v17;
    DPA_MergeSort((__int64)v62);
  }
  v38 = (AppResolverCacheHelpers **)*((_QWORD *)v14 + 1);
  v39 = *v38;
  if ( a3 )
  {
    FullIDList = (const ITEMIDLIST *)AppResolverCacheHelpers::CreateFullIDList(*v38, v18, v16);
    v50 = (ITEMIDLIST *)FullIDList;
    if ( !FullIDList )
    {
      v33 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x410,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_96;
    }
    v51 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x411,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v51);
      v33 = v52;
      v14 = lpMem;
      goto LABEL_96;
    }
    CoTaskMemFree(v50);
    v14 = lpMem;
  }
  if ( !a4 )
  {
LABEL_36:
    v31 = a4;
    goto LABEL_37;
  }
  v40 = *((unsigned int *)v39 + 4);
  if ( (_DWORD)v40 == -1 )
    v41 = 0LL;
  else
    v41 = (char *)v18 + v40;
  v42 = *((unsigned int *)v41 + 6);
  if ( (_DWORD)v42 == -1 )
    v43 = 0LL;
  else
    v43 = (const unsigned __int16 *)((char *)v18 + v42);
  v44 = -1LL;
  do
    ++v44;
  while ( v43[v44] );
  v31 = a4;
  v45 = v44 + 1;
  *a4 = 0LL;
  if ( v44 + 1 < v44 )
  {
    v21 = -2147024362;
    goto LABEL_104;
  }
  *a4 = 0LL;
  v15 = v45 * (unsigned __int128)2uLL;
  v73 = *((_QWORD *)&v15 + 1);
  if ( is_mul_ok(v45, 2uLL) )
  {
    *(_QWORD *)&v15 = CoTaskMemAlloc(2 * v45);
    *a4 = (unsigned __int16 *)v15;
    if ( (_QWORD)v15 )
    {
      StringCchCopyNExW((STRSAFE_LPWSTR)v15, v44 + 1, v43, v44, 0LL, 0LL, 0x300u);
      goto LABEL_69;
    }
    v21 = -2147024882;
LABEL_104:
    if ( a3 )
      SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  else
  {
    v21 = -2147024362;
LABEL_69:
    if ( v21 < 0 )
      goto LABEL_104;
  }
  v14 = lpMem;
LABEL_37:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'(v17, DWORD2(v15));
  v32 = (void *)*((_QWORD *)v14 + 1);
  if ( (!v32 || HeapFree(*((HANDLE *)v14 + 2), 0, v32) || ResultFromKnownLastError() >= 0)
    && !HeapFree(*((HANDLE *)v14 + 2), 0, v14) )
  {
    ResultFromKnownLastError();
  }
  if ( v21 >= 0 && v31 && !*v31 )
    v21 = -2147467259;
  v33 = v21;
LABEL_44:
  if ( v71 )
  {
    if ( v71 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        bIgnoreCase);
    v34 = (_QWORD *)v69[0];
    v71 = 0;
    v35 = *(_QWORD **)v69[0];
    if ( *(_QWORD *)v69[0] )
    {
      while ( v35 != v69 )
      {
        v34 = v35 + 2;
        v69[0] = v35 + 2;
        v35 = (_QWORD *)v35[2];
        if ( !v35 )
          goto LABEL_50;
      }
      *v34 = v70;
    }
LABEL_50:
    v69[0] = 0LL;
  }
  if ( v68 )
    free(Block);
  return v33;
}
