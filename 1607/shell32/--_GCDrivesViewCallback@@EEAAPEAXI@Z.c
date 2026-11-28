/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1804650F8
 * Callers:
 *     ??_ECDrivesViewCallback@@GCA@EAAPEAXI@Z @ 0x1801BE210 (--_ECDrivesViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180465054 (--1CDrivesViewCallback@@EEAA@XZ.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
