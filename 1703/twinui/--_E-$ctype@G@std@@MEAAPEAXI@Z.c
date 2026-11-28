/*
 * XREFs of ??_E?$ctype@G@std@@MEAAPEAXI@Z @ 0x1802705F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@G@std@@MEAA@XZ @ 0x18026FD0C (--1-$ctype@G@std@@MEAA@XZ.c)
 */

std::ctype<unsigned short> *__fastcall std::ctype<unsigned short>::`vector deleting destructor'(
        std::ctype<unsigned short> *this,
        char a2)
{
  std::ctype<unsigned short>::~ctype<unsigned short>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
