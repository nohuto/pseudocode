/*
 * XREFs of ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x180002194
 * Callers:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180001B8C (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x18006D5B8 (--0CFrameModule@@QEAA@XZ.c)
 */

SyncProviderRecycleBinsContainer *__fastcall SyncProviderRecycleBinsContainer::SyncProviderRecycleBinsContainer(
        SyncProviderRecycleBinsContainer *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &SyncProviderRecycleBinsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &SyncProviderRecycleBinsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &SyncProviderRecycleBinsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &SyncProviderRecycleBinsContainer::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 28) = &SyncProviderRecycleBinsContainer::`vftable';
  return this;
}
