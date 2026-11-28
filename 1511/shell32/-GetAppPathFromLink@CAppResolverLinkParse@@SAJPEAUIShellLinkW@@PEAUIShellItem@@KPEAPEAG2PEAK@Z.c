/*
 * XREFs of ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1801145A8
 * Callers:
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800DB920 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18000B210 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     SHRegisterDarwinLink @ 0x1800D4060 (SHRegisterDarwinLink.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180114714 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180114A1C (-_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::GetAppPathFromLink(
        struct IShellLinkW *a1,
        IUnknown *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  const WCHAR *v10; // rdi
  HRESULT InstallPathFromDarwinID; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  void *v15[9]; // [rsp+20h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-21h] BYREF
  LPCWSTR psz; // [rsp+70h] [rbp-19h] BYREF
  __int64 v18; // [rsp+78h] [rbp-11h]
  __int64 v19; // [rsp+80h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v15, "ARLinkParse_GetAppPathFromLink");
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v15);
  *a4 = 0LL;
  psz = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  v18 = -1LL;
  v19 = -1LL;
  CAppResolverLinkParse::_GetDarwinID(a1, (unsigned __int16 **)&psz);
  v10 = psz;
  if ( psz && *psz )
  {
    InstallPathFromDarwinID = SHGetIDListFromObject(a2, &ppidl);
    if ( InstallPathFromDarwinID >= 0 )
    {
      SHRegisterDarwinLink(ppidl, v10, 1);
      InstallPathFromDarwinID = CAppResolverLinkParse::GetInstallPathFromDarwinID(v10, a4);
      if ( InstallPathFromDarwinID >= 0 )
        goto LABEL_11;
      v12 = 89LL;
    }
    else
    {
      v12 = 84LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)InstallPathFromDarwinID,
      (int)v15[0]);
  }
  else
  {
    LODWORD(ppidl) = 0;
    CAppResolverLinkParse::_GetTargetPath(a1, a3, a4, (unsigned int *)&ppidl);
    if ( a6 && *a4 )
      *a6 = (unsigned int)ppidl;
  }
LABEL_11:
  if ( a5 )
  {
    psz = 0LL;
    v19 = 0LL;
    v18 = 0LL;
    *a5 = (unsigned __int16 *)v10;
  }
  v13 = *a4 == 0LL ? 0x80004005 : 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  return v13;
}
