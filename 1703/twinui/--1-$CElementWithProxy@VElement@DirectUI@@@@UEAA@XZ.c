/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x18040E00C
 * Callers:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18040E04C (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x18040E250 (--_G-$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x1804C4D00 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(
        CElementWithProxy<DirectUI::Element> *this)
{
  CSafeElementProxy *pProxy; // rcx

  this->__vftable = (CElementWithProxy<DirectUI::Element>_vtbl *)CElementWithProxy<DirectUI::Element>::`vftable';
  pProxy = this->_pProxy;
  if ( pProxy )
  {
    CSafeElementProxy::Detach(pProxy);
    CSafeElementProxy::Release(this->_pProxy);
  }
  DirectUI::Element::~Element(this);
}
