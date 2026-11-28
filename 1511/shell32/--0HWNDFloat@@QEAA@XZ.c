/*
 * XREFs of ??0HWNDFloat@@QEAA@XZ @ 0x18013FB60
 * Callers:
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18013E38C (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18040AA60 (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0CEditElement@@QEAA@XZ @ 0x18040EE9C (--0CEditElement@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

HWNDFloat *__fastcall HWNDFloat::HWNDFloat(HWNDFloat *this)
{
  DirectUI::ElementWithHWND::ElementWithHWND(this);
  *((_QWORD *)this + 38) = 0LL;
  *(_QWORD *)this = &HWNDFloat::`vftable';
  return this;
}
