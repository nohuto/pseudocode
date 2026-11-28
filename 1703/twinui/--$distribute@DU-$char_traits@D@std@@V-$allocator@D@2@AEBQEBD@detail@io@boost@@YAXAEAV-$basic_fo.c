/*
 * XREFs of ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x1802BD82C
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 * Callees:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1802C02E4 (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1802C2ED8 (--0too_many_args@io@boost@@QEAA@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,char const * const &>(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *self,
        const char *const *x)
{
  const boost::io::too_many_args *v4; // rax
  unsigned int i; // edi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v6; // rdx
  boost::io::too_many_args v7; // [rsp+38h] [rbp-30h] BYREF

  if ( self->cur_arg_ < self->num_args_ )
  {
    for ( i = 0; i < (unsigned __int64)(self->items_._Mylast - self->items_._Myfirst); ++i )
    {
      v6 = &self->items_._Myfirst[i];
      if ( v6->argN_ == self->cur_arg_ )
        boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,char const * const &>(
          x,
          v6,
          &v6->res_,
          &self->buf_,
          (std::locale *)((unsigned __int64)&self->loc_.m_storage & -(__int64)self->loc_.m_initialized));
    }
  }
  else if ( (self->exceptions_ & 4) != 0 )
  {
    boost::io::too_many_args::too_many_args(&v7, self->cur_arg_, self->num_args_);
    boost::throw_exception<boost::io::too_many_args>(v4);
  }
}
