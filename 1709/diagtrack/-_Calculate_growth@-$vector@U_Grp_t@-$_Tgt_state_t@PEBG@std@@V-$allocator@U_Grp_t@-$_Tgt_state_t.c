/*
 * XREFs of ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x18003DB84
 * Callers:
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x18003A80C (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x1800AD324 (--$emplace_back@PEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@@QE.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800AFBEC (--$emplace_back@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$emplace_back@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF9C4 (--$emplace_back@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800BFAF4 (--$emplace_back@AEBV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x18011ECF8 (--$_Insert_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@s.c)
 *     ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEBG@1@0Uforward_iterator_tag@1@@Z @ 0x180186A34 (--$_Assign_range@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 *     std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___ @ 0x180187A3C (std--vector_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Grp_t_std--allocator_std--_Tgt_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 4;
  v3 = v2 >> 1;
  if ( v2 > 0xFFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
