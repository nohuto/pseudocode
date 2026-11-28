/*
 * XREFs of ?clear@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ @ 0x18016C23C
 * Callers:
 *     ??4?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180150140 (--4-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?erase@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@2@0@Z @ 0x18016C264 (-erase@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vec.c)
 *     ?LoadBinaryEntries@UDPEngine@@QEAAXXZ @ 0x180173234 (-LoadBinaryEntries@UDPEngine@@QEAAXXZ.c)
 * Callees:
 *     ?_Destroy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z @ 0x18016BC80 (-_Destroy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z.c)
 */

CDisplayDataSingleton::IcmMonitorInfo *__fastcall std::vector<UDPEntry>::clear(
        CDisplayDataSingleton::IcmMonitorInfo **a1)
{
  CDisplayDataSingleton::IcmMonitorInfo *result; // rax

  std::vector<UDPEntry>::_Destroy((__int64)a1, *a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
