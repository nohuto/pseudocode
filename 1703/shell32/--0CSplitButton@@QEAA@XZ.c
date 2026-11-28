/*
 * XREFs of ??0CSplitButton@@QEAA@XZ @ 0x1800E3254
 * Callers:
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x1800E2CBC (-Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180089068 (--0CElementWithSite@@QEAA@XZ.c)
 */

CSplitButton *__fastcall CSplitButton::CSplitButton(CSplitButton *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  return this;
}
