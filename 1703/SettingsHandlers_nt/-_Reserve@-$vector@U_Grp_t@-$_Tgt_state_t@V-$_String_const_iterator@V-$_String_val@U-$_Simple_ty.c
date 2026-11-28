/*
 * XREFs of ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAAX_K@Z @ 0x18011631C
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAX_K@Z @ 0x180117810 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_type.c)
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x1801178D0 (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180115ED4 (-_Reallocate@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UP.c)
 */

void __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(a1 + 16) - v3) >> 4 < a2 )
  {
    v4 = (v3 - *(_QWORD *)a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - v4 < a2 )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + a2;
    v6 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
    v7 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate((void **)a1, v5);
  }
}
