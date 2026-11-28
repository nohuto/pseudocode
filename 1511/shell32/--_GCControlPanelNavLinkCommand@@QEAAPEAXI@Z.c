/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180005ED8
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180005C38 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180005DF8 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x18009C7A0 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 * Callees:
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x180005DBC (--1CControlPanelNavLinkCommand@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(LPVOID *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  CZeroInitNew::operator delete(this);
  return this;
}
