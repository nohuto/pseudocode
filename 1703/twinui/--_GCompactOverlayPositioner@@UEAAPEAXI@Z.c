/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180202AA0
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBA@EAAPEAXI@Z @ 0x18012CFB0 (--_ECompactOverlayPositioner@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180202824 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 */

CompactOverlayPositioner *__fastcall CompactOverlayPositioner::`scalar deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
