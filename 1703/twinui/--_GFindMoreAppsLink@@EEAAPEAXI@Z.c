/*
 * XREFs of ??_GFindMoreAppsLink@@EEAAPEAXI@Z @ 0x1804067A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

FindMoreAppsLink *__fastcall FindMoreAppsLink::`scalar deleting destructor'(FindMoreAppsLink *this, char a2)
{
  this->__vftable = (FindMoreAppsLink_vtbl *)FindMoreAppsLink::`vftable';
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
