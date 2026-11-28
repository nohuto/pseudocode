/*
 * XREFs of ??_GCApplicationTileInformation@@EEAAPEAXI@Z @ 0x18038E350
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CApplicationTileInformation@@EEAA@XZ @ 0x18038E254 (--1CApplicationTileInformation@@EEAA@XZ.c)
 */

CApplicationTileInformation *__fastcall CApplicationTileInformation::`scalar deleting destructor'(
        CApplicationTileInformation *this,
        char a2)
{
  CApplicationTileInformation::~CApplicationTileInformation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
