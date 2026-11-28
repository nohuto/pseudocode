/*
 * XREFs of ??_ECQuickLinks@@EEAAPEAXI@Z @ 0x180512170
 * Callers:
 *     ??_ECQuickLinks@@GBCA@EAAPEAXI@Z @ 0x1801C1860 (--_ECQuickLinks@@GBCA@EAAPEAXI@Z.c)
 *     ??_ECQuickLinks@@GHI@EAAPEAXI@Z @ 0x1801C1870 (--_ECQuickLinks@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CQuickLinks@@EEAA@XZ @ 0x180512080 (--1CQuickLinks@@EEAA@XZ.c)
 */

CQuickLinks *__fastcall CQuickLinks::`vector deleting destructor'(CQuickLinks *this, char a2)
{
  CQuickLinks::~CQuickLinks(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
