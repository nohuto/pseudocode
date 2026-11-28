/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800A87F0
 * Callers:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7B20 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CApplicationAssociationRegistration@@W7EAAKXZ @ 0x1801B5710 (-Release@CApplicationAssociationRegistration@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCApplicationAssociationRegistration@@EEAAPEAXI@Z @ 0x1800A8560 (--_GCApplicationAssociationRegistration@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CApplicationAssociationRegistration::`scalar deleting destructor'(this, 1);
  return v1;
}
