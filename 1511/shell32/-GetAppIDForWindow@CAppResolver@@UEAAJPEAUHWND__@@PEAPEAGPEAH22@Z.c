/*
 * XREFs of ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180007BC0 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800C1480 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x1800F12E0 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800F5524 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800F57A0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x1800FB880 (-SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800FBB60 (-GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     IPropertyStore_GetBool @ 0x1801163B8 (IPropertyStore_GetBool.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     lstrlenW_0 @ 0x180168230 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180168482 (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022940C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForWindow(
        CAppResolver *this,
        HWND a2,
        unsigned __int16 **a3,
        int *a4,
        int *a5,
        int *a6)
{
  unsigned __int16 **v7; // rdi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // edi
  void **v11; // rbx
  _QWORD *v12; // rcx
  signed __int64 v13; // rax
  int Instance; // esi
  __int64 (__fastcall *v15)(CWindowPropStore *__hidden, HWND); // rdi
  int v16; // eax
  int (*v17)(CWindowPropStore *__hidden, const struct _tagpropertykey *, struct tagPROPVARIANT *); // rdi
  int v18; // eax
  DWORD v19; // edi
  DWORD v20; // r9d
  __int64 v21; // rbx
  DWORD v22; // edi
  unsigned __int64 v23; // r8
  _QWORD *v24; // rcx
  signed __int64 *v25; // rbx
  signed __int64 v26; // rax
  CAppResolverCacheManager **v27; // rbx
  CAppResolverCacheManager **v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r9
  HANDLE v32; // rax
  void *v33; // rdi
  __int64 v34; // rdx
  WCHAR *v35; // rcx
  WCHAR v36; // ax
  signed int LastError; // eax
  CWindowPropStore *v38; // rdi
  _QWORD *v39; // rdx
  _QWORD *v40; // rax
  CAppResolverCacheManager **v41; // r14
  __int64 v42; // rdi
  __int64 (__fastcall *v43)(__int64, const WCHAR *, char); // rsi
  int v44; // eax
  __int64 v45; // rdx
  WCHAR *v46; // rcx
  WCHAR v47; // ax
  DWORD v48; // r12d
  int v49; // r14d
  unsigned int v50; // edi
  int v51; // esi
  __int64 v52; // rcx
  unsigned __int16 *v53; // rax
  unsigned __int16 *v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rcx
  char *v57; // r8
  unsigned __int16 v58; // dx
  int AppIDWorker; // eax
  _QWORD *v60; // rcx
  _QWORD *v61; // rax
  int ppv; // [rsp+20h] [rbp-E0h]
  void **ppva; // [rsp+20h] [rbp-E0h]
  int ppvb; // [rsp+20h] [rbp-E0h]
  DWORD v66; // [rsp+30h] [rbp-D0h]
  DWORD dwSize; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v70; // [rsp+50h] [rbp-B0h] BYREF
  CAppResolver *v71; // [rsp+58h] [rbp-A8h]
  LPVOID Context; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v73; // [rsp+68h] [rbp-98h] BYREF
  CWindowPropStore *v74; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwProcessId; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem *v76; // [rsp+80h] [rbp-80h] BYREF
  BOOL SecuritySet[2]; // [rsp+88h] [rbp-78h] BYREF
  BOOL fPending; // [rsp+90h] [rbp-70h] BYREF
  BOOL v79; // [rsp+94h] [rbp-6Ch] BYREF
  int v80; // [rsp+A0h] [rbp-60h] BYREF
  const char *v81; // [rsp+A8h] [rbp-58h]
  void *Block; // [rsp+B0h] [rbp-50h]
  char v83; // [rsp+B8h] [rbp-48h]
  _QWORD v84[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v85; // [rsp+D0h] [rbp-30h]
  DWORD v86; // [rsp+D8h] [rbp-28h]
  int *v87; // [rsp+E0h] [rbp-20h]
  int v88; // [rsp+F0h] [rbp-10h] BYREF
  const char *v89; // [rsp+F8h] [rbp-8h]
  void *v90; // [rsp+100h] [rbp+0h]
  char v91; // [rsp+108h] [rbp+8h]
  _QWORD v92[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v93; // [rsp+120h] [rbp+20h]
  DWORD v94; // [rsp+128h] [rbp+28h]
  int *v95; // [rsp+130h] [rbp+30h]
  PROPVARIANT propvar; // [rsp+140h] [rbp+40h] BYREF
  __int128 v97; // [rsp+158h] [rbp+58h] BYREF
  WCHAR pszPath[264]; // [rsp+170h] [rbp+70h] BYREF
  char v99[528]; // [rsp+380h] [rbp+280h] BYREF
  WCHAR v100[264]; // [rsp+590h] [rbp+490h] BYREF
  WCHAR ExeName[264]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR pszFile2[2088]; // [rsp+9B0h] [rbp+8B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A58h] [rbp+1958h]

  v7 = a3;
  v71 = this;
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
  v9 = wil::details::g_pThreadFailureCallbacks;
  v89 = "AppResolver_GetAppIDForWindow";
  v92[1] = Context;
  v95 = &v88;
  v91 = 0;
  v88 = 0;
  v90 = 0LL;
  v92[0] = 0LL;
  v93 = 0LL;
  v94 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = (void **)(v9 + 8 * (CurrentThreadId % 0x14uLL));
    v12 = *v11;
    if ( *v11 )
    {
      while ( *((_DWORD *)v12 + 2) != CurrentThreadId )
      {
        v12 = (_QWORD *)v12[2];
        if ( !v12 )
          goto LABEL_9;
      }
      goto LABEL_12;
    }
LABEL_9:
    v12 = malloc(0x18uLL);
    if ( v12 )
    {
      *v12 = 0LL;
      *((_DWORD *)v12 + 2) = CurrentThreadId;
      v12[2] = 0LL;
      _m_prefetchw(v11);
      do
      {
        v13 = (signed __int64)*v11;
        v12[2] = *v11;
      }
      while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)v11, (signed __int64)v12, v13) );
LABEL_12:
      v7 = a3;
      goto LABEL_15;
    }
    v7 = a3;
  }
  v12 = 0LL;
LABEL_15:
  v92[0] = v12;
  if ( v12 )
  {
    v93 = *v12;
    *v12 = v92;
    v94 = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AppResolver_GetAppIDForWindow_Start);
  *v7 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( !a2 )
  {
    Instance = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3F4,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80070057LL,
      ppv);
    goto LABEL_102;
  }
  v74 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, HWND))(**(_QWORD **)SecuritySet + 24LL);
    v16 = v15 == CWindowPropStore::SetWindow
        ? CWindowPropStore::SetWindow(*(CWindowPropStore **)SecuritySet, a2)
        : v15(*(CWindowPropStore **)SecuritySet, a2);
    Instance = v16;
    if ( v16 >= 0 )
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CWindowPropStore **))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v74);
  }
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  if ( Instance < 0 )
    goto LABEL_163;
  v17 = *(int (**)(CWindowPropStore *__hidden, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v74 + 40LL);
  v18 = v17 == CWindowPropStore::GetValue
      ? CWindowPropStore::GetValue(v74, &PKEY_AppUserModel_ID, &propvar)
      : ((__int64 (__fastcall *)(CWindowPropStore *, const PROPERTYKEY *, PROPVARIANT *))v17)(
          v74,
          &PKEY_AppUserModel_ID,
          &propvar);
  Instance = v18;
  if ( v18 < 0 )
    goto LABEL_163;
  if ( propvar.vt )
  {
    if ( propvar.vt == 1 )
    {
      Instance = -2147483638;
    }
    else
    {
      Instance = PropVariantToStringAlloc(&propvar, a3);
      if ( Instance >= 0 )
      {
        if ( a4 )
          IPropertyStore_GetBool(v74, &PKEY_AppUserModel_PreventPinning, a4);
        if ( a5 )
          *a5 = 1;
      }
    }
  }
  else
  {
    Instance = -2147467259;
  }
  PropVariantClear(&propvar);
  if ( Instance < 0 )
  {
LABEL_163:
    if ( Instance != -2147483638 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(a2, &dwProcessId);
      v19 = dwProcessId;
      v66 = dwProcessId;
      if ( dwProcessId )
      {
        if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
        {
          `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
          atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
        }
        InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &v79, &v73);
        if ( v79 )
        {
          v73 = &qword_18070CCC8;
          qword_18070CCC8 = &Shell32Logging::`vftable';
          AppResolverTelemetry::Create((AppResolverTelemetry *)&qword_18070CCC8);
          InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &qword_18070CCC8);
        }
        v83 = 0;
        v80 = 0;
        Block = 0LL;
        v84[0] = 0LL;
        v85 = 0LL;
        v86 = 0;
        v21 = wil::details::g_pThreadFailureCallbacks;
        v84[1] = v73;
        v87 = &v80;
        v81 = "AppResolver_GetAppIDForProcess";
        if ( wil::details::g_pThreadFailureCallbacks )
        {
          v22 = GetCurrentThreadId();
          v23 = v22 % 0x14uLL;
          v24 = *(_QWORD **)(v21 + 8 * v23);
          v25 = (signed __int64 *)(v21 + 8 * v23);
          if ( v24 )
          {
            while ( *((_DWORD *)v24 + 2) != v22 )
            {
              v24 = (_QWORD *)v24[2];
              if ( !v24 )
                goto LABEL_60;
            }
            goto LABEL_63;
          }
LABEL_60:
          v24 = malloc(0x18uLL);
          if ( v24 )
          {
            *v24 = 0LL;
            *((_DWORD *)v24 + 2) = v22;
            v24[2] = 0LL;
            _m_prefetchw(v25);
            do
            {
              v26 = *v25;
              v24[2] = *v25;
            }
            while ( v26 != _InterlockedCompareExchange64(v25, (signed __int64)v24, v26) );
LABEL_63:
            v19 = v66;
            goto LABEL_66;
          }
          v19 = v66;
        }
        v24 = 0LL;
LABEL_66:
        v84[0] = v24;
        if ( v24 )
        {
          v85 = *v24;
          *v24 = v84;
          v86 = GetCurrentThreadId();
        }
        *a3 = 0LL;
        if ( a4 )
          *a4 = 0;
        if ( a5 )
          *a5 = 0;
        if ( a6 )
          *a6 = 0;
        v27 = (CAppResolverCacheManager **)v71;
        v28 = (CAppResolverCacheManager **)((char *)v71 - 8);
        Instance = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                     (CAppResolver *)((char *)v71 - 8),
                     v19,
                     v100,
                     v20,
                     &v70,
                     a4);
        if ( Instance < 0 )
          goto LABEL_86;
        if ( v70 )
        {
          if ( a5 )
            *a5 = 1;
          v31 = -1LL;
          do
            ++v31;
          while ( v100[v31] );
          Instance = _AllocStringWorker<CTCoAllocPolicy>(v30, v29, v100, v31, (__int64)ppva, (char **)a3);
        }
        else
        {
          v76 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v76);
          Instance = SHSimpleItemFromAttributes(v100, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v76);
          if ( Instance >= 0 )
          {
            Instance = CAppResolver::GetAppIDForShortcut(v27, v76, a3);
            if ( a6 )
              *a6 = Instance >= 0;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v76);
        }
        if ( Instance < 0 )
        {
LABEL_86:
          if ( Instance != -2147024891 )
          {
            pszPath[0] = 0;
            v32 = OpenProcess(0x1000u, 0, v19);
            v33 = v32;
            if ( v32 )
            {
              dwSize = 260;
              if ( QueryFullProcessImageNameW(v32, 0, ExeName, &dwSize) )
              {
                v34 = 260LL;
                Instance = 0;
                v35 = pszPath;
                while ( v34 != -2147483386 )
                {
                  v36 = v35[792];
                  if ( !v36 )
                    break;
                  *v35++ = v36;
                  if ( !--v34 )
                  {
                    Instance = -2147024774;
                    *(v35 - 1) = 0;
                    CloseHandle(v33);
                    goto LABEL_98;
                  }
                }
                *v35 = 0;
                CloseHandle(v33);
              }
              else
              {
                Instance = -2147467259;
                CloseHandle(v33);
              }
            }
            else
            {
              LastError = GetLastError();
              Instance = LastError;
              if ( LastError > 0 )
                Instance = (unsigned __int16)LastError | 0x80070000;
            }
LABEL_98:
            if ( Instance < 0 )
            {
              wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v80);
              goto LABEL_100;
            }
            if ( !PathIsNetworkPathW(pszPath) && !GetLongPathNameW(pszPath, pszPath, 0x104u) )
              ResultFromKnownLastError();
            Instance = CAppResolver::_GetBestAppIDForProcess(v28, v66, pszPath, (char **)a3);
            if ( Instance < 0 )
            {
              v41 = (CAppResolverCacheManager **)v71;
              v42 = *(_QWORD *)(*((_QWORD *)v71 + 12) + 24LL);
              v43 = *(__int64 (__fastcall **)(__int64, const WCHAR *, char))(*(_QWORD *)v42 + 24LL);
              if ( v43 == CAppResolverExclusionFilter::CheckExeExclusion )
                v44 = CAppResolverExclusionFilter::CheckExeExclusion(v42, pszPath, 0);
              else
                v44 = v43(*(_QWORD *)(*((_QWORD *)v71 + 12) + 24LL), pszPath, 0);
              if ( v44 == 1 )
              {
                Instance = CAppResolver::GetBestShortcutAndAppIDForAppPath(v41, pszPath, 0LL, a3);
                if ( Instance < 0 )
                {
                  v45 = 2084LL;
                  v46 = pszFile2;
                  while ( v45 != -2147481562 )
                  {
                    v47 = *(v46 - 1056);
                    if ( !v47 )
                      break;
                    *v46++ = v47;
                    if ( !--v45 )
                    {
                      --v46;
                      break;
                    }
                  }
                  v48 = dwSize;
                  *v46 = 0;
                  v49 = 0;
                  v50 = 0;
                  do
                  {
                    if ( v50 >= 5 )
                    {
                      StringCchCopyW(v99, 260LL, (char *)pszFile2);
                      goto LABEL_143;
                    }
                    ppszPath = 0LL;
                    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_180707750 + v50, 0x5000u, 0LL, &ppszPath) >= 0 )
                    {
                      v51 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
                      if ( v51 && v51 == lstrlenW_0(ppszPath) )
                      {
                        v48 = v51;
                        v49 = 1;
                        v97 = *((_OWORD *)&unk_180707750 + v50);
                      }
                      CoTaskMemFree(ppszPath);
                    }
                    ++v50;
                  }
                  while ( !v49 );
                  SHStringFromGUIDW(&v97, v99, 260LL);
                  v52 = 260LL;
                  v53 = (unsigned __int16 *)v99;
                  while ( *v53 )
                  {
                    ++v53;
                    if ( !--v52 )
                      goto LABEL_143;
                  }
                  v54 = (unsigned __int16 *)&v99[2 * (260 - v52)];
                  v55 = v52;
                  v56 = 2147483646LL;
                  v57 = (char *)((char *)&pszFile2[v48] - (char *)v54);
                  while ( v56 )
                  {
                    v58 = *(_WORD *)&v57[(_QWORD)v54];
                    if ( !v58 )
                      break;
                    *v54 = v58;
                    --v56;
                    ++v54;
                    if ( !--v55 )
                    {
                      *(v54 - 1) = 0;
                      goto LABEL_143;
                    }
                  }
                  *v54 = 0;
LABEL_143:
                  AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker(v99, 0LL, 0LL, (char **)a3);
                  Instance = AppIDWorker;
                  if ( AppIDWorker < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x4DC,
                      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                      (const char *)(unsigned int)AppIDWorker,
                      (int)ppva);
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x480,
                      (unsigned int)"shell\\shell32\\appresolver.cpp",
                      (const char *)(unsigned int)Instance,
                      ppvb);
                  }
                }
              }
              else
              {
                Instance = -2147217657;
              }
            }
          }
        }
        if ( v86 )
        {
          if ( v86 != GetCurrentThreadId() )
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x779,
              (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
              (const char *)0x8007029CLL,
              (int)ppva);
          v60 = (_QWORD *)v84[0];
          v86 = 0;
          v61 = *(_QWORD **)v84[0];
          if ( *(_QWORD *)v84[0] )
          {
            while ( v61 != v84 )
            {
              v60 = v61 + 2;
              v84[0] = v61 + 2;
              v61 = (_QWORD *)v61[2];
              if ( !v61 )
              {
                v84[0] = 0LL;
                goto LABEL_154;
              }
            }
            *v60 = v85;
          }
          v84[0] = 0LL;
        }
LABEL_154:
        if ( v83 )
          free(Block);
      }
    }
  }
LABEL_100:
  v38 = v74;
  if ( v74 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v38 + 16LL))(v38);
  }
LABEL_102:
  if ( v94 )
  {
    if ( v94 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x779,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        (int)ppva);
    v39 = (_QWORD *)v92[0];
    v94 = 0;
    v40 = *(_QWORD **)v92[0];
    if ( *(_QWORD *)v92[0] )
    {
      while ( v40 != v92 )
      {
        v39 = v40 + 2;
        v92[0] = v40 + 2;
        v40 = (_QWORD *)v40[2];
        if ( !v40 )
          goto LABEL_157;
      }
      *v39 = v93;
    }
LABEL_157:
    v92[0] = 0LL;
  }
  if ( v91 )
    free(v90);
  return (unsigned int)Instance;
}
