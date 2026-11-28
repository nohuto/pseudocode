/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x1802C5E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1802C3E34 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

std::numpunct<char> *__fastcall std::numpunct<char>::`vector deleting destructor'(std::numpunct<char> *this, char a2)
{
  std::numpunct<char>::~numpunct<char>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
