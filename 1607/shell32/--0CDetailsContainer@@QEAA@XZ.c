/*
 * XREFs of ??0CDetailsContainer@@QEAA@XZ @ 0x180050B84
 * Callers:
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18004FABC (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180051A60 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180113650 (--0CElementWithSite@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1801B0324 (IsComCtl32Present.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::CDetailsContainer(CDetailsContainer *this)
{
  char v2; // al
  CDetailsContainer *result; // rax

  CElementWithSite::CElementWithSite(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 58) = -2147024875;
  *((_DWORD *)this + 59) = 2;
  *((_DWORD *)this + 60) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 58) = CDUIResourceManager::InitThread(&g_resmgrDetailsContainerDUI, 2LL, v2 == 0 ? 2 : 0);
  *((_DWORD *)this + 61) = 3;
  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 24) = &CDetailsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = L"PreviewPaneSizer_Visible";
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = L"ReadingPaneSizer_Visible";
  result = this;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 80) = 0;
  return result;
}
