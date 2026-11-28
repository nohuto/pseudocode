/*
 * XREFs of ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@$$QEAU0123@@Z @ 0x1802C2258
 * Callers:
 *     ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD5FC (--$_Uninit_move@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@PEAU.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002C078 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *this,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__that)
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
