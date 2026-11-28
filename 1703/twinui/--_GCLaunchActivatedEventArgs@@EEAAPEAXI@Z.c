/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x1800580B0
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180058210 (-Release@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ??_ECLaunchActivatedEventArgs@@GPI@EAAPEAXI@Z @ 0x180129070 (--_ECLaunchActivatedEventArgs@@GPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1800580E0 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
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
