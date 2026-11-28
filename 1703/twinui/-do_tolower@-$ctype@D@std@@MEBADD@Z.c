/*
 * XREFs of ?do_tolower@?$ctype@D@std@@MEBADD@Z @ 0x1802CC9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::ctype<char>::do_tolower(std::ctype<char> *this, unsigned __int8 _Ch)
{
  return Tolower(_Ch, &this->_Ctype);
}
