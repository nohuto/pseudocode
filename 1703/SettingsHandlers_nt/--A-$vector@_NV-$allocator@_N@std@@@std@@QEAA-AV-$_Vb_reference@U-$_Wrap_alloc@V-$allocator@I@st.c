/*
 * XREFs of ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1800E5054
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6D18 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1800E7C54 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800E835C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E8680 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1800EDEEC (-clear@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@XZ.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x18010D460 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801134A0 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x1801137D4 (-_Better_match@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_Do_capture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011424C (-_Do_capture_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011555C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<bool>::operator[](__int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+0h] [rbp-18h]

  v5 = *a1;
  if ( a3 >= 0 )
    v3 = v5 + 4 * ((unsigned __int64)a3 >> 5);
  else
    v3 = -4LL - 4 * ((unsigned __int64)(-1 - a3) >> 5) + v5;
  *a2 = v3;
  a2[1] = a3 & 0x1F;
  return a2;
}
