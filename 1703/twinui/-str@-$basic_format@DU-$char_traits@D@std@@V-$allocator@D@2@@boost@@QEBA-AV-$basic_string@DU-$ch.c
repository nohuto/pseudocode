/*
 * XREFs of ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802D0084
 * Callers:
 *     ?RaiseError@?$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@@Z @ 0x1802C74C8 (-RaiseError@-$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV-$basic_format@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002C078 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@20@@Z @ 0x1802BDA14 (--$enable_current_exception@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boo.c)
 *     ??$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@0@AEBVtoo_few_args@io@0@@Z @ 0x1802BDAEC (--$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_few_args@io.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802CBC4C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1802CFABC (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?size@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA_KXZ @ 0x1802CFFB8 (-size@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=3
std::string *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::str(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this,
        std::string *result)
{
  unsigned int v4; // r14d
  unsigned __int64 num_args; // rdi
  unsigned __int64 cur_arg; // rbx
  const boost::exception_detail::error_info_injector<boost::io::too_few_args> *v7; // rax
  unsigned __int64 v8; // rax
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v9; // rsi
  unsigned __int64 width; // rdx
  boost::io::too_few_args x; // [rsp+38h] [rbp-D0h] BYREF
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args> > pExceptionObject; // [rsp+60h] [rbp-A8h] BYREF
  boost::exception_detail::error_info_injector<boost::io::too_few_args> resulta; // [rsp+C8h] [rbp-40h] BYREF
  std::string _Right; // [rsp+118h] [rbp+10h] BYREF

  v4 = 0;
  if ( this->items_._Mylast - this->items_._Myfirst )
  {
    if ( this->cur_arg_ < this->num_args_ && (this->exceptions_ & 2) != 0 )
    {
      num_args = this->num_args_;
      cur_arg = this->cur_arg_;
      exception::exception(&x);
      x.__vftable = (boost::io::too_few_args_vtbl *)boost::io::too_few_args::`vftable';
      x.cur_ = cur_arg;
      x.expected_ = num_args;
      v7 = boost::enable_error_info<boost::io::too_few_args>(&resulta, &x);
      boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::too_few_args>>(
        &pExceptionObject,
        v7);
      throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>> *)&pExceptionObject;
    }
    _Right._Myres = 15LL;
    _Right._Mysize = 0LL;
    _Right._Bx._Buf[0] = 0;
    v8 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::size(this);
    std::string::reserve(&_Right, v8);
    std::string::append(&_Right, &this->prefix_, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    while ( v4 < (unsigned __int64)(this->items_._Mylast - this->items_._Myfirst) )
    {
      v9 = &this->items_._Myfirst[v4];
      std::string::append(&_Right, &v9->res_, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v9->argN_ == -2 )
      {
        width = v9->fmtstate_.width_;
        if ( width > _Right._Mysize )
          std::string::append(&_Right, width - _Right._Mysize, v9->fmtstate_.fill_);
      }
      std::string::append(&_Right, &v9->appendix_, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      ++v4;
    }
    this->dumped_ = 1;
    std::string::string(result, &_Right);
    std::string::_Tidy(&_Right, 1, 0LL);
  }
  else
  {
    std::string::string(result, &this->prefix_);
  }
  return result;
}
