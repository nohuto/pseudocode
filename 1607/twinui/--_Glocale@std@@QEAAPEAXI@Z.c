/*
 * XREFs of ??_Glocale@std@@QEAAPEAXI@Z @ 0x1803747A8
 * Callers:
 *     ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180373DDC (--1-$basic_streambuf@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??1?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAA@XZ @ 0x1803C106C (--1-$basic_streambuf@DU-$char_traits@D@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 */

std::locale *__fastcall std::locale::`scalar deleting destructor'(std::locale *this, char a2)
{
  std::locale::~locale(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
