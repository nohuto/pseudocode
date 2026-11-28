/*
 * XREFs of ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z @ 0x1802BC920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ @ 0x1802BC808 (--1-$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ.c)
 */

CElementWithProxy<DirectUI::TouchButton> *__fastcall CElementWithProxy<DirectUI::TouchButton>::`vector deleting destructor'(
        CElementWithProxy<DirectUI::TouchButton> *this,
        char a2)
{
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
