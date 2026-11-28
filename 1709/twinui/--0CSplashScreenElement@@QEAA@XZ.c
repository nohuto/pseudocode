/*
 * XREFs of ??0CSplashScreenElement@@QEAA@XZ @ 0x18040A5D0
 * Callers:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x180409E68 (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenElement::CSplashScreenElement(CSplashScreenElement *this)
{
  DirectUI::Element::Element(this);
  this->__vftable = (CSplashScreenElement_vtbl *)CSplashScreenElement::`vftable';
  this->_spSplashScreenUI.ptr_ = 0LL;
  this->_basicLayout.__vftable = (SplashScreen::CBasicSplashScreenLayout_vtbl *)SplashScreen::CBasicSplashScreenLayout::`vftable';
  this->_basicLayout._size = 0LL;
  this->_basicLayout._imageSize = 0LL;
  this->_basicLayout._scaleFactor = 100;
}
