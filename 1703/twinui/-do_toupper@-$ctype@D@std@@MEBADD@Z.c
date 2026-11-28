/*
 * XREFs of ?do_toupper@?$ctype@D@std@@MEBADD@Z @ 0x1802CCA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::ctype<char>::do_toupper(std::ctype<char> *this, unsigned __int8 _Ch)
{
  return Toupper(_Ch, &this->_Ctype);
}
