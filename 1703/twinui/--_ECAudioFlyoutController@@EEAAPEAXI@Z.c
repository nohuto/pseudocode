/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x180477430
 * Callers:
 *     ??_ECAudioFlyoutController@@GBA@EAAPEAXI@Z @ 0x180138E50 (--_ECAudioFlyoutController@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1804772D8 (--1CAudioFlyoutController@@EEAA@XZ.c)
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        char a2)
{
  CAudioFlyoutController::~CAudioFlyoutController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
