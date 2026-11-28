/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x1804EF750
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1804D678C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

LPVOID *__fastcall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 45);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
