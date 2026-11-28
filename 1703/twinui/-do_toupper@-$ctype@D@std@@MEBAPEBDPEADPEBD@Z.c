/*
 * XREFs of ?do_toupper@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z @ 0x1802CCA20
 * Callers:
 *     <none>
 * Callees:
 *     _Toupper @ 0x1801051A8 (_Toupper.c)
 */

char *__fastcall std::ctype<char>::do_toupper(std::ctype<char> *this, char *_First, char *_Last)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  char *v5; // rbx
  _Ctypevec *p_Ctype; // rbp

  v3 = 0LL;
  v4 = _Last - _First;
  v5 = _First;
  if ( _First > _Last )
    v4 = 0LL;
  if ( v4 )
  {
    p_Ctype = &this->_Ctype;
    do
    {
      *v5 = Toupper((unsigned __int8)*v5, p_Ctype);
      ++v3;
      ++v5;
    }
    while ( v3 != v4 );
  }
  return v5;
}
