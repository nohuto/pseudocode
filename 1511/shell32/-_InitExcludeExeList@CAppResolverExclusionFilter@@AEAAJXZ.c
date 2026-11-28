/*
 * XREFs of ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800F1634
 * Callers:
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800C7D24 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800C2F48 (-s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV-$CDPALocalMem@G@@@Z.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::_InitExcludeExeList(HDPA *this)
{
  HDPA *v1; // rsi
  int inited; // ebx
  struct _DPA *v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v1 = this + 4;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 4, 4)
    && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 5, 4) )
  {
    inited = 0;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
            0,
            0x20019u,
            &hKey) )
    {
      inited = CAppResolverExclusionFilter::s_InitStringList(hKey, L"AddRemoveApps", v1);
      if ( inited >= 0 )
      {
        inited = CAppResolverExclusionFilter::s_InitStringList(hKey, L"HostApps", this + 5);
        if ( inited >= 0 )
        {
          if ( *v1 )
            DPA_Sort(*v1, pfnCompare, 0LL);
          v4 = this[5];
          if ( v4 )
            DPA_Sort(v4, pfnCompare, 0LL);
        }
      }
      RegCloseKey(hKey);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
