/*
 * XREFs of ??$_Copy_impl@PEA_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@0@PEA_W0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801053D4
 * Callers:
 *     ?do_put@?$time_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBUtm@@DD@Z @ 0x180116E60 (-do_put@-$time_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostrea.c)
 * Callees:
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180107E14 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 */

std::ostreambuf_iterator<wchar_t> *__fastcall std::_Copy_impl<wchar_t *,std::ostreambuf_iterator<wchar_t>>(
        std::ostreambuf_iterator<wchar_t> *result,
        wchar_t *_First,
        wchar_t *_Last,
        std::ostreambuf_iterator<wchar_t> *_Dest)
{
  __int64 v4; // rdi
  wchar_t *v6; // rbx
  unsigned __int64 v7; // rsi
  std::ostreambuf_iterator<wchar_t> *v9; // rax

  v4 = 0LL;
  v6 = _First;
  v7 = (unsigned __int64)((char *)_Last - (char *)_First + 1) >> 1;
  if ( _First > _Last )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=(_Dest, *v6);
      ++v4;
      ++v6;
    }
    while ( v4 != v7 );
  }
  v9 = result;
  *result = *_Dest;
  return v9;
}
