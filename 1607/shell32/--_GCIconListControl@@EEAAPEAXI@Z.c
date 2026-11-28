/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x18011F390
 * Callers:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011F320 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x1801B64B0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x18011FCB8 (--1CIconListControl@@EEAA@XZ.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
