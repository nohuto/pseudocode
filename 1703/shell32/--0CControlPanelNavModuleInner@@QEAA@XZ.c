/*
 * XREFs of ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1802C25AC
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1802C2404 (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009AA28 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800F803C (--0CControlPanelPage@@QEAA@XZ.c)
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::CControlPanelNavModuleInner(
        CControlPanelNavModuleInner *this)
{
  unsigned __int16 *v2; // rcx
  bool v3; // zf
  CControlPanelNavModuleInner *result; // rax

  CControlPanelPage::CControlPanelPage(this);
  *((_DWORD *)this + 68) = -1;
  *(_QWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 24) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *((_BYTE *)this + 269) = 0;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  v3 = (unsigned int)IsBiDiLocalizedSystemEx(v2) == 0;
  result = this;
  *((_BYTE *)this + 268) = !v3;
  return result;
}
