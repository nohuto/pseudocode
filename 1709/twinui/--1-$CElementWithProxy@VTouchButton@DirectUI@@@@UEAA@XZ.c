/*
 * XREFs of ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ @ 0x1802BC808
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802BC848 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z @ 0x1802BC920 (--_E-$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(
        CElementWithProxy<DirectUI::TouchButton> *this)
{
  CSafeElementProxy *pProxy; // rcx

  this->__vftable = (CElementWithProxy<DirectUI::TouchButton>_vtbl *)CElementWithProxy<DirectUI::TouchButton>::`vftable';
  pProxy = this->_pProxy;
  if ( pProxy )
  {
    CSafeElementProxy::Detach(pProxy);
    CSafeElementProxy::Release(this->_pProxy);
  }
  DirectUI::TouchButton::~TouchButton(this);
}
