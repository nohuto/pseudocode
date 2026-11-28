/*
 * XREFs of ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1803D8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x1803D8A50 (--1-$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ.c)
 */

CElementWithProxy<DirectUI::Element> *__fastcall CElementWithProxy<DirectUI::Element>::`scalar deleting destructor'(
        CElementWithProxy<DirectUI::Element> *this,
        char a2)
{
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
