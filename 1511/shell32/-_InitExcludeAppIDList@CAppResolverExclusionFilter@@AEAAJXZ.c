/*
 * XREFs of ?_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800F1590
 * Callers:
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800C7D24 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x1800C9B38 (-s_AppendString@CAppResolverExclusionFilter@@CAJPEAV-$CDPALocalMem@G@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::_InitExcludeAppIDList(HDPA *this)
{
  HDPA *v1; // rsi
  int appended; // ebx
  DWORD v4; // edi
  HKEY hKey; // [rsp+40h] [rbp-238h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-230h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-228h] BYREF

  v1 = this + 3;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 3, 4) )
  {
    appended = 0;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation\\NoStartPageAppUserModelIDs",
            0,
            0x20019u,
            &hKey) )
    {
      v4 = 0;
      do
      {
        cchValueName = 260;
        if ( RegEnumValueW(hKey, v4, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) )
          break;
        ++v4;
        appended = CAppResolverExclusionFilter::s_AppendString(v1, ValueName);
      }
      while ( appended >= 0 );
      RegCloseKey(hKey);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
