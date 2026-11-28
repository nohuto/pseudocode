/*
 * XREFs of ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804BD808
 * Callers:
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804BDBB4 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>(__int64 a1)
{
  *(_DWORD *)(a1 + 296) = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *(_QWORD *)(a1 + 16) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IObjectSafetyImpl<CShellFolderViewOC,1>'};
  *(_QWORD *)(a1 + 32) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointContainerImpl<CShellFolderViewOC>'};
  *(_QWORD *)(a1 + 40) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>'};
  *(_QWORD *)(a1 + 64) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::CComControlBase'};
  *(_QWORD *)(a1 + 176) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *(_QWORD *)(a1 + 240) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `IPersistStreamInit'};
  *(_QWORD *)(a1 + 248) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `IPersistStream'};
  *(_QWORD *)(a1 + 256) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleControlImpl<CShellFolderViewOC>'};
  *(_QWORD *)(a1 + 264) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleObjectImpl<CShellFolderViewOC>'};
  *(_QWORD *)(a1 + 272) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>'};
  *(_QWORD *)(a1 + 280) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>'};
  *(_QWORD *)(a1 + 288) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ICommDlgBrowser'};
  _InterlockedDecrement(&dword_1806BE598);
  CShellFolderViewOC::~CShellFolderViewOC((CShellFolderViewOC *)a1);
}
