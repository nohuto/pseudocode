/*
 * XREFs of ?_Tidy@?$ctype@D@std@@IEAAXXZ @ 0x1802CB9FC
 * Callers:
 *     ??1?$ctype@D@std@@MEAA@XZ @ 0x1802C3C14 (--1-$ctype@D@std@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::ctype<char>::_Tidy(std::ctype<char> *this)
{
  int Delfl; // eax

  Delfl = this->_Ctype._Delfl;
  if ( Delfl <= 0 )
  {
    if ( Delfl < 0 )
      operator delete[]((void *)this->_Ctype._Table);
  }
  else
  {
    free((void *)this->_Ctype._Table);
  }
  free(this->_Ctype._LocaleName);
}
