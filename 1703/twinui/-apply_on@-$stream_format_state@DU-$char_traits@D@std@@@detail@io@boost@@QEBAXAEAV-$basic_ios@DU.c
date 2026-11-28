/*
 * XREFs of ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x1802CBF68
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?imbue@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE714 (-imbue@-$basic_ios@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 */

void __fastcall boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
        boost::io::detail::stream_format_state<char,std::char_traits<char> > *this,
        std::ios *os,
        std::locale *loc_default)
{
  __int64 precision; // rax
  char fill; // al
  bool v8; // zf
  int rdstate; // edx
  int Mystate; // edx
  const std::locale *p_m_storage; // r8
  std::locale result; // [rsp+30h] [rbp+8h] BYREF

  if ( this->width_ != -1 )
    os->_Wide = this->width_;
  precision = this->precision_;
  if ( precision != -1 )
    os->_Prec = precision;
  fill = this->fill_;
  if ( fill )
    os->_Fillch = fill;
  v8 = os->_Mystrbuf == 0LL;
  os->_Fmtfl = LOWORD(this->flags_);
  rdstate = this->rdstate_;
  if ( v8 )
    LOBYTE(rdstate) = rdstate | 4;
  std::ios_base::clear(os, rdstate, 0);
  Mystate = os->_Mystate;
  os->_Except = this->exceptions_ & 0x17;
  std::ios_base::clear(os, Mystate, 0);
  if ( this->loc_.m_initialized )
  {
    p_m_storage = (const std::locale *)&this->loc_.m_storage;
  }
  else
  {
    if ( !loc_default )
      return;
    p_m_storage = loc_default;
  }
  std::ios::imbue(os, &result, p_m_storage);
  std::locale::~locale(&result);
}
