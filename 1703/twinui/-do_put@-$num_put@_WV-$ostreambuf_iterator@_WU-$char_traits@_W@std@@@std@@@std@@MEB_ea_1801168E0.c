/*
 * XREFs of ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBX@Z @ 0x1801168E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18010E3F0 (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     sprintf_s_0 @ 0x180120DEA (sprintf_s_0.c)
 */

std::ostreambuf_iterator<wchar_t> *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *this,
        std::ostreambuf_iterator<wchar_t> *result,
        std::ostreambuf_iterator<wchar_t> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        const void *_Val)
{
  int v9; // eax
  std::ostreambuf_iterator<wchar_t> v11; // [rsp+40h] [rbp-78h] BYREF
  char _Buf[64]; // [rsp+50h] [rbp-68h] BYREF

  v11 = *_Dest;
  v9 = sprintf_s_0(_Buf, 0x40uLL, "%p", _Val);
  std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Iput(this, result, &v11, _Iosbase, _Fill, _Buf, v9);
  return result;
}
