/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x18027C060
 * Callers:
 *     ??_ECLaunchActivatedEventArgs@@GPI@EAAPEAXI@Z @ 0x180047060 (--_ECLaunchActivatedEventArgs@@GPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18027BEBC (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 */

CLaunchActivatedEventArgs *__fastcall CLaunchActivatedEventArgs::`scalar deleting destructor'(
        CLaunchActivatedEventArgs *this,
        char a2)
{
  CLaunchActivatedEventArgs::~CLaunchActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
