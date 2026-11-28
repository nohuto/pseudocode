/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x1803D8A50
 * Callers:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803D8A90 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1803D8CA0 (--_G-$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18048E4E4 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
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
