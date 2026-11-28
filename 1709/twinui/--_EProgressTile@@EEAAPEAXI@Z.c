/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z @ 0x1803D5580
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1803B8EE0 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

ProgressTile *__fastcall ProgressTile::`vector deleting destructor'(ProgressTile *this, char a2)
{
  DirectUI::SimpleTimer *obj; // rdi

  this->__vftable = (ProgressTile_vtbl *)ProgressTile::`vftable';
  FreeRunningShareInfo(&this->_rsInfo);
  obj = this->_spDelayTimer._obj;
  this->_spDelayTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
