/*
 * XREFs of ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180115254
 * Callers:
 *     ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x18010DC54 (--$_Same@PEBGPEBGU-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U-$_Cmp_icase@V-$_.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18010E814 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18010E94C (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x18010FDBC (--R-$_Cmp_icase@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180112B64 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180112BE8 (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_char_to_bitmap@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180112C68 (-_Add_char_to_bitmap@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x180112FB0 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801142D4 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011748C (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18010EB74 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x18011746C (-getloc@-$_Regex_traits@G@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Regex_traits<unsigned short>::_Getctype(__int64 a1)
{
  std::locale *v2; // rax
  char v4; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 8) )
  {
    v2 = (std::locale *)std::_Regex_traits<unsigned short>::getloc(a1, &v4);
    *(_QWORD *)(a1 + 8) = std::use_facet<std::ctype<unsigned short>>(v2);
    std::locale::~locale((std::locale *)&v4);
  }
  return *(_QWORD *)(a1 + 8);
}
