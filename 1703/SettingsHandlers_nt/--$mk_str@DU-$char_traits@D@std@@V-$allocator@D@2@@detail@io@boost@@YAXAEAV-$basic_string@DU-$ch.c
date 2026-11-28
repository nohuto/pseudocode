/*
 * XREFs of ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x1800DE64C
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1800DEDD0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1800DF2A0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1800EDBCC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800EDD60 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800F10BC (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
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
  _BYTE *v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  if ( *(_QWORD *)(a1 + 24) < 0x10uLL )
    v11 = (_BYTE *)a1;
  else
    v11 = *(_BYTE **)a1;
  *v11 = 0;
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
      v12 = v13;
LABEL_10:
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
    goto LABEL_10;
  }
  result = std::string::reserve(a1, a3 + (a7 != 0));
  if ( a7 )
    result = std::string::append(a1, 1LL);
  if ( a3 )
    return std::string::append(a1, a2, a3);
  return result;
}
