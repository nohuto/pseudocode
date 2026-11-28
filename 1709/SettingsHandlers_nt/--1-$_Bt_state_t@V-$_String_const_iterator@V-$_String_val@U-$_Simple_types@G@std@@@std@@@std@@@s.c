/*
 * XREFs of ??1?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180121B14
 * Callers:
 *     _std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$0 @ 0x1801210EC (_std--_Tgt_state_t_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_shor.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Match_pat_::_1_::dtor$0 @ 0x1801283FC (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_1801283FC.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0LL;
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(a1 + 8);
}
