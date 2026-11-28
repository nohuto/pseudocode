/*
 * XREFs of ??_GFullScreenPositioner@@UEAAPEAXI@Z @ 0x180381100
 * Callers:
 *     ??_EFullScreenPositioner@@WBA@EAAPEAXI@Z @ 0x1801E2D40 (--_EFullScreenPositioner@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullScreenPositioner@@UEAA@XZ @ 0x180380DF4 (--1FullScreenPositioner@@UEAA@XZ.c)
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
