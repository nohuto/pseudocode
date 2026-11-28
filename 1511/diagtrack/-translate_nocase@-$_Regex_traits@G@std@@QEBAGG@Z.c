/*
 * XREFs of ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC
 * Callers:
 *     ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x180030CA4 (--R-$_Cmp_icase@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 *     ?_Add_char@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x18007537C (-_Add_char@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ??$_Same@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@2@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEBG1U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180108C14 (--$_Same@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEBGU-$_Cm.c)
 *     ?_Add_char_to_array@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x180109774 (-_Add_char_to_array@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 *     ?_Add_char_to_bitmap@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x1801097E4 (-_Add_char_to_bitmap@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x180109B30 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18010A5A8 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?do_tolower@?$ctype@G@std@@MEBAGG@Z @ 0x180030D40 (-do_tolower@-$ctype@G@std@@MEBAGG@Z.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180030D58 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate_nocase(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD); // rsi

  v3 = std::_Regex_traits<unsigned short>::_Getctype();
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL);
  if ( v4 == std::ctype<unsigned short>::do_tolower )
    return std::ctype<unsigned short>::do_tolower(v3, a2);
  else
    return v4(v3, a2);
}
