/*
 * XREFs of ?do_is@?$ctype@_W@std@@MEBA_NF_W@Z @ 0x180115750
 * Callers:
 *     <none>
 * Callees:
 *     _Getwctype @ 0x1800FFF50 (_Getwctype.c)
 */

bool __fastcall std::ctype<wchar_t>::do_is(std::ctype<unsigned short> *this, unsigned __int16 _Maskval, wchar_t _Ch)
{
  return ((unsigned __int16)Getwctype(_Ch, &this->_Ctype) & _Maskval) != 0;
}
