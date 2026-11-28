/*
 * XREFs of ??_ECDesktopPositioner@@UEAAPEAXI@Z @ 0x1804FE9C4
 * Callers:
 *     ??_ECDesktopPositioner@@WCA@EAAPEAXI@Z @ 0x1801EB220 (--_ECDesktopPositioner@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDesktopPositioner@@UEAA@XZ @ 0x1804FE8A4 (--1CDesktopPositioner@@UEAA@XZ.c)
 */

CDesktopPositioner *__fastcall CDesktopPositioner::`vector deleting destructor'(CDesktopPositioner *this, char a2)
{
  CDesktopPositioner::~CDesktopPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
