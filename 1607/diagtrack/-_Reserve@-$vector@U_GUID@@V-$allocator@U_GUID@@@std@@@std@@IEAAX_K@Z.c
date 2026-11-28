/*
 * XREFs of ?_Reserve@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x1800C9C54
 * Callers:
 *     ?push_back@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x1800C9D30 (-push_back@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ?GetAllKnownScenarioIds@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800CDA60 (-GetAllKnownScenarioIds@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ?_Grow_to@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEBA_K_K@Z @ 0x1800C9B54 (-_Grow_to@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAAX_K@Z @ 0x1800C9B90 (-_Reallocate@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@.c)
 */

void __fastcall std::vector<_GUID>::_Reserve(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  unsigned __int64 v3; // rax
  char **v4; // r9

  v1 = a1[1];
  if ( !((a1[2] - v1) >> 4) )
  {
    v2 = (v1 - *a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = std::vector<_GUID>::_Grow_to(a1, v2 + 1);
    std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Reallocate(
      v4,
      v3);
  }
}
