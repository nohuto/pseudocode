/*
 * XREFs of ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z @ 0x18033B190
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ @ 0x18033B0AC (--1CAppSuggestedLocationsIconHandler@@EEAA@XZ.c)
 */

CAppSuggestedLocationsIconHandler *__fastcall CAppSuggestedLocationsIconHandler::`vector deleting destructor'(
        CAppSuggestedLocationsIconHandler *this,
        char a2)
{
  CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
