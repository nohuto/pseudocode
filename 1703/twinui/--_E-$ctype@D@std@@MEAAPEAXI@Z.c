/*
 * XREFs of ??_E?$ctype@D@std@@MEAAPEAXI@Z @ 0x1802C5DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@D@std@@MEAA@XZ @ 0x1802C3C14 (--1-$ctype@D@std@@MEAA@XZ.c)
 */

std::ctype<char> *__fastcall std::ctype<char>::`vector deleting destructor'(std::ctype<char> *this, char a2)
{
  std::ctype<char>::~ctype<char>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
