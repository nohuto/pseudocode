/*
 * XREFs of ?_Destroy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z @ 0x18016BC80
 * Callers:
 *     ??4?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180150140 (--4-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Reallocate@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C044 (-_Reallocate@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ @ 0x18016C1FC (-_Tidy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ @ 0x18016C23C (-clear@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@2@0@Z @ 0x18016C264 (-erase@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vec.c)
 * Callees:
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::vector<UDPEntry>::_Destroy(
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
      v4 = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)v4 + 104);
    }
    while ( v4 != a3 );
  }
}
