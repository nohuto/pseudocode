/*
 * XREFs of ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x1800A8560
 * Callers:
 *     ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800A87F0 (-Release@CApplicationAssociationRegistration@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CApplicationAssociationRegistration *__fastcall CApplicationAssociationRegistration::`scalar deleting destructor'(
        CApplicationAssociationRegistration *this,
        char a2)
{
  *(_QWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
  *((_QWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
