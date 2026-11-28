/*
 * XREFs of ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x180027ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x1800281B8 (--1CSyncStatusHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
