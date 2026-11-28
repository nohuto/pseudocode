/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1801398C4
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180139CA0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCA@EAAPEAXI@Z @ 0x18017BA10 (--_ECAutoComplete@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180139258 (--1CAutoComplete@@MEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
