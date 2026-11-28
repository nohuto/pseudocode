/*
 * XREFs of ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800D96E8
 * Callers:
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x180071730 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800D7D10 (-s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV-$CDPALocalMem@G@@@Z.c)
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::_InitExcludeExeList(CAppResolverExclusionFilter *this)
{
  HDPA v2; // rax
  int **v3; // rsi
  HDPA v4; // rax
  int inited; // ebx
  int *v6; // rcx
  int v7; // eax
  int *v8; // rcx
  int v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall *v13)(const WCHAR *, const WCHAR *, LPARAM); // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+50h] [rbp-20h]

  v2 = g_pfn_DPA_Create(4);
  v3 = (int **)((char *)this + 32);
  *((_QWORD *)this + 4) = v2;
  if ( v2 && (v4 = g_pfn_DPA_Create(4), (*((_QWORD *)this + 5) = v4) != 0LL) )
  {
    inited = 0;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
            0,
            0x20019u,
            &hKey) )
    {
      inited = CAppResolverExclusionFilter::s_InitStringList(hKey, L"AddRemoveApps", (HDPA *)this + 4);
      if ( inited >= 0 )
      {
        inited = CAppResolverExclusionFilter::s_InitStringList(hKey, L"HostApps", (HDPA *)this + 5);
        if ( inited >= 0 )
        {
          v6 = *v3;
          if ( *v3 && s_CompareStringCallback )
          {
            v7 = *v6;
            v14 = 0LL;
            v15 = v7;
            v12 = *((_QWORD *)v6 + 1);
            v13 = s_CompareStringCallback;
            DPA_MergeSort((__int64)&v12);
          }
          v8 = (int *)*((_QWORD *)this + 5);
          if ( v8 && s_CompareStringCallback )
          {
            v9 = *v8;
            v14 = 0LL;
            v15 = v9;
            v12 = *((_QWORD *)v8 + 1);
            v13 = s_CompareStringCallback;
            DPA_MergeSort((__int64)&v12);
          }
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
