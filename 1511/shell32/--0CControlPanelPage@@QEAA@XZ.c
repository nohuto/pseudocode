/*
 * XREFs of ??0CControlPanelPage@@QEAA@XZ @ 0x180120E20
 * Callers:
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1800411E4 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelCategoryModuleInner@@QEAA@XZ @ 0x180142520 (--0CControlPanelCategoryModuleInner@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18009DCD4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CControlPanelPage *__fastcall CControlPanelPage::CControlPanelPage(CControlPanelPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CControlPanelPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  *((_QWORD *)this + 27) = &CControlPanelPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  return this;
}
