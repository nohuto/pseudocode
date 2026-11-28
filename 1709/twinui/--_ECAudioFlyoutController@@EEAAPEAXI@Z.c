/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x18043DE00
 * Callers:
 *     ??_ECAudioFlyoutController@@GBI@EAAPEAXI@Z @ 0x18010E320 (--_ECAudioFlyoutController@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x18043DC98 (--1CAudioFlyoutController@@EEAA@XZ.c)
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
