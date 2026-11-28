/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x1803EFB3C
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z @ 0x18017F560 (--_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x1803EFB0C (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 */

LaunchSettingsPageHandler *__fastcall LaunchSettingsPageHandler::`scalar deleting destructor'(
        LaunchSettingsPageHandler *this,
        char a2)
{
  LaunchSettingsPageHandler::~LaunchSettingsPageHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
