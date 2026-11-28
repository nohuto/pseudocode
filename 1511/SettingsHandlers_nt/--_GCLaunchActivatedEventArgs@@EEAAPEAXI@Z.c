/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x1802658D0
 * Callers:
 *     ??_ECLaunchActivatedEventArgs@@GNA@EAAPEAXI@Z @ 0x1800170A0 (--_ECLaunchActivatedEventArgs@@GNA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1802656E4 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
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
