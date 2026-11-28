/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x180100C70
 * Callers:
 *     _Microsoft::Diagnostics::CETWForwarder::CETWForwarder_::_1_::dtor$2 @ 0x1800536BB (_Microsoft--Diagnostics--CETWForwarder--CETWForwarder_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@0@Z @ 0x1800BCD1C (-_Destroy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 */

void __fastcall std::vector<std::pair<std::string,unsigned __int64>>::~vector<std::pair<std::string,unsigned __int64>>(
        _QWORD **a1)
{
  if ( *a1 )
  {
    std::vector<std::pair<std::string,unsigned __int64>>::_Destroy((__int64)a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, ((char *)a1[2] - (char *)*a1) / 40, 0x28uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
