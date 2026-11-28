/*
 * XREFs of ??_GCCommonPlaceFolder@@EEAAPEAXI@Z @ 0x180395380
 * Callers:
 *     ??_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z @ 0x18017C150 (--_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z.c)
 *     ??_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z @ 0x18017C160 (--_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180395084 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::`scalar deleting destructor'(CCommonPlaceFolder *this, char a2)
{
  CCommonPlaceFolder::~CCommonPlaceFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
