/*
 * XREFs of ??_G?$numpunct@G@std@@MEAAPEAXI@Z @ 0x18024F470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x18024EB5C (--1-$numpunct@G@std@@MEAA@XZ.c)
 */

std::numpunct<unsigned short> *__fastcall std::numpunct<unsigned short>::`scalar deleting destructor'(
        std::numpunct<unsigned short> *this,
        char a2)
{
  std::numpunct<unsigned short>::~numpunct<unsigned short>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
