/*
 * XREFs of ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180013540 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180048908 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     IPropertyStore_GetBool @ 0x180095310 (IPropertyStore_GetBool.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x1800D99D0 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x1800EDE00 (-SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800EDEC0 (-GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800EE250 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     lstrlenW_0 @ 0x1801A5760 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1801A59C2 (PathCommonPrefixW_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForWindow(
        CAppResolver *this,
        HWND a2,
        unsigned __int16 **a3,
        int *a4,
        int *a5,
        int *a6)
{
  unsigned __int16 **v6; // rbx
  __int64 v9; // rdi
  DWORD CurrentThreadId; // ebx
  signed __int64 *v11; // rdi
  signed __int64 v12; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v14; // rax
  signed __int64 v15; // rax
  int Instance; // r12d
  __int64 (__fastcall *v17)(CWindowPropStore *, HWND); // rax
  int v18; // eax
  int (__fastcall *v19)(HWND *, const struct _tagpropertykey *, struct tagPROPVARIANT *); // rax
  int v20; // eax
  DWORD v21; // ebx
  __int64 v22; // r9
  __int64 v23; // rdi
  DWORD v24; // ebx
  unsigned __int64 v25; // r8
  signed __int64 v26; // rcx
  signed __int64 *v27; // rdi
  CAppResolver *v28; // rdi
  CAppResolverCacheManager **v29; // rsi
  int ShortcutPathOrAppIDFromPid; // eax
  void *v31; // rcx
  int v32; // r15d
  HANDLE v33; // rax
  void *v34; // rbx
  __int64 v35; // rdx
  WCHAR *v36; // rax
  WCHAR v37; // cx
  __int64 v38; // rcx
  __int64 (__fastcall *v39)(__int64, const WCHAR *, char); // rax
  int v40; // eax
  int v41; // r14d
  __int64 v42; // r8
  WCHAR *v43; // rcx
  __int64 v44; // rdx
  WCHAR v45; // ax
  unsigned int v46; // ebx
  int v47; // edi
  int AppIDWorker; // eax
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  CWindowPropStore *v51; // rcx
  void (*v52)(void); // rax
  _QWORD *v53; // rax
  _QWORD *v54; // rcx
  unsigned __int64 v56; // rbx
  unsigned __int64 v57; // rdi
  signed int LastError; // eax
  int AppIDForShortcut; // eax
  HANDLE v60; // rax
  _DWORD *v61; // rax
  signed __int64 v62; // rax
  void **ppv; // [rsp+20h] [rbp-E0h]
  DWORD v64; // [rsp+40h] [rbp-C0h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  size_t cchToCopy; // [rsp+58h] [rbp-A8h] BYREF
  CAppResolver *v68; // [rsp+60h] [rbp-A0h]
  _RTL_RUN_ONCE *v69; // [rsp+68h] [rbp-98h] BYREF
  int v70; // [rsp+70h] [rbp-90h]
  _RTL_RUN_ONCE *v71; // [rsp+78h] [rbp-88h] BYREF
  int v72; // [rsp+80h] [rbp-80h]
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v74; // [rsp+90h] [rbp-70h] BYREF
  DWORD dwProcessId; // [rsp+98h] [rbp-68h] BYREF
  CWindowPropStore *v76; // [rsp+A0h] [rbp-60h] BYREF
  CWindowPropStore *v77; // [rsp+A8h] [rbp-58h] BYREF
  struct IShellItem *v78; // [rsp+B0h] [rbp-50h] BYREF
  BOOL fPending; // [rsp+B8h] [rbp-48h] BYREF
  BOOL v80; // [rsp+BCh] [rbp-44h] BYREF
  DWORD dwSize[4]; // [rsp+C0h] [rbp-40h] BYREF
  void *v82[2]; // [rsp+D0h] [rbp-30h] BYREF
  void *Block; // [rsp+E0h] [rbp-20h]
  char v84; // [rsp+E8h] [rbp-18h]
  _QWORD v85[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v86; // [rsp+100h] [rbp+0h]
  DWORD v87; // [rsp+108h] [rbp+8h]
  void **v88; // [rsp+110h] [rbp+10h]
  int v89; // [rsp+120h] [rbp+20h] BYREF
  const char *v90; // [rsp+128h] [rbp+28h]
  void *v91; // [rsp+130h] [rbp+30h]
  char v92; // [rsp+138h] [rbp+38h]
  _QWORD v93[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v94; // [rsp+150h] [rbp+50h]
  DWORD v95; // [rsp+158h] [rbp+58h]
  int *v96; // [rsp+160h] [rbp+60h]
  PROPVARIANT pvar; // [rsp+170h] [rbp+70h] BYREF
  __int128 v98; // [rsp+188h] [rbp+88h] BYREF
  WCHAR pszPath[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v100[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  wchar_t pszDest[264]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR ExeName[264]; // [rsp+7D0h] [rbp+6D0h] BYREF
  WCHAR pszFile2[2088]; // [rsp+9E0h] [rbp+8E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A88h] [rbp+1988h]

  v6 = a3;
  v68 = this;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    v69 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    v70 = 0;
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v69);
  }
  v9 = wil::details::g_pThreadFailureCallbacks;
  v90 = "AppResolver_GetAppIDForWindow";
  v93[1] = Context;
  v96 = &v89;
  v92 = 0;
  v89 = 0;
  v91 = 0LL;
  v93[0] = 0LL;
  v94 = 0LL;
  v95 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = (signed __int64 *)(v9 + 8 * (CurrentThreadId % 0xAuLL));
    v12 = *v11;
    if ( *v11 )
    {
      while ( *(_DWORD *)(v12 + 8) != CurrentThreadId )
      {
        v12 = *(_QWORD *)(v12 + 16);
        if ( !v12 )
          goto LABEL_9;
      }
      goto LABEL_12;
    }
LABEL_9:
    ProcessHeap = GetProcessHeap();
    v14 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v12 = (signed __int64)v14;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      v14[2] = CurrentThreadId;
      *((_QWORD *)v14 + 2) = 0LL;
      _m_prefetchw(v11);
      do
      {
        v15 = *v11;
        *(_QWORD *)(v12 + 16) = *v11;
      }
      while ( v15 != _InterlockedCompareExchange64(v11, v12, v15) );
LABEL_12:
      v6 = a3;
      goto LABEL_13;
    }
    v6 = a3;
  }
  v12 = 0LL;
LABEL_13:
  v93[0] = v12;
  if ( v12 )
  {
    v94 = *(_QWORD *)v12;
    *(_QWORD *)v12 = v93;
    v95 = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v12, &Shell32_AppResolver_GetAppIDForWindow_Start);
  *v6 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( !a2 )
  {
    Instance = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31C,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80070057LL);
    goto LABEL_109;
  }
  v76 = 0LL;
  v77 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)&v77);
  if ( Instance >= 0 )
  {
    v17 = *(__int64 (__fastcall **)(CWindowPropStore *, HWND))(*(_QWORD *)v77 + 24LL);
    v18 = v17 == CWindowPropStore::SetWindow ? CWindowPropStore::SetWindow(v77, a2) : v17(v77, a2);
    Instance = v18;
    if ( v18 >= 0 )
      Instance = (**(__int64 (__fastcall ***)(CWindowPropStore *, GUID *, CWindowPropStore **))v77)(
                   v77,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v76);
  }
  if ( v77 )
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v77 + 16LL))(v77);
  if ( Instance >= 0 )
  {
    v19 = *(int (__fastcall **)(HWND *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v76 + 40LL);
    v20 = v19 == CWindowPropStore::GetValue
        ? CWindowPropStore::GetValue((HWND *)v76, &PKEY_AppUserModel_ID, &pvar)
        : v19((HWND *)v76, &PKEY_AppUserModel_ID, &pvar);
    Instance = v20;
    if ( v20 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 1 )
        {
          Instance = -2147483638;
        }
        else
        {
          Instance = PropVariantToStringAlloc(&pvar, v6);
          if ( Instance >= 0 )
          {
            if ( a4 )
              IPropertyStore_GetBool((__int64 *)v76, (__int64)&PKEY_AppUserModel_PreventPinning, a4);
            if ( a5 )
              *a5 = 1;
          }
        }
      }
      else
      {
        Instance = -2147467259;
      }
      PropVariantClear(&pvar);
      if ( Instance >= 0 )
        goto LABEL_106;
    }
  }
  if ( Instance == -2147483638 )
    goto LABEL_106;
  dwProcessId = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  v21 = dwProcessId;
  v64 = dwProcessId;
  if ( !dwProcessId )
    goto LABEL_106;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &v80, &v74);
  if ( v80 )
  {
    v71 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    v74 = &qword_1806BE0D0;
    v72 = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v71);
  }
  v23 = wil::details::g_pThreadFailureCallbacks;
  v85[1] = v74;
  v88 = v82;
  v84 = 0;
  LODWORD(v82[0]) = 0;
  v82[1] = "AppResolver_GetAppIDForProcess";
  Block = 0LL;
  v85[0] = 0LL;
  v86 = 0LL;
  v87 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_157;
  v24 = GetCurrentThreadId();
  v25 = v24 % 0xAuLL;
  v26 = *(_QWORD *)(v23 + 8 * v25);
  v27 = (signed __int64 *)(v23 + 8 * v25);
  if ( v26 )
  {
    while ( *(_DWORD *)(v26 + 8) != v24 )
    {
      v26 = *(_QWORD *)(v26 + 16);
      if ( !v26 )
        goto LABEL_152;
    }
    goto LABEL_49;
  }
LABEL_152:
  v60 = GetProcessHeap();
  v61 = HeapAlloc(v60, 0, 0x18uLL);
  v26 = (signed __int64)v61;
  if ( !v61 )
  {
    v21 = v64;
LABEL_157:
    v26 = 0LL;
    goto LABEL_50;
  }
  *(_QWORD *)v61 = 0LL;
  v61[2] = v24;
  *((_QWORD *)v61 + 2) = 0LL;
  _m_prefetchw(v27);
  do
  {
    v62 = *v27;
    *(_QWORD *)(v26 + 16) = *v27;
  }
  while ( v62 != _InterlockedCompareExchange64(v27, v26, v62) );
LABEL_49:
  v21 = v64;
LABEL_50:
  v85[0] = v26;
  if ( v26 )
  {
    v86 = *(_QWORD *)v26;
    *(_QWORD *)v26 = v85;
    v87 = GetCurrentThreadId();
  }
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v28 = v68;
  v29 = (CAppResolverCacheManager **)((char *)v68 - 8);
  ShortcutPathOrAppIDFromPid = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                                 (CAppResolver *)((char *)v68 - 8),
                                 v21,
                                 v100,
                                 v22,
                                 (int *)&cchToCopy,
                                 a4);
  v32 = -1;
  Instance = ShortcutPathOrAppIDFromPid;
  if ( ShortcutPathOrAppIDFromPid >= 0 )
  {
    if ( (_DWORD)cchToCopy )
    {
      if ( a5 )
        *a5 = 1;
      v56 = -1LL;
      do
        ++v56;
      while ( v100[v56] );
      v57 = v56 + 1;
      *a3 = 0LL;
      if ( v56 + 1 >= v56 && (*a3 = 0LL, is_mul_ok(v57, 2uLL)) )
      {
        Instance = CTCoAllocPolicy::Alloc(v31, (v57 * (unsigned __int128)2uLL) >> 64, 2 * v57, (void **)a3);
        if ( Instance >= 0 )
          StringCchCopyNExW(*a3, v56 + 1, v100, v56, 0LL, 0LL, 0x300u);
      }
      else
      {
        Instance = -2147024362;
      }
      v21 = v64;
      v28 = v68;
    }
    else
    {
      v78 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
      Instance = SHSimpleItemFromAttributes(v100, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v78);
      if ( Instance >= 0 )
      {
        AppIDForShortcut = CAppResolver::GetAppIDForShortcut(v28, v78, a3);
        Instance = AppIDForShortcut;
        if ( a6 )
          *a6 = AppIDForShortcut >= 0;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
    }
    if ( Instance >= 0 )
      goto LABEL_97;
  }
  if ( Instance == -2147024891 )
  {
LABEL_97:
    if ( v87 )
    {
      if ( v87 != GetCurrentThreadId() )
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x3AF,
          (unsigned int)"internal\\sdk\\inc\\wil/result.h",
          (const char *)0x8007029CLL,
          (int)ppv);
      v49 = (_QWORD *)v85[0];
      v87 = 0;
      v50 = *(_QWORD **)v85[0];
      if ( *(_QWORD *)v85[0] )
      {
        while ( v50 != v85 )
        {
          v49 = v50 + 2;
          v85[0] = v50 + 2;
          v50 = (_QWORD *)v50[2];
          if ( !v50 )
            goto LABEL_103;
        }
        *v49 = v86;
      }
LABEL_103:
      v85[0] = 0LL;
    }
    if ( v84 )
      free(Block);
    goto LABEL_106;
  }
  pszPath[0] = 0;
  v33 = OpenProcess(0x1000u, 0, v21);
  v34 = v33;
  if ( v33 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v33, 0, ExeName, dwSize) )
    {
      v35 = 260LL;
      Instance = 0;
      v36 = pszPath;
      while ( v35 != -2147483386 )
      {
        v37 = v36[792];
        if ( !v37 )
          break;
        *v36++ = v37;
        if ( !--v35 )
        {
          --v36;
          Instance = -2147024774;
          break;
        }
      }
      *v36 = 0;
    }
    else
    {
      Instance = -2147467259;
    }
    CloseHandle(v34);
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Instance >= 0 )
  {
    if ( !PathIsNetworkPathW(pszPath) && !GetLongPathNameW(pszPath, pszPath, 0x104u) )
      ResultFromKnownLastError();
    Instance = CAppResolver::_GetBestAppIDForProcess(v29, v64, pszPath, (char **)a3);
    if ( Instance < 0 )
    {
      v38 = *(_QWORD *)(*((_QWORD *)v28 + 10) + 24LL);
      v39 = *(__int64 (__fastcall **)(__int64, const WCHAR *, char))(*(_QWORD *)v38 + 24LL);
      if ( v39 == CAppResolverExclusionFilter::CheckExeExclusion )
        v40 = CAppResolverExclusionFilter::CheckExeExclusion(v38, pszPath, 0);
      else
        v40 = v39(v38, pszPath, 0);
      if ( v40 == 1 )
      {
        Instance = CAppResolver::GetBestShortcutAndAppIDForAppPath((CAppResolverCacheManager **)v28, pszPath, 0LL, a3);
        if ( Instance < 0 )
        {
          if ( (`EncodeCommonRelativePath'::`2'::`local static guard' & 1) == 0 )
          {
            `EncodeCommonRelativePath'::`2'::`local static guard' |= 1u;
            `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
            xmmword_1806BCAD0 = (__int128)FOLDERID_ProgramFilesX64;
            xmmword_1806BCAE0 = (__int128)FOLDERID_SystemX86;
            xmmword_1806BCAF0 = (__int128)FOLDERID_System;
            xmmword_1806BCB00 = (__int128)FOLDERID_Windows;
          }
          v41 = 0;
          v42 = -2112LL;
          v43 = pszFile2;
          v44 = 2084LL;
          while ( v44 != -2147481562 )
          {
            v45 = *(v43 - 1056);
            if ( !v45 )
              break;
            *v43++ = v45;
            if ( !--v44 )
            {
              --v43;
              break;
            }
          }
          *v43 = 0;
          v46 = 0;
          while ( v46 < 5 )
          {
            ppszPath = 0LL;
            if ( SHGetKnownFolderPath(
                   &`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + v46,
                   0x5000u,
                   0LL,
                   &ppszPath) >= 0 )
            {
              v47 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
              if ( v47 && v47 == lstrlenW_0(ppszPath) )
              {
                v32 = v47;
                v41 = 1;
                v98 = *((_OWORD *)&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + v46);
              }
              CoTaskMemFree(ppszPath);
            }
            ++v46;
            if ( v41 )
            {
              SHStringFromGUIDW(&v98, pszDest, 260LL);
              StringCchCatW(pszDest, 260LL, (char *)&pszFile2[v32]);
              goto LABEL_95;
            }
          }
          StringCopyWorkerW_1(pszDest, 0x104uLL, (size_t *)v42, pszFile2, (size_t)ppv);
LABEL_95:
          AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker(pszDest, 0LL, 0LL, a3);
          Instance = AppIDWorker;
          if ( AppIDWorker < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x44B,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)AppIDWorker);
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3A8,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)Instance);
          }
        }
      }
      else
      {
        Instance = -2147217657;
      }
    }
    goto LABEL_97;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v82);
LABEL_106:
  v51 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    v52 = *(void (**)(void))(*(_QWORD *)v51 + 16LL);
    if ( (char *)v52 == (char *)CWindowPropStore::Release )
      CWindowPropStore::Release(v51);
    else
      v52();
  }
LABEL_109:
  if ( v95 )
  {
    if ( v95 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        (int)ppv);
    v53 = (_QWORD *)v93[0];
    v95 = 0;
    v54 = *(_QWORD **)v93[0];
    if ( *(_QWORD *)v93[0] )
    {
      while ( v54 != v93 )
      {
        v53 = v54 + 2;
        v93[0] = v54 + 2;
        v54 = (_QWORD *)v54[2];
        if ( !v54 )
          goto LABEL_115;
      }
      *v53 = v94;
    }
LABEL_115:
    v93[0] = 0LL;
  }
  if ( v92 )
    free(v91);
  return (unsigned int)Instance;
}
