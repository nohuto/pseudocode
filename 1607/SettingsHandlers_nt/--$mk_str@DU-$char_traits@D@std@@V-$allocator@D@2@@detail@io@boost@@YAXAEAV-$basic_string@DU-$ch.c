/*
 * XREFs of ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x18025FBF8
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x18026037C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802740DC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180274274 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18027926C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180279308 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 */

__int64 __fastcall boost::io::detail::mk_str<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v12; // rbp
  signed __int64 v13; // rbx
  __int64 result; // rax

  std::string::resize(a1, 0LL, 0LL);
  if ( a4 > 0 && a4 > a3 )
  {
    v12 = 0LL;
    v13 = a4 - (a7 != 0) - a3;
    result = std::string::reserve(a1, a4);
    if ( a8 )
    {
      result = v13 / 2;
      v12 = v13 / 2;
      v13 -= v13 / 2;
    }
    else if ( (a6 & 0x40) != 0 )
    {
      v12 = a4 - (a7 != 0) - a3;
LABEL_7:
      if ( a7 )
        result = std::string::append(a1, 1LL);
      if ( a3 )
        result = std::string::append(a1, a2, a3);
      if ( v12 )
        return std::string::append(a1, v12);
      return result;
    }
    if ( v13 )
      result = std::string::append(a1, v13);
    goto LABEL_7;
  }
  result = std::string::reserve(a1, (a7 != 0) + a3);
  if ( a7 )
    result = std::string::append(a1, 1LL);
  if ( a3 )
    return std::string::append(a1, a2, a3);
  return result;
}
