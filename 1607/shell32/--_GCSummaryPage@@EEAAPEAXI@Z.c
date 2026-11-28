/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180363D50
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x1801B7790 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x180364B10 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x180363C5C (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
