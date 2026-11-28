/*
 * XREFs of ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x1802BD798
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::detail::append_string<std::string>(
        std::string *dst,
        const std::string *src,
        const unsigned __int64 beg,
        const unsigned __int64 end)
{
  const std::string *Ptr; // rax

  if ( src->_Myres < 0x10 )
    Ptr = src;
  else
    Ptr = (const std::string *)src->_Bx._Ptr;
  if ( src->_Myres >= 0x10 )
    src = (const std::string *)src->_Bx._Ptr;
  std::string::append(
    dst,
    (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)((char *)src + beg),
    (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)((char *)Ptr + end));
}
