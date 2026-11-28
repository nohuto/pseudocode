/*
 * XREFs of ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1804C3800
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1804C37A8 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall CSyncStatusProviderInfo::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CSyncStatusProviderInfo::~CSyncStatusProviderInfo(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
