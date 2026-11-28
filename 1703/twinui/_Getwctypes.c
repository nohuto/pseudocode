/*
 * XREFs of _Getwctypes @ 0x1800FFF84
 * Callers:
 *     ?do_is@?$ctype@_W@std@@MEBAPEB_WPEB_W0PEAF@Z @ 0x180115730 (-do_is@-$ctype@_W@std@@MEBAPEB_WPEB_W0PEAF@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall Getwctypes(
        const wchar_t *_First,
        const wchar_t *_Last,
        unsigned __int16 *_Dest,
        const _Ctypevec *_Ctype)
{
  GetStringTypeW(1u, _First, _Last - _First, _Dest);
  return _Last;
}
