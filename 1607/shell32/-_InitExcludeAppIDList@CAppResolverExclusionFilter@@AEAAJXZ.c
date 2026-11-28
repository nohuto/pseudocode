/*
 * XREFs of ?_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800D983C
 * Callers:
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x180071730 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x180578584 (-s_AppendString@CAppResolverExclusionFilter@@CAJPEAV-$CDPALocalMem@G@@PEBG@Z.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::_InitExcludeAppIDList(CAppResolverExclusionFilter *this)
{
  HDPA v2; // rax
  int appended; // ebx
  DWORD v5; // edi
  HKEY hKey; // [rsp+40h] [rbp-238h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-230h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 3) = v2;
  if ( v2 )
  {
    appended = 0;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation\\NoStartPageAppUserModelIDs",
            0,
            0x20019u,
            &hKey) )
    {
      v5 = 0;
      do
      {
        cchValueName = 260;
        if ( RegEnumValueW(hKey, v5, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) )
          break;
        ++v5;
        appended = CAppResolverExclusionFilter::s_AppendString((char *)this + 24, ValueName);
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
