/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x180344B90
 * Callers:
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1801629A0 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z @ 0x1801B6B20 (--_ECOperationStatusService@@GFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180344974 (--1COperationStatusService@@EEAA@XZ.c)
 */

COperationStatusService *__fastcall COperationStatusService::`vector deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
