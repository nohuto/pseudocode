/*
 * XREFs of ??_E?$ctype@D@std@@MEAAPEAXI@Z @ 0x18026A780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@D@std@@MEAA@XZ @ 0x1802675C8 (--1-$ctype@D@std@@MEAA@XZ.c)
 */

_QWORD *__fastcall std::ctype<char>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  std::ctype<char>::~ctype<char>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
