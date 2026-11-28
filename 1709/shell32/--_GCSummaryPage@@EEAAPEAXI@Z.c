/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1802CD158
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x1801172A0 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1802CDEE0 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1802CD070 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
