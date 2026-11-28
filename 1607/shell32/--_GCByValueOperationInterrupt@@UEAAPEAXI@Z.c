/*
 * XREFs of ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1803FDC5C
 * Callers:
 *     ??_ECByValueOperationInterrupt@@WCA@EAAPEAXI@Z @ 0x1801BBD80 (--_ECByValueOperationInterrupt@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803FDAAC (--1CByValueOperationInterrupt@@UEAA@XZ.c)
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
