/*
 * XREFs of ??0COfflineMachinePage@@QEAA@XZ @ 0x180432DA8
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180432BB0 (--$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x180432CC8 (--0CBarrierPage@@QEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::COfflineMachinePage(COfflineMachinePage *this)
{
  CBarrierPage::CBarrierPage(this);
  *((_QWORD *)this + 34) = 0LL;
  *((_BYTE *)this + 280) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *(_QWORD *)this = &COfflineMachinePage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &COfflineMachinePage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &COfflineMachinePage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &COfflineMachinePage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &COfflineMachinePage::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 33) = &COfflineMachinePage::`vftable';
  return this;
}
