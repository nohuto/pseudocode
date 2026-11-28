/*
 * XREFs of ?_Xlen@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEBAXXZ @ 0x18001CF14
 * Callers:
 *     ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x18001A318 (--$_Insert@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 *     ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800364DC (-_Reserve@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remote.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __noreturn std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Xlen()
{
  std::_Xlength_error("vector<T> too long");
}
