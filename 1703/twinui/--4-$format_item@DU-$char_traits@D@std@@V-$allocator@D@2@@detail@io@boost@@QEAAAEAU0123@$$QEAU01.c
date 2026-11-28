/*
 * XREFs of ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802C49C8
 * Callers:
 *     ?erase@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@0@Z @ 0x1802CDEF0 (-erase@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$allo.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18026C210 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4D3C (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__fastcall boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *this,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__that)
{
  std::locale *p_m_storage; // rcx

  this->argN_ = __that->argN_;
  std::string::operator=(&this->res_, &__that->res_);
  std::string::operator=(&this->appendix_, &__that->appendix_);
  this->fmtstate_.width_ = __that->fmtstate_.width_;
  this->fmtstate_.precision_ = __that->fmtstate_.precision_;
  this->fmtstate_.fill_ = __that->fmtstate_.fill_;
  this->fmtstate_.flags_ = __that->fmtstate_.flags_;
  this->fmtstate_.rdstate_ = __that->fmtstate_.rdstate_;
  this->fmtstate_.exceptions_ = __that->fmtstate_.exceptions_;
  if ( this->fmtstate_.loc_.m_initialized )
  {
    p_m_storage = (std::locale *)&this->fmtstate_.loc_.m_storage;
    if ( __that->fmtstate_.loc_.m_initialized )
    {
      std::locale::operator=(p_m_storage, (const std::locale *)&__that->fmtstate_.loc_.m_storage);
    }
    else
    {
      std::locale::~locale(p_m_storage);
      this->fmtstate_.loc_.m_initialized = 0;
    }
  }
  else if ( __that->fmtstate_.loc_.m_initialized )
  {
    if ( this != (boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *)-112LL )
      std::locale::locale(
        (std::locale *)&this->fmtstate_.loc_.m_storage,
        (const std::locale *)&__that->fmtstate_.loc_.m_storage);
    this->fmtstate_.loc_.m_initialized = 1;
  }
  this->truncate_ = __that->truncate_;
  this->pad_scheme_ = __that->pad_scheme_;
  return this;
}
