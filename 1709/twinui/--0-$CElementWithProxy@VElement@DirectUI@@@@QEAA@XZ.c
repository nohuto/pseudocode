/*
 * XREFs of ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1803D8678
 * Callers:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803D87F8 (--0FlowUIBase@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18048E1C4 (--$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(
        CElementWithProxy<DirectUI::Element> *this)
{
  DirectUI::Element::Element(this);
  this->_pProxy = 0LL;
  this->__vftable = (CElementWithProxy<DirectUI::Element>_vtbl *)CElementWithProxy<DirectUI::Element>::`vftable';
  this->_hrInit = -2147024875;
}
