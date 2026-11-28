/*
 * XREFs of ??0CQuickLinks@@QEAA@XZ @ 0x180511F78
 * Callers:
 *     CQuickLinks_CreateInstance @ 0x180512BC0 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     ??0CISFBand@@IEAA@XZ @ 0x18050B9F8 (--0CISFBand@@IEAA@XZ.c)
 */

CQuickLinks *__fastcall CQuickLinks::CQuickLinks(CQuickLinks *this)
{
  CISFBand::CISFBand(this);
  *((_DWORD *)this + 128) |= 1u;
  *((_DWORD *)this + 118) |= 0x1000u;
  *(_QWORD *)this = &CQuickLinks::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CQuickLinks::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CQuickLinks::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CQuickLinks::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CQuickLinks::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CQuickLinks::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CQuickLinks::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CQuickLinks::`vftable'{for `CToolbarBand'};
  *((_QWORD *)this + 13) = &CQuickLinks::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 14) = &CQuickLinks::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 15) = &CQuickLinks::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 16) = &CQuickLinks::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 33) = &CQuickLinks::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 34) = &CQuickLinks::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 35) = &CQuickLinks::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 36) = &CQuickLinks::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 60) = &CQuickLinks::`vftable'{for `IDeskBandInfo'};
  *((_QWORD *)this + 61) = &CQuickLinks::`vftable'{for `IFolderBandPriv'};
  return this;
}
