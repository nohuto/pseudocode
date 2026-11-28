/*
 * XREFs of ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x18000847C
 * Callers:
 *     ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x180008500 (--_ECControlPanelNavModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x18001ADE0 (--$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::~CControlPanelNavModuleInner(CControlPanelNavModuleInner *this)
{
  DirectUI::DUIXmlParser *v2; // rcx

  *(_QWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelNavModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CControlPanelNavModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
    *((_QWORD *)this + 43) = 0LL;
  }
  SafeRelease<CAnimationCallback>((char *)this + 352);
  SafeRelease<CAnimationCallback>((char *)this + 360);
  CElementWithSite::~CElementWithSite(this);
}
