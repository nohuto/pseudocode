/*
 * XREFs of ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180270540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18026FC28 (--1-$basic_streambuf@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

std::basic_streambuf<unsigned short> *__fastcall std::basic_streambuf<unsigned short>::`vector deleting destructor'(
        std::basic_streambuf<unsigned short> *this,
        char a2)
{
  std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
