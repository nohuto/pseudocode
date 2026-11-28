/*
 * XREFs of ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z @ 0x180277A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x180275FE0 (-_Dowiden@-$ctype@G@std@@IEBAGD@Z.c)
 */

char *__fastcall std::ctype<unsigned short>::do_widen(
        std::ctype<unsigned short> *this,
        char *_First,
        char *_Last,
        wchar_t *_Dest)
{
  __int64 v4; // rdi
  signed __int64 v5; // rbp
  char *v7; // rbx
  wchar_t v9; // ax

  v4 = 0LL;
  v5 = _Last - _First;
  v7 = _First;
  if ( _First > _Last )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v9 = std::ctype<unsigned short>::_Dowiden(this, *v7++);
      *_Dest = v9;
      ++v4;
      ++_Dest;
    }
    while ( v4 != v5 );
  }
  return v7;
}
