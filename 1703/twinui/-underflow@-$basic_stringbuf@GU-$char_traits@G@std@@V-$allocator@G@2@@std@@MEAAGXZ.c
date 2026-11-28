/*
 * XREFs of ?underflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGXZ @ 0x1802783D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::underflow(std::basic_stringbuf<unsigned short> *this)
{
  wchar_t **IGnext; // r10
  wchar_t *v3; // r9
  int *IGcount; // r11
  wchar_t *v6; // rcx

  IGnext = this->_IGnext;
  v3 = *IGnext;
  if ( !*IGnext )
    return 0xFFFFLL;
  IGcount = this->_IGcount;
  if ( v3 < &v3[*IGcount] )
    return *v3;
  if ( (this->_Mystate & 4) != 0 )
    return 0xFFFFLL;
  v6 = *this->_IPnext;
  if ( !v6 || v6 <= v3 && this->_Seekhigh <= v3 )
    return 0xFFFFLL;
  if ( this->_Seekhigh < v6 )
    this->_Seekhigh = v6;
  *IGcount = this->_Seekhigh - *IGnext;
  return **this->_IGnext;
}
