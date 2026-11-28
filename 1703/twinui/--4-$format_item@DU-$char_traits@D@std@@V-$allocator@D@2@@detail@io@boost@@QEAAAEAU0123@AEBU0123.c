/*
 * XREFs of ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802C4A84
 * Callers:
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18026FA28 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4D3C (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__fastcall boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *this,
        const boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__that)
{
  std::string *p_res; // rcx
  std::string *v5; // rdx
  std::locale *p_m_storage; // rcx

  this->argN_ = __that->argN_;
  p_res = &this->res_;
  v5 = &__that->res_;
  if ( p_res != v5 )
    std::string::assign(p_res, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( &this->appendix_ != &__that->appendix_ )
    std::string::assign(&this->appendix_, &__that->appendix_, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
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
