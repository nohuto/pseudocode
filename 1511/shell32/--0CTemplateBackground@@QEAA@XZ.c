/*
 * XREFs of ??0CTemplateBackground@@QEAA@XZ @ 0x18009E550
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800670B0 (-CreateInstance@-$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V-$StandardCreator@VCTempla.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18009DCD4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CTemplateBackground *__fastcall CTemplateBackground::CTemplateBackground(CTemplateBackground *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CTemplateBackground::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CTemplateBackground::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CTemplateBackground::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CTemplateBackground::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CTemplateBackground::`vftable'{for `IDispatch'};
  return this;
}
