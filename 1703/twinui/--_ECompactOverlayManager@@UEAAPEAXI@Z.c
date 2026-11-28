/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x1802004C0
 * Callers:
 *     ??_ECompactOverlayManager@@WBA@EAAPEAXI@Z @ 0x18012CED0 (--_ECompactOverlayManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x180200094 (--1CompactOverlayManager@@UEAA@XZ.c)
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
