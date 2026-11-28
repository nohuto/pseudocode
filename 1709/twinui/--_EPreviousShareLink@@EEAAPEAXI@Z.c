/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x1803D1040
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1803B8EE0 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

PreviousShareLink *__fastcall PreviousShareLink::`vector deleting destructor'(PreviousShareLink *this, char a2)
{
  this->__vftable = (PreviousShareLink_vtbl *)PreviousShareLink::`vftable';
  FreeRunningShareInfo(&this->_rsInfo);
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
