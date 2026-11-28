/*
 * XREFs of ?pbackfail@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x180277EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::pbackfail(
        std::basic_stringbuf<unsigned short> *this,
        wchar_t _Meta)
{
  wchar_t v2; // r8
  wchar_t *v3; // r9

  v2 = 0;
  v3 = *this->_IGnext;
  if ( !v3 || v3 <= *this->_IGfirst || _Meta != 0xFFFF && _Meta != *(v3 - 1) && (this->_Mystate & 2) != 0 )
    return 0xFFFFLL;
  ++*this->_IGcount;
  --*this->_IGnext;
  if ( _Meta != 0xFFFF )
  {
    v2 = _Meta;
    **this->_IGnext = _Meta;
  }
  return v2;
}
