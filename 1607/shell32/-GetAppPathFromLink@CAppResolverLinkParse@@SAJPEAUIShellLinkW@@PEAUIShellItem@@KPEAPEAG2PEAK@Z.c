/*
 * XREFs of ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1800A1BB4
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800A1B04 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegisterDarwinLink @ 0x180073E60 (SHRegisterDarwinLink.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180076320 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1800A1D4C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x1800A1DC4 (-_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x1800A1F14 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

__int64 __fastcall CAppResolverLinkParse::GetAppPathFromLink(
        struct IShellLinkW *a1,
        IUnknown *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  const WCHAR *v10; // rbx
  unsigned int v11; // ebx
  HRESULT InstallPathFromDarwinID; // eax
  __int64 v14; // rdx
  _BYTE v15[16]; // [rsp+20h] [rbp-79h] BYREF
  void *Block; // [rsp+30h] [rbp-69h]
  char v17; // [rsp+38h] [rbp-61h]
  _BYTE v18[24]; // [rsp+40h] [rbp-59h] BYREF
  int v19; // [rsp+58h] [rbp-41h]
  LPVOID Context; // [rsp+68h] [rbp-31h] BYREF
  BOOL fPending; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR psz; // [rsp+78h] [rbp-21h] BYREF
  __int64 v23; // [rsp+80h] [rbp-19h]
  __int64 v24; // [rsp+88h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    LODWORD(v23) = 0;
    psz = (LPCWSTR)&`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&psz);
  }
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v15,
    (struct wil::details::IFailureCallback *)Context,
    "ARLinkParse_GetAppPathFromLink");
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  if ( v17 )
    free(Block);
  *a4 = 0LL;
  psz = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&psz);
  v23 = -1LL;
  v24 = -1LL;
  CAppResolverLinkParse::_GetDarwinID(a1, (unsigned __int16 **)&psz);
  v10 = psz;
  if ( psz && *psz )
  {
    InstallPathFromDarwinID = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&Context);
    if ( InstallPathFromDarwinID < 0 )
    {
      v14 = 55LL;
    }
    else
    {
      SHRegisterDarwinLink((struct _ITEMIDLIST_ABSOLUTE *)Context, v10, 1);
      InstallPathFromDarwinID = CAppResolverLinkParse::GetInstallPathFromDarwinID(v10, a4);
      if ( InstallPathFromDarwinID >= 0 )
        goto LABEL_12;
      v14 = 60LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)InstallPathFromDarwinID);
  }
  else
  {
    fPending = 0;
    CAppResolverLinkParse::_GetTargetPath(a1, a3, a4, (unsigned int *)&fPending);
    if ( a6 && *a4 )
      *a6 = fPending;
  }
LABEL_12:
  if ( a5 )
  {
    psz = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    *a5 = (unsigned __int16 *)v10;
  }
  v11 = *a4 == 0LL ? 0x80004005 : 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&psz);
  return v11;
}
