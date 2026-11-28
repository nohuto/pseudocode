/*
 * XREFs of ??0CSplashScreenElement@@QEAA@XZ @ 0x18002C1B4
 * Callers:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x18002A8C4 (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 * Callees:
 *     <none>
 */

CSplashScreenElement *__fastcall CSplashScreenElement::CSplashScreenElement(CSplashScreenElement *this)
{
  CSplashScreenElement *result; // rax

  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CSplashScreenElement::`vftable';
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 100;
  return result;
}
