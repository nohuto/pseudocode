/*
 * XREFs of ??_E?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z @ 0x1802C5B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAA@XZ @ 0x1802C33A0 (--1-$basic_streambuf@DU-$char_traits@D@std@@@std@@UEAA@XZ.c)
 */

std::streambuf *__fastcall std::streambuf::`vector deleting destructor'(std::streambuf *this, char a2)
{
  std::streambuf::~streambuf<char,std::char_traits<char>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
