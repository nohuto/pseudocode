/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1803D8EEC
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCA@EAAPEAXI@Z @ 0x18017EAA0 (--_ECByValueOperationInterrupt@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803D8D3C (--1CByValueOperationInterrupt@@UEAA@XZ.c)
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
