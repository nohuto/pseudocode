/*
 * XREFs of ?_Reserve@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C61F0
 * Callers:
 *     ?push_back@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@QEAAXAEBUIcmMonitorInfo@CDisplayDataSingleton@@@Z @ 0x1800C76C8 (-push_back@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplay.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C6030 (-_Reallocate@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDispl.c)
 */

char *__fastcall std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  char *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( !((a1[2] - v1) / 96) )
  {
    v3 = (v1 - *a1) / 96;
    if ( v3 == 0x2AAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 96;
    if ( 0x2AAAAAAAAAAAAAALL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Reallocate(a1, v6);
  }
  return result;
}
