/*
 * XREFs of ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180125B40
 * Callers:
 *     ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x1801188FC (--$_Same@PEBGPEBGU-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U-$_Cmp_icase@V-$_.c)
 *     ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x18011B514 (--R-$_Cmp_icase@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x18011F420 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x18011F494 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_char_to_bitmap@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x18011F504 (-_Add_char_to_bitmap@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x18011F854 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180120EC8 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180121F90 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate_nocase(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rdi

  v3 = std::_Regex_traits<unsigned short>::_Getctype(a1);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, a2);
}
