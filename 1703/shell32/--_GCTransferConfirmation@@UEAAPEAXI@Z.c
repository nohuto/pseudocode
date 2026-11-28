/*
 * XREFs of ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x18036EE00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x18036EB14 (--1CTransferConfirmation@@UEAA@XZ.c)
 */

CTransferConfirmation *__fastcall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
