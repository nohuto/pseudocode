/*
 * XREFs of ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z @ 0x1802770B0
 * Callers:
 *     <none>
 * Callees:
 *     ?do_narrow@?$ctype@_W@std@@MEBAD_WD@Z @ 0x180115830 (-do_narrow@-$ctype@_W@std@@MEBAD_WD@Z.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_narrow(
        std::ctype<unsigned short> *this,
        wchar_t *_First,
        const wchar_t *_Last,
        char _Dflt,
        char *_Dest)
{
  __int64 v5; // rbp
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rdi

  v5 = 0LL;
  v7 = _First;
  v8 = (unsigned __int64)((char *)_Last - (char *)_First + 1) >> 1;
  if ( _First > _Last )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      *_Dest++ = std::ctype<wchar_t>::do_narrow(this, *v7++, _Dflt);
      ++v5;
    }
    while ( v5 != v8 );
  }
  return v7;
}
