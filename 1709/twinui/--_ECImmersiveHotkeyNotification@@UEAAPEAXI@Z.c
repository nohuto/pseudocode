/*
 * XREFs of ??_ECImmersiveHotkeyNotification@@UEAAPEAXI@Z @ 0x18026F714
 * Callers:
 *     ??_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z @ 0x180105920 (--_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveHotkeyNotification@@UEAA@XZ @ 0x18026F468 (--1CImmersiveHotkeyNotification@@UEAA@XZ.c)
 */

CImmersiveHotkeyNotification *__fastcall CImmersiveHotkeyNotification::`vector deleting destructor'(
        CImmersiveHotkeyNotification *this,
        char a2)
{
  CImmersiveHotkeyNotification::~CImmersiveHotkeyNotification(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
