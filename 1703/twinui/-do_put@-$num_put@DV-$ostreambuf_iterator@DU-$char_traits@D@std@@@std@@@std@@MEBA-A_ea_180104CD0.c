/*
 * XREFs of ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBX@Z @ 0x180104CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z @ 0x180102E6C (-_Iput@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     sprintf_s_0 @ 0x180120DEA (sprintf_s_0.c)
 */

std::ostreambuf_iterator<char> *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::do_put(
        std::num_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *_Iosbase,
        char _Fill,
        const void *_Val)
{
  int v9; // eax
  std::ostreambuf_iterator<char> v11; // [rsp+40h] [rbp-78h] BYREF
  char _Buf[64]; // [rsp+50h] [rbp-68h] BYREF

  v11 = *_Dest;
  v9 = sprintf_s_0(_Buf, 0x40uLL, "%p", _Val);
  std::num_put<char,std::ostreambuf_iterator<char>>::_Iput(this, result, &v11, _Iosbase, _Fill, _Buf, v9);
  return result;
}
