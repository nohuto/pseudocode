/*
 * XREFs of ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x180160360
 * Callers:
 *     ?erase@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x18016113C (-erase@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA-AV-$_V.c)
 *     ?GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180279470 (-GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEn.c)
 *     ?GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180279560 (-GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator.c)
 *     ?GetEntriesByIndex@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@H@Z @ 0x180279640 (-GetEntriesByIndex@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VU.c)
 * Callees:
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void **__fastcall std::vector<CHX_MTF_DS::UDPEntry>::clear(void ***a1)
{
  void **v1; // rsi
  void **i; // rbx
  void **result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 15 )
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(i);
  result = *a1;
  a1[1] = *a1;
  return result;
}
