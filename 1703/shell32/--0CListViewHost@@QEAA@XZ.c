/*
 * XREFs of ??0CListViewHost@@QEAA@XZ @ 0x1800CC644
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800C2350 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x1800CE470 (--0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z.c)
 */

CListViewHost *__fastcall CListViewHost::CListViewHost(CListViewHost *this, struct IDesktopIconLayoutDataModel *a2)
{
  CListViewHost *result; // rax

  *((_DWORD *)this + 38) = 1;
  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *((_QWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_QWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IViewProperties'};
  *((_QWORD *)this + 18) = &CListViewHost::`vftable'{for `IListViewHost'};
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  IconLayoutEngine::IconLayoutEngine((CListViewHost *)((char *)this + 224), a2);
  *((_DWORD *)this + 212) |= 4u;
  *((_WORD *)this + 392) = 1;
  *((_DWORD *)this + 48) = -1;
  *((_DWORD *)this + 49) = -1;
  result = this;
  *((_BYTE *)this + 786) = 0;
  *((_DWORD *)this + 197) = 0;
  *((_BYTE *)this + 792) = 0;
  *((_BYTE *)this + 988) = 0;
  *((_BYTE *)this + 1020) = 0;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_DWORD *)this + 254) = 0;
  *((_DWORD *)this + 226) = 0;
  return result;
}
