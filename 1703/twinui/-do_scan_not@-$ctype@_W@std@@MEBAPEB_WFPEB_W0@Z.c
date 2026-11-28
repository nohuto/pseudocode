/*
 * XREFs of ?do_scan_not@?$ctype@_W@std@@MEBAPEB_WFPEB_W0@Z @ 0x180117020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

wchar_t *__fastcall std::ctype<wchar_t>::do_scan_not(
        std::ctype<unsigned short> *this,
        __int16 _Maskval,
        wchar_t *_First,
        wchar_t *_Last)
{
  wchar_t *i; // rbx

  for ( i = _First; i != _Last; ++i )
  {
    if ( !this->do_is(this, _Maskval, *i) )
      break;
  }
  return i;
}
