/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x180046300
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180046460 (-Release@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ??_ECLaunchActivatedEventArgs@@GBDA@EAAPEAXI@Z @ 0x1800FDAE0 (--_ECLaunchActivatedEventArgs@@GBDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180046330 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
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
