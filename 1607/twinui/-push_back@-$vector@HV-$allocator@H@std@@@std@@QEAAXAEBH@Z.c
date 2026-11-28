/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1803D5498
 * Callers:
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C562C (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEA_N@Z @ 0x1803CDDBC (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D7724 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 * Callees:
 *     ?_Reserve@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1803D05DC (-_Reserve@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<int>::push_back(unsigned __int64 *a1, unsigned int *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<int>::_Reserve(a1);
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = result;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 2;
    if ( result == a1[2] )
      result = std::vector<int>::_Reserve(a1);
    v6 = (_DWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_DWORD *)(*a1 + 4 * v5);
    }
  }
  a1[1] += 4LL;
  return result;
}
