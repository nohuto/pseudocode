/*
 * XREFs of ??_E?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z @ 0x1803C42D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAA@XZ @ 0x1803C106C (--1-$basic_streambuf@DU-$char_traits@D@std@@@std@@UEAA@XZ.c)
 */

_QWORD *__fastcall std::streambuf::`vector deleting destructor'(_QWORD *a1, char a2)
{
  std::streambuf::~streambuf<char,std::char_traits<char>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
