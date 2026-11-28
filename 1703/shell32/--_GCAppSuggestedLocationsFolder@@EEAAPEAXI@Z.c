/*
 * XREFs of ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x180013EB0
 * Callers:
 *     ??_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z @ 0x1801183B0 (--_ECAppSuggestedLocationsFolder@@GEA@EAAPEAXI@Z.c)
 *     ??_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z @ 0x1801183C0 (--_ECAppSuggestedLocationsFolder@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x180014014 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
