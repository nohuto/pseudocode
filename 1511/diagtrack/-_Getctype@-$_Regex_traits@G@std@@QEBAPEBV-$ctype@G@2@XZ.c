/*
 * XREFs of ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180030D58
 * Callers:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180030CEC (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180088970 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180108D5C (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180108EB4 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x180074EB4 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18008136C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x1800814BC (-getloc@-$_Regex_traits@G@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Regex_traits<unsigned short>::_Getctype(__int64 a1)
{
  std::locale *v3; // rax
  char v4; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 8) )
  {
    v3 = (std::locale *)std::_Regex_traits<unsigned short>::getloc(a1, &v4);
    *(_QWORD *)(a1 + 8) = std::use_facet<std::ctype<unsigned short>>(v3);
    std::locale::~locale((std::locale *)&v4);
  }
  return *(_QWORD *)(a1 + 8);
}
