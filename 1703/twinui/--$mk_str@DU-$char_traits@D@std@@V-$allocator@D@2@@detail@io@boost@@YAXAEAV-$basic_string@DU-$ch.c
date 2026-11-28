/*
 * XREFs of ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x1802BE920
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802CBD2C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1802CFABC (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 */

void __fastcall boost::io::detail::mk_str<char,std::char_traits<char>,std::allocator<char>>(
        std::string *res,
        const char *beg,
        unsigned __int64 size,
        unsigned __int64 w,
        char fill_char,
        char f,
        char prefix_space,
        bool center)
{
  std::string *Ptr; // rax
  size_t v12; // rbp
  signed __int64 v13; // rdi

  res->_Mysize = 0LL;
  if ( res->_Myres < 0x10 )
    Ptr = res;
  else
    Ptr = (std::string *)res->_Bx._Ptr;
  Ptr->_Bx._Buf[0] = 0;
  if ( (__int64)w > 0 && w > size )
  {
    v12 = 0LL;
    v13 = w - (prefix_space != 0) - size;
    std::string::reserve(res, w);
    if ( center )
    {
      v12 = v13 / 2;
      v13 -= v13 / 2;
    }
    else if ( (f & 0x40) != 0 )
    {
      v12 = v13;
LABEL_10:
      if ( prefix_space )
        std::string::append(res, 1uLL, prefix_space);
      if ( size )
        std::string::append(res, beg, size);
      if ( v12 )
        std::string::append(res, v12, fill_char);
      return;
    }
    if ( v13 )
      std::string::append(res, v13, fill_char);
    goto LABEL_10;
  }
  std::string::reserve(res, size + (prefix_space != 0));
  if ( prefix_space )
    std::string::append(res, 1uLL, prefix_space);
  if ( size )
    std::string::append(res, beg, size);
}
