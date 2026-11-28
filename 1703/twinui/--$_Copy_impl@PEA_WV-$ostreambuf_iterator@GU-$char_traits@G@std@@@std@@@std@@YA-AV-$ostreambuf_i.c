/*
 * XREFs of ??$_Copy_impl@PEA_WV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@0@PEA_W0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180105358
 * Callers:
 *     ?do_put@?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBUtm@@DD@Z @ 0x180116D10 (-do_put@-$time_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreambu.c)
 * Callees:
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180270094 (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 */

std::ostreambuf_iterator<unsigned short> *__fastcall std::_Copy_impl<wchar_t *,std::ostreambuf_iterator<unsigned short>>(
        std::ostreambuf_iterator<unsigned short> *result,
        wchar_t *_First,
        wchar_t *_Last,
        std::ostreambuf_iterator<unsigned short> *_Dest)
{
  __int64 v4; // rdi
  wchar_t *v6; // rbx
  unsigned __int64 v7; // rsi
  std::ostreambuf_iterator<unsigned short> *v9; // rax

  v4 = 0LL;
  v6 = _First;
  v7 = (unsigned __int64)((char *)_Last - (char *)_First + 1) >> 1;
  if ( _First > _Last )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      std::ostreambuf_iterator<unsigned short>::operator=(_Dest, *v6);
      ++v4;
      ++v6;
    }
    while ( v4 != v7 );
  }
  v9 = result;
  *result = *_Dest;
  return v9;
}
