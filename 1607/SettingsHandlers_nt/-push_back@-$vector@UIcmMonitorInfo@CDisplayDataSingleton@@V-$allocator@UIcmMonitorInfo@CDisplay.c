/*
 * XREFs of ?push_back@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@QEAAXAEBUIcmMonitorInfo@CDisplayDataSingleton@@@Z @ 0x1800C76C8
 * Callers:
 *     ?_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ @ 0x1800C56E8 (-_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ.c)
 * Callees:
 *     ??0IcmMonitorInfo@CDisplayDataSingleton@@QEAA@AEBU01@@Z @ 0x1800B9F54 (--0IcmMonitorInfo@CDisplayDataSingleton@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C61F0 (-_Reserve@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplayD.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<CDisplayDataSingleton::IcmMonitorInfo>::push_back(
        __int64 *a1,
        const struct CDisplayDataSingleton::IcmMonitorInfo *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  CDisplayDataSingleton::IcmMonitorInfo *v7; // rcx
  CDisplayDataSingleton::IcmMonitorInfo *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Reserve(a1);
    v8 = (CDisplayDataSingleton::IcmMonitorInfo *)a1[1];
    if ( v8 )
      result = (unsigned __int64)CDisplayDataSingleton::IcmMonitorInfo::IcmMonitorInfo(v8, a2);
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = ((__int64)a2 - *a1) / 96;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Reserve(a1);
    v7 = (CDisplayDataSingleton::IcmMonitorInfo *)a1[1];
    if ( v7 )
      result = (unsigned __int64)CDisplayDataSingleton::IcmMonitorInfo::IcmMonitorInfo(
                                   v7,
                                   (const struct CDisplayDataSingleton::IcmMonitorInfo *)(*a1 + 96 * v6));
  }
  a1[1] += 96LL;
  return result;
}
