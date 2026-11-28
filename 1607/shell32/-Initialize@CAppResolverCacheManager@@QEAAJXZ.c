/*
 * XREFs of ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0
 * Callers:
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800EEFE0 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsProcessAnExplorer @ 0x180044820 (IsProcessAnExplorer.c)
 *     ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x180058644 (-Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z.c)
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x180071730 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ActivityTracker_CreateInstance@@YAJPEAUIAppRankProvider@@PEAPEAUIActivityTracker@@@Z @ 0x18008D7A4 (-ActivityTracker_CreateInstance@@YAJPEAUIAppRankProvider@@PEAPEAUIActivityTracker@@@Z.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?RankProvider_CreateInstance@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180125610 (-RankProvider_CreateInstance@@YAJPEAPEAUIAppRankProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1801256D4 (-InternalRelease@-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180125BF0 (--$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAppResolverCacheManager::Initialize(CAppResolverCacheManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  BOOL v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  _BYTE *v7; // rbx
  __int64 v8; // r15
  char *v9; // rdi
  _DWORD *v10; // rsi
  LPITEMIDLIST *v11; // r14
  char v12; // al
  _BYTE *v13; // r14
  const void **v14; // r13
  __int64 v15; // r8
  _WORD *v17; // rax
  _WORD *v18; // r15
  _WORD *v19; // rdi
  __int64 v20; // rbx
  char *v21; // r12
  size_t v22; // rsi
  int v23; // eax
  LPVOID v24; // rbx
  int v25; // esi
  void *v26; // r15
  __int64 v27; // rsi
  int v28; // r8d
  unsigned __int16 *v29; // rdx
  int v30; // r11d
  unsigned int v31; // r10d
  unsigned __int16 v32; // cx
  unsigned __int16 *v33; // rdx
  __int64 v34; // r9
  unsigned __int16 v35; // cx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rcx
  int Instance; // eax
  int v40; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-61h] BYREF
  int v43; // [rsp+48h] [rbp-59h]
  void *Buf2; // [rsp+50h] [rbp-51h]
  LPVOID Context; // [rsp+58h] [rbp-49h] BYREF
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-41h] BYREF
  __int64 v47; // [rsp+68h] [rbp-39h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-31h] BYREF
  int v49; // [rsp+78h] [rbp-29h] BYREF
  const char *v50; // [rsp+80h] [rbp-21h]
  void *Block; // [rsp+88h] [rbp-19h]
  char v52; // [rsp+90h] [rbp-11h]
  _QWORD v53[3]; // [rsp+98h] [rbp-9h] BYREF
  int v54; // [rsp+B0h] [rbp+Fh]
  int *v55; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)&`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    v43 = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&lpCriticalSection);
  }
  v52 = 0;
  v50 = "ARCM_Initialize";
  v53[1] = Context;
  v55 = &v49;
  v49 = 0;
  Block = 0LL;
  v53[0] = 0LL;
  v53[2] = 0LL;
  v54 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAppResolverExclusionFilter,IAppResolverExclusionFilter>((_QWORD *)this + 3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v5 )
    {
      *((_QWORD *)this + 2) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CAppEnumFilter,IAppResolverEnumFilter>((char *)this + 16);
    fPending = v6;
    v4 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v6);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)IsProcessAnExplorer() )
      {
        v37 = CAppResolverNotifyWnd::Initialize((CAppResolverCacheManager *)((char *)this + 552), this);
        fPending = v37;
        v4 = v37;
        if ( v37 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x80,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v37);
      }
      if ( v4 >= 0 )
      {
        lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 48);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
        v7 = &unk_1805B3ACC;
        v8 = 9LL;
        v9 = (char *)this + 352;
        v10 = (_DWORD *)((char *)this + 248);
        v11 = (LPITEMIDLIST *)((char *)this + 336);
        do
        {
          SHGetKnownFolderIDList(*(const KNOWNFOLDERID *const *)(v7 - 12), *((_DWORD *)v7 - 1) | 0x4100, 0LL, v11);
          *v10 = 2;
          if ( (*v7 & 2) != 0
            && (unsigned int)SHRestrictionLookup(
                               0x400000LL,
                               0LL,
                               &unk_1805A16F0,
                               &g_rgRestrictionItemValues,
                               156,
                               &g_lRestrictionsVersionNumber)
            || !*((_QWORD *)v9 - 2) )
          {
            *v10 = 3;
          }
          if ( (*v7 & 2) == 0 && (unsigned int)SHWindowsPolicy(&POLID_NoStartMenuSubFolders) )
            *v10 = 3;
          if ( (*v7 & 0x40) != 0 )
            *(_DWORD *)v9 |= 2u;
          if ( (*v7 & 0x10) != 0 )
            *(_DWORD *)v9 |= 1u;
          v11 += 3;
          ++v10;
          v9[4] = (*v7 & 1) == 0;
          v9[5] = (*v7 & 0x20) != 0;
          v12 = *v7;
          v7 += 16;
          v9[6] = (v12 & 4) != 0;
          v9 += 24;
          --v8;
        }
        while ( v8 );
        v13 = &unk_1805B3ADC;
        v14 = (const void **)((char *)this + 360);
        do
        {
          if ( (*v13 & 4) != 0 )
          {
            v17 = *(v14 - 3);
            v18 = *v14;
            Buf2 = v17;
            if ( v17 )
            {
              if ( v18 )
              {
                v19 = v18;
                while ( v17 && *v17 )
                {
                  if ( !v19 || !*v19 )
                    goto LABEL_30;
                  v17 = (_WORD *)((char *)v17 + (unsigned __int16)*v17);
                  v19 = (_WORD *)((char *)v19 + (unsigned __int16)*v19);
                }
                v20 = (unsigned int)((_DWORD)v19 - (_DWORD)v18);
                if ( (int)v20 + 2 >= (unsigned int)v20 )
                {
                  v21 = (char *)CoTaskMemAlloc((unsigned int)(v20 + 2));
                  if ( v21 )
                  {
                    v22 = 0LL;
                    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                    {
                      v22 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                              ppMalloc,
                              v21);
                      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                    }
                    memset_0(v21, 0, v22);
                    memcpy_0(v21, v18, (unsigned int)((_DWORD)v19 - (_DWORD)v18));
                    *(_WORD *)&v21[v20] = 0;
                    Context = 0LL;
                    v23 = STORAGE_SHGetDesktopFolderWorker(&Context);
                    v24 = Context;
                    v25 = v23;
                    if ( v23 >= 0 )
                    {
                      v26 = Buf2;
                      v27 = 0x10000000LL;
                      if ( v21 == Buf2 )
                      {
                        v25 = 0;
                      }
                      else
                      {
                        v28 = 0;
                        v29 = (unsigned __int16 *)v21;
                        v30 = 0;
                        v31 = 2;
                        do
                        {
                          v32 = *v29;
                          if ( !*v29 )
                            break;
                          ++v30;
                          v31 += v32;
                          v29 = (unsigned __int16 *)((char *)v29 + v32);
                        }
                        while ( v29 );
                        v33 = (unsigned __int16 *)Buf2;
                        v34 = 2LL;
                        do
                        {
                          v35 = *v33;
                          if ( !*v33 )
                            break;
                          ++v28;
                          v34 = v35 + (unsigned int)v34;
                          v33 = (unsigned __int16 *)((char *)v33 + v35);
                        }
                        while ( v33 );
                        if ( v30 == v28 && v31 == (_DWORD)v34 && !memcmp_0(v21, Buf2, v31) )
                        {
                          v25 = 0;
                        }
                        else
                        {
                          if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *, __int64))v24)(
                                 v24,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &v47,
                                 v34) < 0 )
                            v27 = 0LL;
                          else
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                          v36 = (*(__int64 (__fastcall **)(LPVOID, __int64, char *, void *))(*(_QWORD *)v24 + 56LL))(
                                  v24,
                                  v27,
                                  v21,
                                  v26);
                          v24 = Context;
                          v25 = v36;
                        }
                      }
                    }
                    if ( v24 )
                    {
                      Context = 0LL;
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
                    }
                    CoTaskMemFree(v21);
                    if ( !v25 && v19 )
                      *(v14 - 2) = *v14;
                  }
                }
              }
            }
          }
LABEL_30:
          v13 += 16;
          v14 += 3;
        }
        while ( (__int64)v13 < (__int64)((_BYTE *)off_1805B3B58 + 4) );
        LeaveCriticalSection(lpCriticalSection);
        if ( !(unsigned int)IsProcessAnExplorer() )
          goto LABEL_32;
        LOBYTE(v15) = 1;
        wil::details::ReportUsageToService(
          5418581LL,
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PWILOPreSignIn>::GetFeaturePropertyCache'::`2'::data,
          v15,
          3);
        Context = 0LL;
        Microsoft::WRL::ComPtr<IAppRankProvider>::InternalRelease(&Context);
        if ( RankProvider_CreateInstance((struct IAppRankProvider **)&Context) >= 0 )
        {
          v38 = *((_QWORD *)this + 85);
          if ( v38 )
          {
            *((_QWORD *)this + 85) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
          }
          Instance = ActivityTracker_CreateInstance(
                       (struct IAppRankProvider *)Context,
                       (struct IActivityTracker **)this + 85);
          if ( Instance < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC2,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)Instance);
        }
        Microsoft::WRL::ComPtr<IAppRankProvider>::InternalRelease(&Context);
        v40 = CAppResolverCacheManager::EnsureTiledataLayerAdapter(this);
        v4 = v40;
        if ( v40 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC7,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v40);
        else
LABEL_32:
          v4 = fPending;
      }
    }
  }
  if ( v54 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  if ( v52 )
    free(Block);
  return v4;
}
