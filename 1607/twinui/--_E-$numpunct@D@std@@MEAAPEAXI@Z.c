/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x1803C4580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1803C1750 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

void **__fastcall std::numpunct<char>::`vector deleting destructor'(void **a1, char a2)
{
  std::numpunct<char>::~numpunct<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
