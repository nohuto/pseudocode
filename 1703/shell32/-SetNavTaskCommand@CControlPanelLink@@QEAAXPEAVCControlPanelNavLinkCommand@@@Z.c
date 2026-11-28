/*
 * XREFs of ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x1802C2DB0
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1802C383C (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1802C2778 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x1804B7F60 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 */

void __fastcall CControlPanelLink::SetNavTaskCommand(CControlPanelLink *this, struct CControlPanelNavLinkCommand *a2)
{
  CControlPanelNavLinkCommand *v4; // rcx

  v4 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 44);
  if ( v4 )
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v4);
  *((_QWORD *)this + 44) = CControlPanelNavLinkCommand::Copy(a2);
}
