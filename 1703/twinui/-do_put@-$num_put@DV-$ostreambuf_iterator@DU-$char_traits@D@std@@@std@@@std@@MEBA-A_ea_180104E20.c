/*
 * XREFs of ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_K@Z @ 0x180104E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Ifmt@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x180102D8C (-_Ifmt@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAPEADPEADPEBDH.c)
 *     ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z @ 0x180102E6C (-_Iput@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     sprintf_s_0 @ 0x180120DEA (sprintf_s_0.c)
 */

std::ostreambuf_iterator<char> *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::do_put(
        std::num_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *_Iosbase,
        char _Fill,
        unsigned __int64 _Val)
{
  int Fmtfl; // r9d
  char *v10; // rax
  int v11; // eax
  std::ostreambuf_iterator<char> v13; // [rsp+40h] [rbp-88h] BYREF
  char _Fmt[16]; // [rsp+50h] [rbp-78h] BYREF
  char _Buf[64]; // [rsp+60h] [rbp-68h] BYREF

  Fmtfl = _Iosbase->_Fmtfl;
  v13 = *_Dest;
  v10 = std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Ifmt(
          (std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *)this,
          _Fmt,
          "Lu",
          Fmtfl);
  v11 = sprintf_s_0(_Buf, 0x40uLL, v10, _Val);
  std::num_put<char,std::ostreambuf_iterator<char>>::_Iput(this, result, &v13, _Iosbase, _Fill, _Buf, v11);
  return result;
}
