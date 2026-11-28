/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x180153C20
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180153D80 (-Release@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ??_ECLaunchActivatedEventArgs@@GPA@EAAPEAXI@Z @ 0x1801D9A00 (--_ECLaunchActivatedEventArgs@@GPA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180153C58 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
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
