/*
 * XREFs of ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x1801BE1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1801BDDD0 (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

CEnumIDListArrayBase *__fastcall CEnumIDListArrayBase::`vector deleting destructor'(
        CEnumIDListArrayBase *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
