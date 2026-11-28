/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1803D5810
 * Callers:
 *     ??_ECDrivesViewCallback@@GCA@EAAPEAXI@Z @ 0x18011BB60 (--_ECDrivesViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1803D5770 (--1CDrivesViewCallback@@EEAA@XZ.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
