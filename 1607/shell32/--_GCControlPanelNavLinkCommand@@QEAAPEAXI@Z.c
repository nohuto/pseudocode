/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1800078D4
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x18000770C (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18000778C (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180008024 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180121430 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 * Callees:
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x180007750 (--1CControlPanelNavLinkCommand@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(LPVOID *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  CZeroInitNew::operator delete(this);
  return this;
}
