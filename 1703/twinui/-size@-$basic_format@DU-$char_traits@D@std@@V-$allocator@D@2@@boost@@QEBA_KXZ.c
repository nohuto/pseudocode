/*
 * XREFs of ?size@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA_KXZ @ 0x1802CFFB8
 * Callers:
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802D0084 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::size(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this)
{
  unsigned int v1; // r9d
  unsigned __int64 Mysize; // r8
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v3; // rax
  unsigned __int64 width; // r8

  v1 = 0;
  Mysize = this->prefix_._Mysize;
  while ( v1 < (unsigned __int64)(this->items_._Mylast - this->items_._Myfirst) )
  {
    v3 = &this->items_._Myfirst[v1];
    width = v3->res_._Mysize + Mysize;
    if ( v3->argN_ == -2 && width < v3->fmtstate_.width_ )
      width = v3->fmtstate_.width_;
    Mysize = v3->appendix_._Mysize + width;
    ++v1;
  }
  return Mysize;
}
