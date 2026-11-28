/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x18036D0D0
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z @ 0x18011AA00 (--_ECByValueOperationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x18036CF44 (--1CByValueOperationInterrupt@@UEAA@XZ.c)
 */

CByValueOperationInterrupt *__fastcall CByValueOperationInterrupt::`scalar deleting destructor'(
        CByValueOperationInterrupt *this,
        char a2)
{
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
