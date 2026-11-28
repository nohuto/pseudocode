/*
 * XREFs of ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x18012752C
 * Callers:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180120AB0 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180120BEC (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18012A694 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800189A4 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800EBB88 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180120D38 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Regex_traits<unsigned short>::_Getcoll(__int64 a1)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    std::locale::locale((std::locale *)&v3, (const struct std::locale *)(a1 + 16));
    *(_QWORD *)a1 = std::use_facet<std::collate<unsigned short>>((std::locale *)&v3);
    std::locale::~locale((std::locale *)&v3);
  }
  return *(_QWORD *)a1;
}
