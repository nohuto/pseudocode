/*
 * XREFs of ?do_narrow@?$ctype@D@std@@MEBAPEBDPEBD0DPEAD@Z @ 0x1802CC810
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

const char *__fastcall std::ctype<char>::do_narrow(
        std::ctype<char> *this,
        const char *_First,
        const char *_Last,
        char __formal,
        char *_Dest)
{
  memcpy_0(_Dest, _First, _Last - _First);
  return _Last;
}
