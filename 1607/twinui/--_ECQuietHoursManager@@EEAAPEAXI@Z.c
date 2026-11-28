/*
 * XREFs of ??_ECQuietHoursManager@@EEAAPEAXI@Z @ 0x1804AF9EC
 * Callers:
 *     ??_ECQuietHoursManager@@GCA@EAAPEAXI@Z @ 0x1801E9AC0 (--_ECQuietHoursManager@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CQuietHoursManager@@EEAA@XZ @ 0x1804AF8CC (--1CQuietHoursManager@@EEAA@XZ.c)
 */

CQuietHoursManager *__fastcall CQuietHoursManager::`vector deleting destructor'(CQuietHoursManager *this, char a2)
{
  CQuietHoursManager::~CQuietHoursManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
