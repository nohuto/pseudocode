/*
 * XREFs of ?_Reserve@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAAX_K@Z @ 0x1801305B4
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAX_K@Z @ 0x180131F70 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_type.c)
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x180132034 (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C49A4 (-_Reallocate@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UP.c)
 */

unsigned __int64 __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v2 = a1[1];
  result = (a1[2] - v2) >> 4;
  if ( result < a2 )
  {
    v5 = (v2 - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - v5 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = (__int64)(a1[2] - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = (v6 >> 1) + v6;
    else
      v7 = 0LL;
    if ( v7 < v5 + a2 )
      v7 = v5 + a2;
    return std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Reallocate(a1, v7);
  }
  return result;
}
