/*
 * XREFs of ??1CDetailsContainer@@UEAA@XZ @ 0x18001D3A8
 * Callers:
 *     ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18001D580 (--_GCDetailsContainer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180010554 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x1800145AC (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CDetailsContainer::~CDetailsContainer(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CDetailsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = element_cast<CDUISizerElement>((__int64)Descendent);
  if ( v4 )
    *(_QWORD *)(v4 + 2928) = 0LL;
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 304);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 272);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 256);
  if ( *((int *)this + 58) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrDetailsContainerDUI);
    *((_DWORD *)this + 58) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
