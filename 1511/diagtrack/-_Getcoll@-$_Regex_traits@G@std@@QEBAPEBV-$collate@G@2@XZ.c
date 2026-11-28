/*
 * XREFs of ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x18010AC84
 * Callers:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180108D5C (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180108EB4 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18010B59C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x180074EB4 (--1locale@std@@QEAA@XZ.c)
 *     ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x1800814BC (-getloc@-$_Regex_traits@G@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180109010 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Regex_traits<unsigned short>::_Getcoll(__int64 a1)
{
  std::locale *v2; // rax
  char v4; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    v2 = std::_Regex_traits<unsigned short>::getloc(a1, (std::locale *)&v4);
    *(_QWORD *)a1 = std::use_facet<std::collate<unsigned short>>(v2);
    std::locale::~locale((std::locale *)&v4);
  }
  return *(_QWORD *)a1;
}
