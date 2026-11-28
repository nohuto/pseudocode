/*
 * XREFs of ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1802C0F64
 * Callers:
 *     ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x1802C1080 (--_ECControlPanelNavModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x1802C0E4C (--$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::~CControlPanelNavModuleInner(CControlPanelNavModuleInner *this)
{
  DirectUI::DUIXmlParser *v2; // rcx

  *(_QWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
    *((_QWORD *)this + 43) = 0LL;
  }
  SafeRelease<CAnimationCallback>((CAnimationCallback **)this + 44);
  SafeRelease<CAnimationCallback>((CAnimationCallback **)this + 45);
  CElementWithSite::~CElementWithSite(this);
}
