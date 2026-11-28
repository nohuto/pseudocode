/*
 * XREFs of ??4?$_Yarn@_W@std@@QEAAAEAV01@PEB_W@Z @ 0x180107D90
 * Callers:
 *     ??$_Getvals@_W@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@IEAAX_WAEBV_Locinfo@1@@Z @ 0x180105E80 (--$_Getvals@_W@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@IEAAX_WA.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::_Yarn<wchar_t> *__fastcall std::_Yarn<wchar_t>::operator=(std::_Yarn<wchar_t> *this, wchar_t *_Right)
{
  wchar_t *Myptr; // rcx
  const wchar_t *i; // rbx
  signed __int64 v6; // rbx
  wchar_t *v7; // rax

  Myptr = this->_Myptr;
  if ( Myptr != _Right )
  {
    if ( Myptr )
      free(Myptr);
    this->_Myptr = 0LL;
    if ( _Right )
    {
      for ( i = _Right; *i; ++i )
        ;
      v6 = (char *)i - (char *)_Right;
      v7 = (wchar_t *)malloc(v6 + 2);
      this->_Myptr = v7;
      if ( v7 )
        memcpy_0(v7, _Right, v6 + 2);
    }
  }
  return this;
}
