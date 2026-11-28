/*
 * XREFs of ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x1803A6BF4
 * Callers:
 *     ??$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803A6B6C (--$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180089068 (--0CElementWithSite@@QEAA@XZ.c)
 */

COtherUsersBarrierPage *__fastcall COtherUsersBarrierPage::COtherUsersBarrierPage(COtherUsersBarrierPage *this)
{
  COtherUsersBarrierPage *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &COtherUsersBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &COtherUsersBarrierPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &COtherUsersBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &COtherUsersBarrierPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &COtherUsersBarrierPage::`vftable'{for `IFrameFocusHost'};
  result = this;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return result;
}
