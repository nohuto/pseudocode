/*
 * XREFs of ??_GFullScreenPositioner@@UEAAPEAXI@Z @ 0x18027F9A4
 * Callers:
 *     ??_EFullScreenPositioner@@WBA@EAAPEAXI@Z @ 0x1801309F0 (--_EFullScreenPositioner@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullScreenPositioner@@UEAA@XZ @ 0x18027F6F8 (--1FullScreenPositioner@@UEAA@XZ.c)
 */

FullScreenPositioner *__fastcall FullScreenPositioner::`scalar deleting destructor'(
        FullScreenPositioner *this,
        char a2)
{
  FullScreenPositioner::~FullScreenPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
