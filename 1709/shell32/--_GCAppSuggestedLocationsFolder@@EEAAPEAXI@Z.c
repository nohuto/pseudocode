/*
 * XREFs of ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x18000A0D0
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z @ 0x180118C20 (--_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z.c)
 *     ??_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z @ 0x180118C30 (--_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x18000A3C8 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::`scalar deleting destructor'(
        CAppSuggestedLocationsFolder *this,
        char a2)
{
  CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
