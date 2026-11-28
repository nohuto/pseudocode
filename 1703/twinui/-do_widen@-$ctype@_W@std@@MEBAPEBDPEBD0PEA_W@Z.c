/*
 * XREFs of ?do_widen@?$ctype@_W@std@@MEBAPEBDPEBD0PEA_W@Z @ 0x1801174F0
 * Callers:
 *     <none>
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 */

char *__fastcall std::ctype<wchar_t>::do_widen(std::ctype<wchar_t> *this, char *_First, char *_Last, wchar_t *_Dest)
{
  signed __int64 v4; // rdi
  char *v6; // rbx
  __int64 v7; // rbp
  _Cvtvec *ploc; // rsi
  int v9; // eax
  wchar_t v10; // cx
  int pst[14]; // [rsp+30h] [rbp-38h] BYREF
  char s; // [rsp+78h] [rbp+10h] BYREF
  wchar_t pwc; // [rsp+80h] [rbp+18h] BYREF

  v4 = _Last - _First;
  v6 = _First;
  v7 = 0LL;
  if ( _First > _Last )
    v4 = 0LL;
  if ( v4 )
  {
    ploc = &this->_Cvt;
    do
    {
      s = *v6;
      pst[0] = 0;
      v9 = Mbrtowc(&pwc, &s, 1uLL, pst, ploc);
      v10 = pwc;
      if ( v9 < 0 )
        v10 = -1;
      ++v6;
      ++v7;
      *_Dest++ = v10;
    }
    while ( v7 != v4 );
  }
  return v6;
}
