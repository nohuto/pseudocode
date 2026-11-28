/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x1804B47F0
 * Callers:
 *     ??_ECLaunchActivatedEventArgs@@GPI@EAAPEAXI@Z @ 0x18011F0C0 (--_ECLaunchActivatedEventArgs@@GPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1804B45F0 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 */

CLaunchActivatedEventArgs *__fastcall CLaunchActivatedEventArgs::`scalar deleting destructor'(
        CLaunchActivatedEventArgs *this,
        char a2)
{
  CLaunchActivatedEventArgs::~CLaunchActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
