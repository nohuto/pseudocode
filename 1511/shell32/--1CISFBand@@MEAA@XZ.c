/*
 * XREFs of ??1CISFBand@@MEAA@XZ @ 0x180540400
 * Callers:
 *     ??1CQuickLinks@@EEAA@XZ @ 0x18053F5E8 (--1CQuickLinks@@EEAA@XZ.c)
 *     ??_ECISFBand@@MEAAPEAXI@Z @ 0x180540570 (--_ECISFBand@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180546640 (--1CSFToolbar@@MEAA@XZ.c)
 */

void __fastcall CISFBand::~CISFBand(CISFBand *this)
{
  __int64 *v2; // r15
  __int64 v3; // rsi

  *(_QWORD *)this = &CISFBand::`vftable'{for `CObjectWithSite'};
  v2 = (__int64 *)((char *)this + 544);
  v3 = *((_QWORD *)this + 68);
  *((_QWORD *)this + 2) = &CISFBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CISFBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CISFBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CISFBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CISFBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CISFBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CISFBand::`vftable'{for `CToolbarBand'};
  *((_QWORD *)this + 13) = &CISFBand::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 14) = &CISFBand::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 15) = &CISFBand::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 16) = &CISFBand::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 33) = &CISFBand::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 34) = &CISFBand::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 35) = &CISFBand::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 36) = &CISFBand::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 60) = &CISFBand::`vftable'{for `IDeskBandInfo'};
  *((_QWORD *)this + 61) = &CISFBand::`vftable'{for `IFolderBandPriv'};
  if ( v3 && (*((_DWORD *)this + 128) & 0x400) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  SafeRelease<IUpdatableItemSet>(v2);
  CSFToolbar::~CSFToolbar((CISFBand *)((char *)this + 104));
  CToolBand::~CToolBand(this);
}
