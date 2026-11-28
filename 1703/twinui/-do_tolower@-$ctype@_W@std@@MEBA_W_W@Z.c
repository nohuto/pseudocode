/*
 * XREFs of ?do_tolower@?$ctype@_W@std@@MEBA_W_W@Z @ 0x180117110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::ctype<wchar_t>::do_tolower(std::ctype<unsigned short> *this, wchar_t _Ch)
{
  return Towlower(_Ch, &this->_Ctype);
}
