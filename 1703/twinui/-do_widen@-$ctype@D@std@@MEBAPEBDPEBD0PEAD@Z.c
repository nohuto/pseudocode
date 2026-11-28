/*
 * XREFs of ?do_widen@?$ctype@D@std@@MEBAPEBDPEBD0PEAD@Z @ 0x1802CCAC0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

const char *__fastcall std::ctype<char>::do_widen(
        std::ctype<char> *this,
        const char *_First,
        const char *_Last,
        char *_Dest)
{
  memcpy_0(_Dest, _First, _Last - _First);
  return _Last;
}
