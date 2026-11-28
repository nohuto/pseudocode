/*
 * XREFs of ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180013540 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180048908 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x180076674 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     EncodeCommonRelativePath @ 0x18009B174 (EncodeCommonRelativePath.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x1800D99D0 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x1800FAD00 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForProcess(CAppResolver *this, DWORD a2, char **a3, int *a4, int *a5, int *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 *Local; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int ShortcutPathOrAppIDFromPid; // ebx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, const WCHAR *, char); // rax
  int v19; // eax
  __int64 v20; // rdx
  int AppIDWorker; // eax
  unsigned __int64 v23; // r9
  int *v24; // [rsp+20h] [rbp-E0h]
  _RTL_RUN_ONCE *v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+38h] [rbp-C8h]
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  BOOL fPending[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  const char *v30; // [rsp+58h] [rbp-A8h]
  void *Block; // [rsp+60h] [rbp-A0h]
  char v32; // [rsp+68h] [rbp-98h]
  _QWORD v33[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  DWORD CurrentThreadId; // [rsp+88h] [rbp-78h]
  int *v36; // [rsp+90h] [rbp-70h]
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v38[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v39[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+628h]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context);
  if ( fPending[0] )
  {
    v26 = 0;
    v25 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v25);
  }
  v30 = "AppResolver_GetAppIDForProcess";
  v33[1] = Context;
  v36 = &v29;
  v32 = 0;
  v29 = 0;
  Block = 0LL;
  v33[0] = 0LL;
  v34 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v10) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         v11,
                         v10);
  }
  else
  {
    Local = 0LL;
  }
  v33[0] = Local;
  if ( Local )
  {
    v34 = *Local;
    *Local = (__int64)v33;
    CurrentThreadId = GetCurrentThreadId();
  }
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  ShortcutPathOrAppIDFromPid = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                                 (CAppResolver *)((char *)this - 8),
                                 a2,
                                 v38,
                                 v12,
                                 fPending,
                                 a4);
  if ( ShortcutPathOrAppIDFromPid < 0 )
    goto LABEL_50;
  if ( fPending[0] )
  {
    if ( a5 )
      *a5 = 1;
    v23 = -1LL;
    do
      ++v23;
    while ( v38[v23] );
    ShortcutPathOrAppIDFromPid = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v38, v23, (__int64)v24, a3);
  }
  else
  {
    *(_QWORD *)fPending = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)fPending);
    ShortcutPathOrAppIDFromPid = SHSimpleItemFromAttributes(
                                   v38,
                                   0x80u,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)fPending);
    if ( ShortcutPathOrAppIDFromPid >= 0 )
    {
      ShortcutPathOrAppIDFromPid = CAppResolver::GetAppIDForShortcut(
                                     this,
                                     *(struct IShellItem **)fPending,
                                     (unsigned __int16 **)a3);
      if ( a6 )
        *a6 = ShortcutPathOrAppIDFromPid >= 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)fPending);
  }
  if ( ShortcutPathOrAppIDFromPid < 0 )
  {
LABEL_50:
    if ( ShortcutPathOrAppIDFromPid != -2147024891 )
    {
      ShortcutPathOrAppIDFromPid = SHExePathFromPid(a2, pszPath, 0x104uLL);
      if ( ShortcutPathOrAppIDFromPid >= 0 )
      {
        if ( !PathIsNetworkPathW(pszPath) && !GetLongPathNameW(pszPath, pszPath, 0x104u) )
          ResultFromKnownLastError();
        ShortcutPathOrAppIDFromPid = CAppResolver::_GetBestAppIDForProcess(
                                       (CAppResolverCacheManager **)this - 1,
                                       a2,
                                       pszPath,
                                       a3);
        if ( ShortcutPathOrAppIDFromPid < 0 )
        {
          v17 = *(_QWORD *)(*((_QWORD *)this + 10) + 24LL);
          v18 = *(__int64 (__fastcall **)(__int64, const WCHAR *, char))(*(_QWORD *)v17 + 24LL);
          if ( v18 == CAppResolverExclusionFilter::CheckExeExclusion )
            v19 = CAppResolverExclusionFilter::CheckExeExclusion(v17, pszPath, 0);
          else
            v19 = v18(v17, pszPath, 0);
          if ( v19 == 1 )
          {
            ShortcutPathOrAppIDFromPid = CAppResolver::GetBestShortcutAndAppIDForAppPath(
                                           (CAppResolverCacheManager **)this,
                                           pszPath,
                                           0LL,
                                           (unsigned __int16 **)a3);
            if ( ShortcutPathOrAppIDFromPid < 0 )
            {
              EncodeCommonRelativePath((int)v39, v20, (__int64)pszPath);
              AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker(v39, 0LL, 0LL, (unsigned __int16 **)a3);
              ShortcutPathOrAppIDFromPid = AppIDWorker;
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
                  (const char *)(unsigned int)ShortcutPathOrAppIDFromPid);
              }
            }
          }
          else
          {
            ShortcutPathOrAppIDFromPid = -2147217657;
          }
        }
      }
    }
  }
  if ( CurrentThreadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  if ( v32 )
    free(Block);
  return (unsigned int)ShortcutPathOrAppIDFromPid;
}
