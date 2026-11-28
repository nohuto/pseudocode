/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1802A3350
 * Callers:
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z @ 0x1801161E0 (--_ECOperationStatusService@@GFI@EAAPEAXI@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1802A9580 (-Release@COperationStatusService@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802A2E9C (--1COperationStatusService@@EEAA@XZ.c)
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
