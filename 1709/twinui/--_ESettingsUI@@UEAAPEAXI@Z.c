/*
 * XREFs of ??_ESettingsUI@@UEAAPEAXI@Z @ 0x1803AAB00
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsUI@@UEAA@XZ @ 0x1803AAA5C (--1SettingsUI@@UEAA@XZ.c)
 */

SettingsUI *__fastcall SettingsUI::`vector deleting destructor'(SettingsUI *this, char a2)
{
  SettingsUI::~SettingsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
