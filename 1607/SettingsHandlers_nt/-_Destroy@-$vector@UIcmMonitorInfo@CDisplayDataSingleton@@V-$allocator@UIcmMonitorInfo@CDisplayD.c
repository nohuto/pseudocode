/*
 * XREFs of ?_Destroy@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAXPEAUIcmMonitorInfo@CDisplayDataSingleton@@0@Z @ 0x1800C5614
 * Callers:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x1800167B4 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 *     ??1?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@QEAA@XZ @ 0x1800BA814 (--1-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDisplayDataSing.c)
 *     ?_Reallocate@?$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V?$allocator@UIcmMonitorInfo@CDisplayDataSingleton@@@std@@@std@@IEAAX_K@Z @ 0x1800C6030 (-_Reallocate@-$vector@UIcmMonitorInfo@CDisplayDataSingleton@@V-$allocator@UIcmMonitorInfo@CDispl.c)
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::vector<CDisplayDataSingleton::IcmMonitorInfo>::_Destroy(
        __int64 a1,
        CDisplayDataSingleton::IcmMonitorInfo *a2,
        CDisplayDataSingleton::IcmMonitorInfo *a3)
{
  CDisplayDataSingleton::IcmMonitorInfo *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(v4);
      v4 = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)v4 + 96);
    }
    while ( v4 != a3 );
  }
}
