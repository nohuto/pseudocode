/*
 * XREFs of ??_ECImmersiveHotkeyNotification@@UEAAPEAXI@Z @ 0x18038AD9C
 * Callers:
 *     ??_ECImmersiveHotkeyNotification@@WCA@EAAPEAXI@Z @ 0x1801E3230 (--_ECImmersiveHotkeyNotification@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveHotkeyNotification@@UEAA@XZ @ 0x18038AB64 (--1CImmersiveHotkeyNotification@@UEAA@XZ.c)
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
