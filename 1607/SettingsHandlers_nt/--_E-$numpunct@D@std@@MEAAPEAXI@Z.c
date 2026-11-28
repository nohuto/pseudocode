/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x18026A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x180267790 (--1-$numpunct@D@std@@MEAA@XZ.c)
 */

_QWORD *__fastcall std::numpunct<char>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  std::numpunct<char>::~numpunct<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
