/*
 * XREFs of ??_GFullScreenPositioner@@UEAAPEAXI@Z @ 0x180264558
 * Callers:
 *     ??_EFullScreenPositioner@@WBI@EAAPEAXI@Z @ 0x1801053C0 (--_EFullScreenPositioner@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullScreenPositioner@@UEAA@XZ @ 0x180264250 (--1FullScreenPositioner@@UEAA@XZ.c)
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
