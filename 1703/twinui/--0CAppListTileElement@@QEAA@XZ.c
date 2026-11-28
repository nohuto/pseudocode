/*
 * XREFs of ??0CAppListTileElement@@QEAA@XZ @ 0x1802E89BC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802E8D20 (-CreateInstance@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppListTileElement::CAppListTileElement(CAppListTileElement *this)
{
  DirectUI::TouchButton::TouchButton(this);
  this->_hrInit = -2147024875;
  this->_pProxy = 0LL;
  this->CElementWithProxy<DirectUI::TouchButton>::DirectUI::TouchButton::DirectUI::RichText::DirectUI::Element::__vftable = (CAppListTileElement_vtbl *)CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  this->IBaseTileElement::__vftable = (IBaseTileElement_vtbl *)CAppListTileElement::`vftable'{for `IBaseTileElement'};
  this->_spActivateBehavior.ptr_ = 0LL;
  this->_spCrossSlideProvider.ptr_ = 0LL;
  this->_spMouseProvider.ptr_ = 0LL;
  this->_spRearrangeBehavior.ptr_ = 0LL;
  this->_spsiDataSource.ptr_ = 0LL;
  this->_spAppExtension.ptr_ = 0LL;
  this->_spszAppId._psz = 0LL;
  this->_spScheduler._obj = 0LL;
  *(_WORD *)&this->_fInitialized = 0;
}
