/*
 * XREFs of ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x1802C22F0
 * Callers:
 *     ??$_Uninit_fill_n@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD444 (--$_Uninit_fill_n@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@_K.c)
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802C9A20 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *this,
        const boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__that)
{
  this->argN_ = __that->argN_;
  std::string::string(&this->res_, &__that->res_);
  std::string::string(&this->appendix_, &__that->appendix_);
  this->fmtstate_.width_ = __that->fmtstate_.width_;
  this->fmtstate_.precision_ = __that->fmtstate_.precision_;
  this->fmtstate_.fill_ = __that->fmtstate_.fill_;
  this->fmtstate_.flags_ = __that->fmtstate_.flags_;
  this->fmtstate_.rdstate_ = __that->fmtstate_.rdstate_;
  this->fmtstate_.exceptions_ = __that->fmtstate_.exceptions_;
  this->fmtstate_.loc_.m_initialized = 0;
  if ( __that->fmtstate_.loc_.m_initialized )
  {
    if ( this != (boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *)-112LL )
      std::locale::locale(
        (std::locale *)&this->fmtstate_.loc_.m_storage,
        (const std::locale *)&__that->fmtstate_.loc_.m_storage);
    this->fmtstate_.loc_.m_initialized = 1;
  }
  this->truncate_ = __that->truncate_;
  this->pad_scheme_ = __that->pad_scheme_;
}
