/*
 * XREFs of ?pbackfail@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHH@Z @ 0x1802CF520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::pbackfail(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this,
        unsigned int meta)
{
  char *v2; // r8

  v2 = *this->_IGnext;
  if ( !v2 || *this->_IGfirst >= v2 || (this->mode_ & 2) == 0 && meta != -1 && (_BYTE)meta != *(v2 - 1) )
    return 0xFFFFFFFFLL;
  ++*this->_IGcount;
  --*this->_IGnext;
  if ( meta == -1 )
    return 0;
  else
    **this->_IGnext = meta;
  return meta;
}
