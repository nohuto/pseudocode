/*
 * XREFs of ??1?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@QEAA@XZ @ 0x1800BA814
 * Callers:
 *     _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$4 @ 0x1800168FD (_CDisplayDataSingleton--_CDisplayDataSingleton_--_1_--dtor$4.c)
 * Callees:
 *     ?_Destroy@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAXPEAUIcmMonitorInfo@CDisplayDataSingleton@@0@Z @ 0x1800C5614 (-_Destroy@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplayD.c)
 */

void __fastcall std::vector<CDisplayDataSingleton::IcmMonitorInfo>::~vector<CDisplayDataSingleton::IcmMonitorInfo>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
